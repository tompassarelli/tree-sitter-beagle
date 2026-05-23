;; tree-sitter highlights for the beagle language family.
;; Editors that consume tree-sitter (nvim, helix, zed) pick these up
;; automatically when the grammar is installed.

;; --- delimiters ---

["(" ")"] @punctuation.bracket
["[" "]"] @punctuation.bracket
["{" "}"] @punctuation.bracket
"#{" @punctuation.bracket

;; --- literals ---

(string) @string
(interp_string) @string.special
(multiline_interp_string) @string.special
(indented_string) @string
(regex_literal) @string.regexp
(number) @number
(boolean) @constant.builtin
(nil) @constant.builtin
(keyword) @constant
(comment) @comment
(quote) @string.special.symbol
(quasiquote) @string.special.symbol
(unquote) @string.special.symbol
(unquote_splice) @string.special.symbol

;; --- lang directive ---

(lang_directive) @keyword.directive

;; --- known top-level forms ---

(list
  .
  (symbol) @keyword.function
  (#match? @keyword.function
    "^(defn|defn-multi|def|defonce|defrecord|defenum|defunion|deferror|defscalar|deftype|define-mode|define-target|define-macro|ns|require|declare-extern|import)$"))

;; --- control flow forms ---

(list
  .
  (symbol) @keyword.control
  (#match? @keyword.control
    "^(if|cond|case|when|unless|when-let|if-let|and|or|not|do|let|letfn|loop|recur|for|doseq|dotimes|try|throw|rescue|check|match|with|with-cfg|when-do)$"))

;; --- nix-specific forms ---

(list
  .
  (symbol) @keyword.function.nix
  (#match? @keyword.function.nix
    "^(module|fn-set|overlay|derivation|flake|inherit|inherit-from|rec-attrs|assert|implies|get-or|has|search-path|p|s|ms|pipe-to|pipe-from)$"))

;; --- threading / lambda ---

(list
  .
  (symbol) @function.macro
  (#match? @function.macro "^(fn|->|->>|as->|cond->|some->|some->>)$"))

;; --- qualified calls (lib/mkOption, pkgs/htop) ---

(symbol) @function.call
(#match? @function.call "/")

;; --- dotted symbols (config.services.openssh.enable) ---

(symbol) @variable
(#match? @variable "\\.")

;; --- bare symbol fallback ---

(symbol) @variable
