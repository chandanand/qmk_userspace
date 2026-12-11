#!/usr/bin/env bash
# Redraw keymap-drawer/keymap.svg from the shared split_3x6_3 keymap.
# Needs the qmk CLI (with qmk_home set) and keymap-drawer: uv tool install keymap-drawer
set -euo pipefail

here="$(cd "$(dirname "$0")" && pwd)"
keymap_c="$here/../layouts/split_3x6_3/chandanand/keymap.c"

# Layer names in enum order, e.g. L_BASE L_NAV ...
mapfile -t layers < <(sed -n '/^enum layer_names/,/^};/s/^ *\(L_[A-Z_]*\),.*/\1/p' "$keymap_c")
[ "${#layers[@]}" -gt 0 ] || { echo "no layer enum found in $keymap_c" >&2; exit 1; }

# keymap-drawer only recognizes numbered layers in LT(), MO() and friends.
sed_args=()
names=()
for i in "${!layers[@]}"; do
  sed_args+=(-e "s/([^A-Z_])${layers[$i]}([^A-Z_])/\\1$i\\2/g")
  name="${layers[$i]#L_}"
  names+=("$(printf '%s' "${name:0:1}")$(printf '%s' "${name:1}" | tr '[:upper:]' '[:lower:]')")
done

qmk c2json -kb boardsource/unicorne -km chandanand --no-cpp "$keymap_c" |
  sed -E "${sed_args[@]}" |
  keymap -c "$here/config.yaml" parse -c 12 -q - -l "${names[@]}" >"$here/keymap.yaml"
keymap -c "$here/config.yaml" draw "$here/keymap.yaml" >"$here/keymap.svg"
echo "wrote $here/keymap.svg"
