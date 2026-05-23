# tree-sitter-beagle

[Tree-sitter](https://tree-sitter.github.io/tree-sitter/) grammar for the
[beagle](https://github.com/tompassarelli/beagle) authoring language family.

Covers all `#lang beagle/*` variants:

| extension | `#lang` |
|---|---|
| `.bnix`  | `beagle/nix` |
| `.bclj`  | `beagle/clj` |
| `.bcljs` | `beagle/cljs` |
| `.bjs`   | `beagle/js` |
| `.bpy`   | `beagle/py` |
| `.bsql`  | `beagle/sql` |
| `.bgl`   | target-neutral |

## Features

- S-expression parsing with bracket-form preservation (`[]` is distinct from `()`)
- Map literals `{:k v}` and set literals `#{a b c}`
- `~"text ${expr}"` and `~''multi${expr}''` reader macros (beagle interp)
- `''raw text''` indented strings (Nix-native passthrough)
- `#"regex"` literals
- Dotted symbols (`config.services.openssh.enable`)
- Qualified calls (`lib/mkOption`)
- `:keyword` keys (including dotted: `:networking.firewall.allowedTCPPorts`)
- `;` line comments
- `'`, `` ` ``, `,`, `,@` reader prefixes (quote / quasiquote / unquote / splice)
- `#%name` Racket-style system identifiers
- Highlight queries tagging known forms (def/defn/module/derivation/flake/etc.)

## Limitations

Strings (`"..."`, `~"..."`, `~''...''`, `''...''`, `#"..."`) are lexed as
single tokens — the `${expr}` interpolations and `\"` escapes are not exposed
as named child nodes. A future revision will add an external scanner to
recover structured interp children for richer highlighting.

## Installation

### Neovim (`nvim-treesitter`)

```lua
-- in your treesitter config
require'nvim-treesitter.configs'.setup {
  ensure_installed = { 'beagle' },
  highlight = { enable = true },
}

-- File-type registration (nvim doesn't auto-detect .bnix yet)
vim.filetype.add({
  extension = {
    bnix  = 'beagle',
    bclj  = 'beagle',
    bcljs = 'beagle',
    bjs   = 'beagle',
    bpy   = 'beagle',
    bsql  = 'beagle',
    bgl   = 'beagle',
  },
})
```

Pending upstream merge into `nvim-treesitter`. Until then, install via:

```lua
local parser_config = require'nvim-treesitter.parsers'.get_parser_configs()
parser_config.beagle = {
  install_info = {
    url = 'https://github.com/tompassarelli/tree-sitter-beagle',
    files = { 'src/parser.c' },
  },
  filetype = 'beagle',
}
```

### Helix

`languages.toml`:

```toml
[[language]]
name = "beagle"
scope = "source.beagle"
file-types = ["bnix", "bclj", "bcljs", "bjs", "bpy", "bsql", "bgl"]
roots = []
comment-token = ";"
indent = { tab-width = 2, unit = "  " }

[[grammar]]
name = "beagle"
source = { git = "https://github.com/tompassarelli/tree-sitter-beagle", rev = "main" }
```

Then `hx --grammar fetch && hx --grammar build`.

### Doom Emacs

```elisp
;; in packages.el
(package! tree-sitter-langs
  :recipe (:host github :repo "emacs-tree-sitter/tree-sitter-langs"))

;; in config.el — until upstreamed
(use-package! tree-sitter
  :config
  (push '(beagle-mode . beagle) tree-sitter-major-mode-language-alist))
```

## Development

```sh
npm install
tree-sitter generate
tree-sitter test
tree-sitter parse path/to/your.bnix
```

## License

MIT.
