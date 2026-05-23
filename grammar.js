/**
 * tree-sitter-beagle
 *
 * Grammar for the beagle authoring language family:
 *   .bclj   #lang beagle/clj
 *   .bcljs  #lang beagle/cljs
 *   .bjs    #lang beagle/js
 *   .bnix   #lang beagle/nix
 *   .bpy    #lang beagle/py
 *   .bsql   #lang beagle/sql
 *   .bgl    target-neutral
 *
 * tree-sitter regex doesn't support lookahead; interp-string contents are
 * matched as runs of non-special chars with explicit interp/escape rules.
 */

module.exports = grammar({
  name: 'beagle',

  extras: $ => [
    /\s/,
    $.comment,
  ],

  word: $ => $.symbol,

  rules: {
    source_file: $ => seq(
      optional($.lang_directive),
      repeat($._form),
    ),

    // #lang beagle/<target>
    lang_directive: $ => seq(
      '#lang',
      /[a-zA-Z][a-zA-Z0-9_\-/]*/,
    ),

    _form: $ => choice(
      $.list,
      $.bracket_list,
      $.map_literal,
      $.set_literal,
      $.interp_string,
      $.multiline_interp_string,
      $.indented_string,
      $.regex_literal,
      $.string,
      $.number,
      $.keyword,
      $.boolean,
      $.nil,
      $.quote,
      $.quasiquote,
      $.unquote_splice,
      $.unquote,
      $.symbol,
    ),

    list: $ => seq('(', repeat($._form), ')'),

    // [..] — distinct bracket form
    bracket_list: $ => seq('[', repeat($._form), ']'),

    // {..} — map literal
    map_literal: $ => seq('{', repeat($._form), '}'),

    // #{..} — set literal
    set_literal: $ => seq('#{', repeat($._form), '}'),

    // ~"text ${expr} text" — single-line beagle interp.
    // Single token to prevent comments/extras from being scanned in body.
    // (Structured ${...} children would require an external scanner.)
    interp_string: $ => token(seq(
      '~"',
      repeat(choice(
        /[^"\\]+/,
        /\\./,
      )),
      '"',
    )),

    // ~''multi-line ${expr}'' — multi-line beagle interp
    multiline_interp_string: $ => token(seq(
      "~''",
      repeat(choice(
        /[^'\\]+/,
        /'[^']/,
        /\\./,
      )),
      "''",
    )),

    // ''raw Nix text'' — no beagle interp
    indented_string: $ => token(seq(
      "''",
      repeat(choice(
        /[^']+/,
        /'[^']/,
      )),
      "''",
    )),

    // #"regex" — cross-target regex literal
    regex_literal: $ => token(seq(
      '#"',
      repeat(choice(
        /[^"\\]+/,
        /\\./,
      )),
      '"',
    )),

    // "..." — string literal with \-escapes (single token to prevent
    // comments/extras from being scanned inside the body)
    string: $ => token(seq(
      '"',
      repeat(choice(
        /[^"\\]+/,
        /\\./,
      )),
      '"',
    )),

    number: $ => /-?\d+(?:\.\d+)?/,

    boolean: $ => choice('true', 'false', '#t', '#f'),
    nil: $ => choice('nil', 'null'),

    // :keyword — possibly dotted (:foo.bar.baz) or slashed (:lib/foo)
    keyword: $ => /:[a-zA-Z_][a-zA-Z0-9_\-?!*+/.]*/,

    // Bareword symbol — alphanumeric + ?!*+-_<>=/.&~@% ; cannot start with digit.
    // A standalone `:` (type-annotation marker `(x : Int)`) is also a symbol.
    // A standalone `&` (destructuring rest marker `[a b & rest]`) is also a symbol.
    // A standalone `/` (division operator) is also a symbol.
    // Leading `.` for JS interop: `.write`, `.-stderr` (property access).
    // Leading `~` for js-quote splice forms: `~name`, `~@stmts`, `~%json`.
    // Leading `#%` for Racket-style system identifiers: `#%brackets`, `#%map`.
    symbol: $ => /(?:[a-zA-Z_+\-*<>=!?&.\/~][a-zA-Z0-9_\-?!*+<>=\/.&~@%]*|#%[a-zA-Z0-9_\-?!*+<>=\/.&~@%]+|:)/,

    // 'symbol or 'expr — quote
    quote: $ => seq("'", $._form),

    // `expr — quasiquote
    quasiquote: $ => seq('`', $._form),

    // ,expr — unquote (within quasiquote)
    unquote: $ => seq(',', $._form),

    // ,@expr — unquote-splicing
    unquote_splice: $ => seq(',@', $._form),

    // ; line comment
    comment: $ => /;[^\n]*/,
  },
});
