#include "tree_sitter/parser.h"

#if defined(__GNUC__) || defined(__clang__)
#pragma GCC diagnostic ignored "-Wmissing-field-initializers"
#endif

#define LANGUAGE_VERSION 14
#define STATE_COUNT 35
#define LARGE_STATE_COUNT 33
#define SYMBOL_COUNT 43
#define ALIAS_COUNT 0
#define TOKEN_COUNT 29
#define EXTERNAL_TOKEN_COUNT 0
#define FIELD_COUNT 0
#define MAX_ALIAS_SEQUENCE_LENGTH 3
#define PRODUCTION_ID_COUNT 1

enum ts_symbol_identifiers {
  sym_symbol = 1,
  anon_sym_POUNDlang = 2,
  aux_sym_lang_directive_token1 = 3,
  anon_sym_LPAREN = 4,
  anon_sym_RPAREN = 5,
  anon_sym_LBRACK = 6,
  anon_sym_RBRACK = 7,
  anon_sym_LBRACE = 8,
  anon_sym_RBRACE = 9,
  anon_sym_POUND_LBRACE = 10,
  sym_interp_string = 11,
  sym_multiline_interp_string = 12,
  sym_indented_string = 13,
  sym_regex_literal = 14,
  sym_string = 15,
  sym_number = 16,
  anon_sym_true = 17,
  anon_sym_false = 18,
  anon_sym_POUNDt = 19,
  anon_sym_POUNDf = 20,
  anon_sym_nil = 21,
  anon_sym_null = 22,
  sym_keyword = 23,
  anon_sym_SQUOTE = 24,
  anon_sym_BQUOTE = 25,
  anon_sym_COMMA = 26,
  anon_sym_COMMA_AT = 27,
  sym_comment = 28,
  sym_source_file = 29,
  sym_lang_directive = 30,
  sym__form = 31,
  sym_list = 32,
  sym_bracket_list = 33,
  sym_map_literal = 34,
  sym_set_literal = 35,
  sym_boolean = 36,
  sym_nil = 37,
  sym_quote = 38,
  sym_quasiquote = 39,
  sym_unquote = 40,
  sym_unquote_splice = 41,
  aux_sym_source_file_repeat1 = 42,
};

static const char * const ts_symbol_names[] = {
  [ts_builtin_sym_end] = "end",
  [sym_symbol] = "symbol",
  [anon_sym_POUNDlang] = "#lang",
  [aux_sym_lang_directive_token1] = "lang_directive_token1",
  [anon_sym_LPAREN] = "(",
  [anon_sym_RPAREN] = ")",
  [anon_sym_LBRACK] = "[",
  [anon_sym_RBRACK] = "]",
  [anon_sym_LBRACE] = "{",
  [anon_sym_RBRACE] = "}",
  [anon_sym_POUND_LBRACE] = "#{",
  [sym_interp_string] = "interp_string",
  [sym_multiline_interp_string] = "multiline_interp_string",
  [sym_indented_string] = "indented_string",
  [sym_regex_literal] = "regex_literal",
  [sym_string] = "string",
  [sym_number] = "number",
  [anon_sym_true] = "true",
  [anon_sym_false] = "false",
  [anon_sym_POUNDt] = "#t",
  [anon_sym_POUNDf] = "#f",
  [anon_sym_nil] = "nil",
  [anon_sym_null] = "null",
  [sym_keyword] = "keyword",
  [anon_sym_SQUOTE] = "'",
  [anon_sym_BQUOTE] = "`",
  [anon_sym_COMMA] = ",",
  [anon_sym_COMMA_AT] = ",@",
  [sym_comment] = "comment",
  [sym_source_file] = "source_file",
  [sym_lang_directive] = "lang_directive",
  [sym__form] = "_form",
  [sym_list] = "list",
  [sym_bracket_list] = "bracket_list",
  [sym_map_literal] = "map_literal",
  [sym_set_literal] = "set_literal",
  [sym_boolean] = "boolean",
  [sym_nil] = "nil",
  [sym_quote] = "quote",
  [sym_quasiquote] = "quasiquote",
  [sym_unquote] = "unquote",
  [sym_unquote_splice] = "unquote_splice",
  [aux_sym_source_file_repeat1] = "source_file_repeat1",
};

static const TSSymbol ts_symbol_map[] = {
  [ts_builtin_sym_end] = ts_builtin_sym_end,
  [sym_symbol] = sym_symbol,
  [anon_sym_POUNDlang] = anon_sym_POUNDlang,
  [aux_sym_lang_directive_token1] = aux_sym_lang_directive_token1,
  [anon_sym_LPAREN] = anon_sym_LPAREN,
  [anon_sym_RPAREN] = anon_sym_RPAREN,
  [anon_sym_LBRACK] = anon_sym_LBRACK,
  [anon_sym_RBRACK] = anon_sym_RBRACK,
  [anon_sym_LBRACE] = anon_sym_LBRACE,
  [anon_sym_RBRACE] = anon_sym_RBRACE,
  [anon_sym_POUND_LBRACE] = anon_sym_POUND_LBRACE,
  [sym_interp_string] = sym_interp_string,
  [sym_multiline_interp_string] = sym_multiline_interp_string,
  [sym_indented_string] = sym_indented_string,
  [sym_regex_literal] = sym_regex_literal,
  [sym_string] = sym_string,
  [sym_number] = sym_number,
  [anon_sym_true] = anon_sym_true,
  [anon_sym_false] = anon_sym_false,
  [anon_sym_POUNDt] = anon_sym_POUNDt,
  [anon_sym_POUNDf] = anon_sym_POUNDf,
  [anon_sym_nil] = anon_sym_nil,
  [anon_sym_null] = anon_sym_null,
  [sym_keyword] = sym_keyword,
  [anon_sym_SQUOTE] = anon_sym_SQUOTE,
  [anon_sym_BQUOTE] = anon_sym_BQUOTE,
  [anon_sym_COMMA] = anon_sym_COMMA,
  [anon_sym_COMMA_AT] = anon_sym_COMMA_AT,
  [sym_comment] = sym_comment,
  [sym_source_file] = sym_source_file,
  [sym_lang_directive] = sym_lang_directive,
  [sym__form] = sym__form,
  [sym_list] = sym_list,
  [sym_bracket_list] = sym_bracket_list,
  [sym_map_literal] = sym_map_literal,
  [sym_set_literal] = sym_set_literal,
  [sym_boolean] = sym_boolean,
  [sym_nil] = sym_nil,
  [sym_quote] = sym_quote,
  [sym_quasiquote] = sym_quasiquote,
  [sym_unquote] = sym_unquote,
  [sym_unquote_splice] = sym_unquote_splice,
  [aux_sym_source_file_repeat1] = aux_sym_source_file_repeat1,
};

static const TSSymbolMetadata ts_symbol_metadata[] = {
  [ts_builtin_sym_end] = {
    .visible = false,
    .named = true,
  },
  [sym_symbol] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_POUNDlang] = {
    .visible = true,
    .named = false,
  },
  [aux_sym_lang_directive_token1] = {
    .visible = false,
    .named = false,
  },
  [anon_sym_LPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RPAREN] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACK] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_RBRACE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUND_LBRACE] = {
    .visible = true,
    .named = false,
  },
  [sym_interp_string] = {
    .visible = true,
    .named = true,
  },
  [sym_multiline_interp_string] = {
    .visible = true,
    .named = true,
  },
  [sym_indented_string] = {
    .visible = true,
    .named = true,
  },
  [sym_regex_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_string] = {
    .visible = true,
    .named = true,
  },
  [sym_number] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_true] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_false] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUNDt] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_POUNDf] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_nil] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_null] = {
    .visible = true,
    .named = false,
  },
  [sym_keyword] = {
    .visible = true,
    .named = true,
  },
  [anon_sym_SQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_BQUOTE] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA] = {
    .visible = true,
    .named = false,
  },
  [anon_sym_COMMA_AT] = {
    .visible = true,
    .named = false,
  },
  [sym_comment] = {
    .visible = true,
    .named = true,
  },
  [sym_source_file] = {
    .visible = true,
    .named = true,
  },
  [sym_lang_directive] = {
    .visible = true,
    .named = true,
  },
  [sym__form] = {
    .visible = false,
    .named = true,
  },
  [sym_list] = {
    .visible = true,
    .named = true,
  },
  [sym_bracket_list] = {
    .visible = true,
    .named = true,
  },
  [sym_map_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_set_literal] = {
    .visible = true,
    .named = true,
  },
  [sym_boolean] = {
    .visible = true,
    .named = true,
  },
  [sym_nil] = {
    .visible = true,
    .named = true,
  },
  [sym_quote] = {
    .visible = true,
    .named = true,
  },
  [sym_quasiquote] = {
    .visible = true,
    .named = true,
  },
  [sym_unquote] = {
    .visible = true,
    .named = true,
  },
  [sym_unquote_splice] = {
    .visible = true,
    .named = true,
  },
  [aux_sym_source_file_repeat1] = {
    .visible = false,
    .named = false,
  },
};

static const TSSymbol ts_alias_sequences[PRODUCTION_ID_COUNT][MAX_ALIAS_SEQUENCE_LENGTH] = {
  [0] = {0},
};

static const uint16_t ts_non_terminal_alias_map[] = {
  0,
};

static const TSStateId ts_primary_state_ids[STATE_COUNT] = {
  [0] = 0,
  [1] = 1,
  [2] = 2,
  [3] = 3,
  [4] = 4,
  [5] = 5,
  [6] = 6,
  [7] = 7,
  [8] = 8,
  [9] = 9,
  [10] = 10,
  [11] = 11,
  [12] = 12,
  [13] = 13,
  [14] = 14,
  [15] = 15,
  [16] = 16,
  [17] = 17,
  [18] = 18,
  [19] = 19,
  [20] = 20,
  [21] = 21,
  [22] = 22,
  [23] = 23,
  [24] = 24,
  [25] = 25,
  [26] = 26,
  [27] = 27,
  [28] = 28,
  [29] = 29,
  [30] = 30,
  [31] = 31,
  [32] = 32,
  [33] = 33,
  [34] = 34,
};

static TSCharacterRange sym_symbol_character_set_1[] = {
  {'!', '!'}, {'#', '#'}, {'&', '&'}, {'*', '+'}, {'-', '/'}, {':', ':'}, {'<', '?'}, {'A', 'Z'},
  {'_', '_'}, {'a', 'z'}, {'~', '~'},
};

static bool ts_lex(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (eof) ADVANCE(20);
      ADVANCE_MAP(
        '"', 1,
        '#', 4,
        '\'', 47,
        '(', 23,
        ')', 24,
        ',', 49,
        '-', 43,
        ':', 45,
        ';', 51,
        '[', 25,
        ']', 26,
        '`', 48,
        '{', 27,
        '}', 28,
        '~', 42,
      );
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(35);
      if (lookahead == '!' ||
          ('&' <= lookahead && lookahead <= '?') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          ('_' <= lookahead && lookahead <= 'z')) ADVANCE(46);
      END_STATE();
    case 1:
      if (lookahead == '"') ADVANCE(34);
      if (lookahead == '\\') ADVANCE(16);
      if (lookahead != 0) ADVANCE(1);
      END_STATE();
    case 2:
      if (lookahead == '"') ADVANCE(33);
      if (lookahead == '\\') ADVANCE(18);
      if (lookahead != 0) ADVANCE(2);
      END_STATE();
    case 3:
      if (lookahead == '"') ADVANCE(30);
      if (lookahead == '\\') ADVANCE(19);
      if (lookahead != 0) ADVANCE(3);
      END_STATE();
    case 4:
      if (lookahead == '"') ADVANCE(2);
      if (lookahead == '%') ADVANCE(15);
      if (lookahead == 'f') ADVANCE(40);
      if (lookahead == 'l') ADVANCE(11);
      if (lookahead == 't') ADVANCE(39);
      if (lookahead == '{') ADVANCE(29);
      END_STATE();
    case 5:
      if (lookahead == '\'') ADVANCE(9);
      END_STATE();
    case 6:
      if (lookahead == '\'') ADVANCE(32);
      if (lookahead != 0) ADVANCE(8);
      END_STATE();
    case 7:
      if (lookahead == '\'') ADVANCE(31);
      if (lookahead != 0) ADVANCE(9);
      END_STATE();
    case 8:
      if (lookahead == '\'') ADVANCE(6);
      if (lookahead != 0) ADVANCE(8);
      END_STATE();
    case 9:
      if (lookahead == '\'') ADVANCE(7);
      if (lookahead == '\\') ADVANCE(17);
      if (lookahead != 0) ADVANCE(9);
      END_STATE();
    case 10:
      if (lookahead == ';') ADVANCE(51);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(10);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(22);
      END_STATE();
    case 11:
      if (lookahead == 'a') ADVANCE(13);
      END_STATE();
    case 12:
      if (lookahead == 'g') ADVANCE(21);
      END_STATE();
    case 13:
      if (lookahead == 'n') ADVANCE(12);
      END_STATE();
    case 14:
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(37);
      END_STATE();
    case 15:
      if ((set_contains(sym_symbol_character_set_1, 11, lookahead) ||
          lookahead == '%' ||
          ('0' <= lookahead && lookahead <= '9') ||
          lookahead == '@') &&
          lookahead != '#' &&
          lookahead != ':') ADVANCE(46);
      END_STATE();
    case 16:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(1);
      END_STATE();
    case 17:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(9);
      END_STATE();
    case 18:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(2);
      END_STATE();
    case 19:
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(3);
      END_STATE();
    case 20:
      ACCEPT_TOKEN(ts_builtin_sym_end);
      END_STATE();
    case 21:
      ACCEPT_TOKEN(anon_sym_POUNDlang);
      END_STATE();
    case 22:
      ACCEPT_TOKEN(aux_sym_lang_directive_token1);
      if (lookahead == '-' ||
          ('/' <= lookahead && lookahead <= '9') ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(22);
      END_STATE();
    case 23:
      ACCEPT_TOKEN(anon_sym_LPAREN);
      END_STATE();
    case 24:
      ACCEPT_TOKEN(anon_sym_RPAREN);
      END_STATE();
    case 25:
      ACCEPT_TOKEN(anon_sym_LBRACK);
      END_STATE();
    case 26:
      ACCEPT_TOKEN(anon_sym_RBRACK);
      END_STATE();
    case 27:
      ACCEPT_TOKEN(anon_sym_LBRACE);
      END_STATE();
    case 28:
      ACCEPT_TOKEN(anon_sym_RBRACE);
      END_STATE();
    case 29:
      ACCEPT_TOKEN(anon_sym_POUND_LBRACE);
      END_STATE();
    case 30:
      ACCEPT_TOKEN(sym_interp_string);
      END_STATE();
    case 31:
      ACCEPT_TOKEN(sym_multiline_interp_string);
      END_STATE();
    case 32:
      ACCEPT_TOKEN(sym_indented_string);
      END_STATE();
    case 33:
      ACCEPT_TOKEN(sym_regex_literal);
      END_STATE();
    case 34:
      ACCEPT_TOKEN(sym_string);
      END_STATE();
    case 35:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '.') ADVANCE(14);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(35);
      END_STATE();
    case 36:
      ACCEPT_TOKEN(sym_number);
      if (lookahead == '.') ADVANCE(44);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(36);
      if ((set_contains(sym_symbol_character_set_1, 11, lookahead) ||
          lookahead == '%' ||
          lookahead == '@') &&
          lookahead != '#' &&
          lookahead != ':') ADVANCE(46);
      END_STATE();
    case 37:
      ACCEPT_TOKEN(sym_number);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(37);
      END_STATE();
    case 38:
      ACCEPT_TOKEN(sym_number);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(38);
      if ((set_contains(sym_symbol_character_set_1, 11, lookahead) ||
          lookahead == '%' ||
          lookahead == '@') &&
          lookahead != '#' &&
          lookahead != ':') ADVANCE(46);
      END_STATE();
    case 39:
      ACCEPT_TOKEN(anon_sym_POUNDt);
      END_STATE();
    case 40:
      ACCEPT_TOKEN(anon_sym_POUNDf);
      END_STATE();
    case 41:
      ACCEPT_TOKEN(sym_keyword);
      if (lookahead == '!' ||
          lookahead == '*' ||
          lookahead == '+' ||
          ('-' <= lookahead && lookahead <= '9') ||
          lookahead == '?' ||
          ('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(41);
      END_STATE();
    case 42:
      ACCEPT_TOKEN(sym_symbol);
      if (lookahead == '"') ADVANCE(3);
      if (lookahead == '\'') ADVANCE(5);
      if ((set_contains(sym_symbol_character_set_1, 11, lookahead) ||
          lookahead == '%' ||
          ('0' <= lookahead && lookahead <= '9') ||
          lookahead == '@') &&
          lookahead != '#' &&
          lookahead != ':') ADVANCE(46);
      END_STATE();
    case 43:
      ACCEPT_TOKEN(sym_symbol);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(36);
      if ((set_contains(sym_symbol_character_set_1, 11, lookahead) ||
          lookahead == '%' ||
          lookahead == '@') &&
          lookahead != '#' &&
          lookahead != ':') ADVANCE(46);
      END_STATE();
    case 44:
      ACCEPT_TOKEN(sym_symbol);
      if (('0' <= lookahead && lookahead <= '9')) ADVANCE(38);
      if ((set_contains(sym_symbol_character_set_1, 11, lookahead) ||
          lookahead == '%' ||
          lookahead == '@') &&
          lookahead != '#' &&
          lookahead != ':') ADVANCE(46);
      END_STATE();
    case 45:
      ACCEPT_TOKEN(sym_symbol);
      if (('A' <= lookahead && lookahead <= 'Z') ||
          lookahead == '_' ||
          ('a' <= lookahead && lookahead <= 'z')) ADVANCE(41);
      END_STATE();
    case 46:
      ACCEPT_TOKEN(sym_symbol);
      if ((set_contains(sym_symbol_character_set_1, 11, lookahead) ||
          lookahead == '%' ||
          ('0' <= lookahead && lookahead <= '9') ||
          lookahead == '@') &&
          lookahead != '#' &&
          lookahead != ':') ADVANCE(46);
      END_STATE();
    case 47:
      ACCEPT_TOKEN(anon_sym_SQUOTE);
      if (lookahead == '\'') ADVANCE(8);
      END_STATE();
    case 48:
      ACCEPT_TOKEN(anon_sym_BQUOTE);
      END_STATE();
    case 49:
      ACCEPT_TOKEN(anon_sym_COMMA);
      if (lookahead == '@') ADVANCE(50);
      END_STATE();
    case 50:
      ACCEPT_TOKEN(anon_sym_COMMA_AT);
      END_STATE();
    case 51:
      ACCEPT_TOKEN(sym_comment);
      if (lookahead != 0 &&
          lookahead != '\n') ADVANCE(51);
      END_STATE();
    default:
      return false;
  }
}

static bool ts_lex_keywords(TSLexer *lexer, TSStateId state) {
  START_LEXER();
  eof = lexer->eof(lexer);
  switch (state) {
    case 0:
      if (lookahead == 'f') ADVANCE(1);
      if (lookahead == 'n') ADVANCE(2);
      if (lookahead == 't') ADVANCE(3);
      if (('\t' <= lookahead && lookahead <= '\r') ||
          lookahead == ' ') SKIP(0);
      END_STATE();
    case 1:
      if (lookahead == 'a') ADVANCE(4);
      END_STATE();
    case 2:
      if (lookahead == 'i') ADVANCE(5);
      if (lookahead == 'u') ADVANCE(6);
      END_STATE();
    case 3:
      if (lookahead == 'r') ADVANCE(7);
      END_STATE();
    case 4:
      if (lookahead == 'l') ADVANCE(8);
      END_STATE();
    case 5:
      if (lookahead == 'l') ADVANCE(9);
      END_STATE();
    case 6:
      if (lookahead == 'l') ADVANCE(10);
      END_STATE();
    case 7:
      if (lookahead == 'u') ADVANCE(11);
      END_STATE();
    case 8:
      if (lookahead == 's') ADVANCE(12);
      END_STATE();
    case 9:
      ACCEPT_TOKEN(anon_sym_nil);
      END_STATE();
    case 10:
      if (lookahead == 'l') ADVANCE(13);
      END_STATE();
    case 11:
      if (lookahead == 'e') ADVANCE(14);
      END_STATE();
    case 12:
      if (lookahead == 'e') ADVANCE(15);
      END_STATE();
    case 13:
      ACCEPT_TOKEN(anon_sym_null);
      END_STATE();
    case 14:
      ACCEPT_TOKEN(anon_sym_true);
      END_STATE();
    case 15:
      ACCEPT_TOKEN(anon_sym_false);
      END_STATE();
    default:
      return false;
  }
}

static const TSLexMode ts_lex_modes[STATE_COUNT] = {
  [0] = {.lex_state = 0},
  [1] = {.lex_state = 0},
  [2] = {.lex_state = 0},
  [3] = {.lex_state = 0},
  [4] = {.lex_state = 0},
  [5] = {.lex_state = 0},
  [6] = {.lex_state = 0},
  [7] = {.lex_state = 0},
  [8] = {.lex_state = 0},
  [9] = {.lex_state = 0},
  [10] = {.lex_state = 0},
  [11] = {.lex_state = 0},
  [12] = {.lex_state = 0},
  [13] = {.lex_state = 0},
  [14] = {.lex_state = 0},
  [15] = {.lex_state = 0},
  [16] = {.lex_state = 0},
  [17] = {.lex_state = 0},
  [18] = {.lex_state = 0},
  [19] = {.lex_state = 0},
  [20] = {.lex_state = 0},
  [21] = {.lex_state = 0},
  [22] = {.lex_state = 0},
  [23] = {.lex_state = 0},
  [24] = {.lex_state = 0},
  [25] = {.lex_state = 0},
  [26] = {.lex_state = 0},
  [27] = {.lex_state = 0},
  [28] = {.lex_state = 0},
  [29] = {.lex_state = 0},
  [30] = {.lex_state = 0},
  [31] = {.lex_state = 0},
  [32] = {.lex_state = 0},
  [33] = {.lex_state = 10},
  [34] = {.lex_state = 0},
};

static const uint16_t ts_parse_table[LARGE_STATE_COUNT][SYMBOL_COUNT] = {
  [0] = {
    [ts_builtin_sym_end] = ACTIONS(1),
    [sym_symbol] = ACTIONS(1),
    [anon_sym_POUNDlang] = ACTIONS(1),
    [anon_sym_LPAREN] = ACTIONS(1),
    [anon_sym_RPAREN] = ACTIONS(1),
    [anon_sym_LBRACK] = ACTIONS(1),
    [anon_sym_RBRACK] = ACTIONS(1),
    [anon_sym_LBRACE] = ACTIONS(1),
    [anon_sym_RBRACE] = ACTIONS(1),
    [anon_sym_POUND_LBRACE] = ACTIONS(1),
    [sym_interp_string] = ACTIONS(1),
    [sym_multiline_interp_string] = ACTIONS(1),
    [sym_indented_string] = ACTIONS(1),
    [sym_regex_literal] = ACTIONS(1),
    [sym_string] = ACTIONS(1),
    [sym_number] = ACTIONS(1),
    [anon_sym_true] = ACTIONS(1),
    [anon_sym_false] = ACTIONS(1),
    [anon_sym_POUNDt] = ACTIONS(1),
    [anon_sym_POUNDf] = ACTIONS(1),
    [anon_sym_nil] = ACTIONS(1),
    [anon_sym_null] = ACTIONS(1),
    [sym_keyword] = ACTIONS(1),
    [anon_sym_SQUOTE] = ACTIONS(1),
    [anon_sym_BQUOTE] = ACTIONS(1),
    [anon_sym_COMMA] = ACTIONS(1),
    [anon_sym_COMMA_AT] = ACTIONS(1),
    [sym_comment] = ACTIONS(3),
  },
  [1] = {
    [sym_source_file] = STATE(34),
    [sym_lang_directive] = STATE(10),
    [sym__form] = STATE(11),
    [sym_list] = STATE(11),
    [sym_bracket_list] = STATE(11),
    [sym_map_literal] = STATE(11),
    [sym_set_literal] = STATE(11),
    [sym_boolean] = STATE(11),
    [sym_nil] = STATE(11),
    [sym_quote] = STATE(11),
    [sym_quasiquote] = STATE(11),
    [sym_unquote] = STATE(11),
    [sym_unquote_splice] = STATE(11),
    [aux_sym_source_file_repeat1] = STATE(11),
    [ts_builtin_sym_end] = ACTIONS(5),
    [sym_symbol] = ACTIONS(7),
    [anon_sym_POUNDlang] = ACTIONS(9),
    [anon_sym_LPAREN] = ACTIONS(11),
    [anon_sym_LBRACK] = ACTIONS(13),
    [anon_sym_LBRACE] = ACTIONS(15),
    [anon_sym_POUND_LBRACE] = ACTIONS(17),
    [sym_interp_string] = ACTIONS(19),
    [sym_multiline_interp_string] = ACTIONS(19),
    [sym_indented_string] = ACTIONS(19),
    [sym_regex_literal] = ACTIONS(19),
    [sym_string] = ACTIONS(19),
    [sym_number] = ACTIONS(7),
    [anon_sym_true] = ACTIONS(21),
    [anon_sym_false] = ACTIONS(21),
    [anon_sym_POUNDt] = ACTIONS(23),
    [anon_sym_POUNDf] = ACTIONS(23),
    [anon_sym_nil] = ACTIONS(25),
    [anon_sym_null] = ACTIONS(25),
    [sym_keyword] = ACTIONS(19),
    [anon_sym_SQUOTE] = ACTIONS(27),
    [anon_sym_BQUOTE] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(31),
    [anon_sym_COMMA_AT] = ACTIONS(33),
    [sym_comment] = ACTIONS(3),
  },
  [2] = {
    [sym__form] = STATE(2),
    [sym_list] = STATE(2),
    [sym_bracket_list] = STATE(2),
    [sym_map_literal] = STATE(2),
    [sym_set_literal] = STATE(2),
    [sym_boolean] = STATE(2),
    [sym_nil] = STATE(2),
    [sym_quote] = STATE(2),
    [sym_quasiquote] = STATE(2),
    [sym_unquote] = STATE(2),
    [sym_unquote_splice] = STATE(2),
    [aux_sym_source_file_repeat1] = STATE(2),
    [ts_builtin_sym_end] = ACTIONS(35),
    [sym_symbol] = ACTIONS(37),
    [anon_sym_LPAREN] = ACTIONS(40),
    [anon_sym_RPAREN] = ACTIONS(35),
    [anon_sym_LBRACK] = ACTIONS(43),
    [anon_sym_RBRACK] = ACTIONS(35),
    [anon_sym_LBRACE] = ACTIONS(46),
    [anon_sym_RBRACE] = ACTIONS(35),
    [anon_sym_POUND_LBRACE] = ACTIONS(49),
    [sym_interp_string] = ACTIONS(52),
    [sym_multiline_interp_string] = ACTIONS(52),
    [sym_indented_string] = ACTIONS(52),
    [sym_regex_literal] = ACTIONS(52),
    [sym_string] = ACTIONS(52),
    [sym_number] = ACTIONS(37),
    [anon_sym_true] = ACTIONS(55),
    [anon_sym_false] = ACTIONS(55),
    [anon_sym_POUNDt] = ACTIONS(58),
    [anon_sym_POUNDf] = ACTIONS(58),
    [anon_sym_nil] = ACTIONS(61),
    [anon_sym_null] = ACTIONS(61),
    [sym_keyword] = ACTIONS(52),
    [anon_sym_SQUOTE] = ACTIONS(64),
    [anon_sym_BQUOTE] = ACTIONS(67),
    [anon_sym_COMMA] = ACTIONS(70),
    [anon_sym_COMMA_AT] = ACTIONS(73),
    [sym_comment] = ACTIONS(3),
  },
  [3] = {
    [sym__form] = STATE(2),
    [sym_list] = STATE(2),
    [sym_bracket_list] = STATE(2),
    [sym_map_literal] = STATE(2),
    [sym_set_literal] = STATE(2),
    [sym_boolean] = STATE(2),
    [sym_nil] = STATE(2),
    [sym_quote] = STATE(2),
    [sym_quasiquote] = STATE(2),
    [sym_unquote] = STATE(2),
    [sym_unquote_splice] = STATE(2),
    [aux_sym_source_file_repeat1] = STATE(2),
    [sym_symbol] = ACTIONS(76),
    [anon_sym_LPAREN] = ACTIONS(11),
    [anon_sym_LBRACK] = ACTIONS(13),
    [anon_sym_LBRACE] = ACTIONS(15),
    [anon_sym_RBRACE] = ACTIONS(78),
    [anon_sym_POUND_LBRACE] = ACTIONS(17),
    [sym_interp_string] = ACTIONS(80),
    [sym_multiline_interp_string] = ACTIONS(80),
    [sym_indented_string] = ACTIONS(80),
    [sym_regex_literal] = ACTIONS(80),
    [sym_string] = ACTIONS(80),
    [sym_number] = ACTIONS(76),
    [anon_sym_true] = ACTIONS(21),
    [anon_sym_false] = ACTIONS(21),
    [anon_sym_POUNDt] = ACTIONS(23),
    [anon_sym_POUNDf] = ACTIONS(23),
    [anon_sym_nil] = ACTIONS(25),
    [anon_sym_null] = ACTIONS(25),
    [sym_keyword] = ACTIONS(80),
    [anon_sym_SQUOTE] = ACTIONS(27),
    [anon_sym_BQUOTE] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(31),
    [anon_sym_COMMA_AT] = ACTIONS(33),
    [sym_comment] = ACTIONS(3),
  },
  [4] = {
    [sym__form] = STATE(12),
    [sym_list] = STATE(12),
    [sym_bracket_list] = STATE(12),
    [sym_map_literal] = STATE(12),
    [sym_set_literal] = STATE(12),
    [sym_boolean] = STATE(12),
    [sym_nil] = STATE(12),
    [sym_quote] = STATE(12),
    [sym_quasiquote] = STATE(12),
    [sym_unquote] = STATE(12),
    [sym_unquote_splice] = STATE(12),
    [aux_sym_source_file_repeat1] = STATE(12),
    [sym_symbol] = ACTIONS(82),
    [anon_sym_LPAREN] = ACTIONS(11),
    [anon_sym_RPAREN] = ACTIONS(84),
    [anon_sym_LBRACK] = ACTIONS(13),
    [anon_sym_LBRACE] = ACTIONS(15),
    [anon_sym_POUND_LBRACE] = ACTIONS(17),
    [sym_interp_string] = ACTIONS(86),
    [sym_multiline_interp_string] = ACTIONS(86),
    [sym_indented_string] = ACTIONS(86),
    [sym_regex_literal] = ACTIONS(86),
    [sym_string] = ACTIONS(86),
    [sym_number] = ACTIONS(82),
    [anon_sym_true] = ACTIONS(21),
    [anon_sym_false] = ACTIONS(21),
    [anon_sym_POUNDt] = ACTIONS(23),
    [anon_sym_POUNDf] = ACTIONS(23),
    [anon_sym_nil] = ACTIONS(25),
    [anon_sym_null] = ACTIONS(25),
    [sym_keyword] = ACTIONS(86),
    [anon_sym_SQUOTE] = ACTIONS(27),
    [anon_sym_BQUOTE] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(31),
    [anon_sym_COMMA_AT] = ACTIONS(33),
    [sym_comment] = ACTIONS(3),
  },
  [5] = {
    [sym__form] = STATE(13),
    [sym_list] = STATE(13),
    [sym_bracket_list] = STATE(13),
    [sym_map_literal] = STATE(13),
    [sym_set_literal] = STATE(13),
    [sym_boolean] = STATE(13),
    [sym_nil] = STATE(13),
    [sym_quote] = STATE(13),
    [sym_quasiquote] = STATE(13),
    [sym_unquote] = STATE(13),
    [sym_unquote_splice] = STATE(13),
    [aux_sym_source_file_repeat1] = STATE(13),
    [sym_symbol] = ACTIONS(88),
    [anon_sym_LPAREN] = ACTIONS(11),
    [anon_sym_LBRACK] = ACTIONS(13),
    [anon_sym_RBRACK] = ACTIONS(90),
    [anon_sym_LBRACE] = ACTIONS(15),
    [anon_sym_POUND_LBRACE] = ACTIONS(17),
    [sym_interp_string] = ACTIONS(92),
    [sym_multiline_interp_string] = ACTIONS(92),
    [sym_indented_string] = ACTIONS(92),
    [sym_regex_literal] = ACTIONS(92),
    [sym_string] = ACTIONS(92),
    [sym_number] = ACTIONS(88),
    [anon_sym_true] = ACTIONS(21),
    [anon_sym_false] = ACTIONS(21),
    [anon_sym_POUNDt] = ACTIONS(23),
    [anon_sym_POUNDf] = ACTIONS(23),
    [anon_sym_nil] = ACTIONS(25),
    [anon_sym_null] = ACTIONS(25),
    [sym_keyword] = ACTIONS(92),
    [anon_sym_SQUOTE] = ACTIONS(27),
    [anon_sym_BQUOTE] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(31),
    [anon_sym_COMMA_AT] = ACTIONS(33),
    [sym_comment] = ACTIONS(3),
  },
  [6] = {
    [sym__form] = STATE(3),
    [sym_list] = STATE(3),
    [sym_bracket_list] = STATE(3),
    [sym_map_literal] = STATE(3),
    [sym_set_literal] = STATE(3),
    [sym_boolean] = STATE(3),
    [sym_nil] = STATE(3),
    [sym_quote] = STATE(3),
    [sym_quasiquote] = STATE(3),
    [sym_unquote] = STATE(3),
    [sym_unquote_splice] = STATE(3),
    [aux_sym_source_file_repeat1] = STATE(3),
    [sym_symbol] = ACTIONS(94),
    [anon_sym_LPAREN] = ACTIONS(11),
    [anon_sym_LBRACK] = ACTIONS(13),
    [anon_sym_LBRACE] = ACTIONS(15),
    [anon_sym_RBRACE] = ACTIONS(96),
    [anon_sym_POUND_LBRACE] = ACTIONS(17),
    [sym_interp_string] = ACTIONS(98),
    [sym_multiline_interp_string] = ACTIONS(98),
    [sym_indented_string] = ACTIONS(98),
    [sym_regex_literal] = ACTIONS(98),
    [sym_string] = ACTIONS(98),
    [sym_number] = ACTIONS(94),
    [anon_sym_true] = ACTIONS(21),
    [anon_sym_false] = ACTIONS(21),
    [anon_sym_POUNDt] = ACTIONS(23),
    [anon_sym_POUNDf] = ACTIONS(23),
    [anon_sym_nil] = ACTIONS(25),
    [anon_sym_null] = ACTIONS(25),
    [sym_keyword] = ACTIONS(98),
    [anon_sym_SQUOTE] = ACTIONS(27),
    [anon_sym_BQUOTE] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(31),
    [anon_sym_COMMA_AT] = ACTIONS(33),
    [sym_comment] = ACTIONS(3),
  },
  [7] = {
    [sym__form] = STATE(9),
    [sym_list] = STATE(9),
    [sym_bracket_list] = STATE(9),
    [sym_map_literal] = STATE(9),
    [sym_set_literal] = STATE(9),
    [sym_boolean] = STATE(9),
    [sym_nil] = STATE(9),
    [sym_quote] = STATE(9),
    [sym_quasiquote] = STATE(9),
    [sym_unquote] = STATE(9),
    [sym_unquote_splice] = STATE(9),
    [aux_sym_source_file_repeat1] = STATE(9),
    [sym_symbol] = ACTIONS(100),
    [anon_sym_LPAREN] = ACTIONS(11),
    [anon_sym_LBRACK] = ACTIONS(13),
    [anon_sym_LBRACE] = ACTIONS(15),
    [anon_sym_RBRACE] = ACTIONS(102),
    [anon_sym_POUND_LBRACE] = ACTIONS(17),
    [sym_interp_string] = ACTIONS(104),
    [sym_multiline_interp_string] = ACTIONS(104),
    [sym_indented_string] = ACTIONS(104),
    [sym_regex_literal] = ACTIONS(104),
    [sym_string] = ACTIONS(104),
    [sym_number] = ACTIONS(100),
    [anon_sym_true] = ACTIONS(21),
    [anon_sym_false] = ACTIONS(21),
    [anon_sym_POUNDt] = ACTIONS(23),
    [anon_sym_POUNDf] = ACTIONS(23),
    [anon_sym_nil] = ACTIONS(25),
    [anon_sym_null] = ACTIONS(25),
    [sym_keyword] = ACTIONS(104),
    [anon_sym_SQUOTE] = ACTIONS(27),
    [anon_sym_BQUOTE] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(31),
    [anon_sym_COMMA_AT] = ACTIONS(33),
    [sym_comment] = ACTIONS(3),
  },
  [8] = {
    [sym__form] = STATE(2),
    [sym_list] = STATE(2),
    [sym_bracket_list] = STATE(2),
    [sym_map_literal] = STATE(2),
    [sym_set_literal] = STATE(2),
    [sym_boolean] = STATE(2),
    [sym_nil] = STATE(2),
    [sym_quote] = STATE(2),
    [sym_quasiquote] = STATE(2),
    [sym_unquote] = STATE(2),
    [sym_unquote_splice] = STATE(2),
    [aux_sym_source_file_repeat1] = STATE(2),
    [ts_builtin_sym_end] = ACTIONS(106),
    [sym_symbol] = ACTIONS(76),
    [anon_sym_LPAREN] = ACTIONS(11),
    [anon_sym_LBRACK] = ACTIONS(13),
    [anon_sym_LBRACE] = ACTIONS(15),
    [anon_sym_POUND_LBRACE] = ACTIONS(17),
    [sym_interp_string] = ACTIONS(80),
    [sym_multiline_interp_string] = ACTIONS(80),
    [sym_indented_string] = ACTIONS(80),
    [sym_regex_literal] = ACTIONS(80),
    [sym_string] = ACTIONS(80),
    [sym_number] = ACTIONS(76),
    [anon_sym_true] = ACTIONS(21),
    [anon_sym_false] = ACTIONS(21),
    [anon_sym_POUNDt] = ACTIONS(23),
    [anon_sym_POUNDf] = ACTIONS(23),
    [anon_sym_nil] = ACTIONS(25),
    [anon_sym_null] = ACTIONS(25),
    [sym_keyword] = ACTIONS(80),
    [anon_sym_SQUOTE] = ACTIONS(27),
    [anon_sym_BQUOTE] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(31),
    [anon_sym_COMMA_AT] = ACTIONS(33),
    [sym_comment] = ACTIONS(3),
  },
  [9] = {
    [sym__form] = STATE(2),
    [sym_list] = STATE(2),
    [sym_bracket_list] = STATE(2),
    [sym_map_literal] = STATE(2),
    [sym_set_literal] = STATE(2),
    [sym_boolean] = STATE(2),
    [sym_nil] = STATE(2),
    [sym_quote] = STATE(2),
    [sym_quasiquote] = STATE(2),
    [sym_unquote] = STATE(2),
    [sym_unquote_splice] = STATE(2),
    [aux_sym_source_file_repeat1] = STATE(2),
    [sym_symbol] = ACTIONS(76),
    [anon_sym_LPAREN] = ACTIONS(11),
    [anon_sym_LBRACK] = ACTIONS(13),
    [anon_sym_LBRACE] = ACTIONS(15),
    [anon_sym_RBRACE] = ACTIONS(108),
    [anon_sym_POUND_LBRACE] = ACTIONS(17),
    [sym_interp_string] = ACTIONS(80),
    [sym_multiline_interp_string] = ACTIONS(80),
    [sym_indented_string] = ACTIONS(80),
    [sym_regex_literal] = ACTIONS(80),
    [sym_string] = ACTIONS(80),
    [sym_number] = ACTIONS(76),
    [anon_sym_true] = ACTIONS(21),
    [anon_sym_false] = ACTIONS(21),
    [anon_sym_POUNDt] = ACTIONS(23),
    [anon_sym_POUNDf] = ACTIONS(23),
    [anon_sym_nil] = ACTIONS(25),
    [anon_sym_null] = ACTIONS(25),
    [sym_keyword] = ACTIONS(80),
    [anon_sym_SQUOTE] = ACTIONS(27),
    [anon_sym_BQUOTE] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(31),
    [anon_sym_COMMA_AT] = ACTIONS(33),
    [sym_comment] = ACTIONS(3),
  },
  [10] = {
    [sym__form] = STATE(8),
    [sym_list] = STATE(8),
    [sym_bracket_list] = STATE(8),
    [sym_map_literal] = STATE(8),
    [sym_set_literal] = STATE(8),
    [sym_boolean] = STATE(8),
    [sym_nil] = STATE(8),
    [sym_quote] = STATE(8),
    [sym_quasiquote] = STATE(8),
    [sym_unquote] = STATE(8),
    [sym_unquote_splice] = STATE(8),
    [aux_sym_source_file_repeat1] = STATE(8),
    [ts_builtin_sym_end] = ACTIONS(110),
    [sym_symbol] = ACTIONS(112),
    [anon_sym_LPAREN] = ACTIONS(11),
    [anon_sym_LBRACK] = ACTIONS(13),
    [anon_sym_LBRACE] = ACTIONS(15),
    [anon_sym_POUND_LBRACE] = ACTIONS(17),
    [sym_interp_string] = ACTIONS(114),
    [sym_multiline_interp_string] = ACTIONS(114),
    [sym_indented_string] = ACTIONS(114),
    [sym_regex_literal] = ACTIONS(114),
    [sym_string] = ACTIONS(114),
    [sym_number] = ACTIONS(112),
    [anon_sym_true] = ACTIONS(21),
    [anon_sym_false] = ACTIONS(21),
    [anon_sym_POUNDt] = ACTIONS(23),
    [anon_sym_POUNDf] = ACTIONS(23),
    [anon_sym_nil] = ACTIONS(25),
    [anon_sym_null] = ACTIONS(25),
    [sym_keyword] = ACTIONS(114),
    [anon_sym_SQUOTE] = ACTIONS(27),
    [anon_sym_BQUOTE] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(31),
    [anon_sym_COMMA_AT] = ACTIONS(33),
    [sym_comment] = ACTIONS(3),
  },
  [11] = {
    [sym__form] = STATE(2),
    [sym_list] = STATE(2),
    [sym_bracket_list] = STATE(2),
    [sym_map_literal] = STATE(2),
    [sym_set_literal] = STATE(2),
    [sym_boolean] = STATE(2),
    [sym_nil] = STATE(2),
    [sym_quote] = STATE(2),
    [sym_quasiquote] = STATE(2),
    [sym_unquote] = STATE(2),
    [sym_unquote_splice] = STATE(2),
    [aux_sym_source_file_repeat1] = STATE(2),
    [ts_builtin_sym_end] = ACTIONS(110),
    [sym_symbol] = ACTIONS(76),
    [anon_sym_LPAREN] = ACTIONS(11),
    [anon_sym_LBRACK] = ACTIONS(13),
    [anon_sym_LBRACE] = ACTIONS(15),
    [anon_sym_POUND_LBRACE] = ACTIONS(17),
    [sym_interp_string] = ACTIONS(80),
    [sym_multiline_interp_string] = ACTIONS(80),
    [sym_indented_string] = ACTIONS(80),
    [sym_regex_literal] = ACTIONS(80),
    [sym_string] = ACTIONS(80),
    [sym_number] = ACTIONS(76),
    [anon_sym_true] = ACTIONS(21),
    [anon_sym_false] = ACTIONS(21),
    [anon_sym_POUNDt] = ACTIONS(23),
    [anon_sym_POUNDf] = ACTIONS(23),
    [anon_sym_nil] = ACTIONS(25),
    [anon_sym_null] = ACTIONS(25),
    [sym_keyword] = ACTIONS(80),
    [anon_sym_SQUOTE] = ACTIONS(27),
    [anon_sym_BQUOTE] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(31),
    [anon_sym_COMMA_AT] = ACTIONS(33),
    [sym_comment] = ACTIONS(3),
  },
  [12] = {
    [sym__form] = STATE(2),
    [sym_list] = STATE(2),
    [sym_bracket_list] = STATE(2),
    [sym_map_literal] = STATE(2),
    [sym_set_literal] = STATE(2),
    [sym_boolean] = STATE(2),
    [sym_nil] = STATE(2),
    [sym_quote] = STATE(2),
    [sym_quasiquote] = STATE(2),
    [sym_unquote] = STATE(2),
    [sym_unquote_splice] = STATE(2),
    [aux_sym_source_file_repeat1] = STATE(2),
    [sym_symbol] = ACTIONS(76),
    [anon_sym_LPAREN] = ACTIONS(11),
    [anon_sym_RPAREN] = ACTIONS(116),
    [anon_sym_LBRACK] = ACTIONS(13),
    [anon_sym_LBRACE] = ACTIONS(15),
    [anon_sym_POUND_LBRACE] = ACTIONS(17),
    [sym_interp_string] = ACTIONS(80),
    [sym_multiline_interp_string] = ACTIONS(80),
    [sym_indented_string] = ACTIONS(80),
    [sym_regex_literal] = ACTIONS(80),
    [sym_string] = ACTIONS(80),
    [sym_number] = ACTIONS(76),
    [anon_sym_true] = ACTIONS(21),
    [anon_sym_false] = ACTIONS(21),
    [anon_sym_POUNDt] = ACTIONS(23),
    [anon_sym_POUNDf] = ACTIONS(23),
    [anon_sym_nil] = ACTIONS(25),
    [anon_sym_null] = ACTIONS(25),
    [sym_keyword] = ACTIONS(80),
    [anon_sym_SQUOTE] = ACTIONS(27),
    [anon_sym_BQUOTE] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(31),
    [anon_sym_COMMA_AT] = ACTIONS(33),
    [sym_comment] = ACTIONS(3),
  },
  [13] = {
    [sym__form] = STATE(2),
    [sym_list] = STATE(2),
    [sym_bracket_list] = STATE(2),
    [sym_map_literal] = STATE(2),
    [sym_set_literal] = STATE(2),
    [sym_boolean] = STATE(2),
    [sym_nil] = STATE(2),
    [sym_quote] = STATE(2),
    [sym_quasiquote] = STATE(2),
    [sym_unquote] = STATE(2),
    [sym_unquote_splice] = STATE(2),
    [aux_sym_source_file_repeat1] = STATE(2),
    [sym_symbol] = ACTIONS(76),
    [anon_sym_LPAREN] = ACTIONS(11),
    [anon_sym_LBRACK] = ACTIONS(13),
    [anon_sym_RBRACK] = ACTIONS(118),
    [anon_sym_LBRACE] = ACTIONS(15),
    [anon_sym_POUND_LBRACE] = ACTIONS(17),
    [sym_interp_string] = ACTIONS(80),
    [sym_multiline_interp_string] = ACTIONS(80),
    [sym_indented_string] = ACTIONS(80),
    [sym_regex_literal] = ACTIONS(80),
    [sym_string] = ACTIONS(80),
    [sym_number] = ACTIONS(76),
    [anon_sym_true] = ACTIONS(21),
    [anon_sym_false] = ACTIONS(21),
    [anon_sym_POUNDt] = ACTIONS(23),
    [anon_sym_POUNDf] = ACTIONS(23),
    [anon_sym_nil] = ACTIONS(25),
    [anon_sym_null] = ACTIONS(25),
    [sym_keyword] = ACTIONS(80),
    [anon_sym_SQUOTE] = ACTIONS(27),
    [anon_sym_BQUOTE] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(31),
    [anon_sym_COMMA_AT] = ACTIONS(33),
    [sym_comment] = ACTIONS(3),
  },
  [14] = {
    [sym__form] = STATE(23),
    [sym_list] = STATE(23),
    [sym_bracket_list] = STATE(23),
    [sym_map_literal] = STATE(23),
    [sym_set_literal] = STATE(23),
    [sym_boolean] = STATE(23),
    [sym_nil] = STATE(23),
    [sym_quote] = STATE(23),
    [sym_quasiquote] = STATE(23),
    [sym_unquote] = STATE(23),
    [sym_unquote_splice] = STATE(23),
    [sym_symbol] = ACTIONS(120),
    [anon_sym_LPAREN] = ACTIONS(11),
    [anon_sym_LBRACK] = ACTIONS(13),
    [anon_sym_LBRACE] = ACTIONS(15),
    [anon_sym_POUND_LBRACE] = ACTIONS(17),
    [sym_interp_string] = ACTIONS(122),
    [sym_multiline_interp_string] = ACTIONS(122),
    [sym_indented_string] = ACTIONS(122),
    [sym_regex_literal] = ACTIONS(122),
    [sym_string] = ACTIONS(122),
    [sym_number] = ACTIONS(120),
    [anon_sym_true] = ACTIONS(21),
    [anon_sym_false] = ACTIONS(21),
    [anon_sym_POUNDt] = ACTIONS(23),
    [anon_sym_POUNDf] = ACTIONS(23),
    [anon_sym_nil] = ACTIONS(25),
    [anon_sym_null] = ACTIONS(25),
    [sym_keyword] = ACTIONS(122),
    [anon_sym_SQUOTE] = ACTIONS(27),
    [anon_sym_BQUOTE] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(31),
    [anon_sym_COMMA_AT] = ACTIONS(33),
    [sym_comment] = ACTIONS(3),
  },
  [15] = {
    [sym__form] = STATE(24),
    [sym_list] = STATE(24),
    [sym_bracket_list] = STATE(24),
    [sym_map_literal] = STATE(24),
    [sym_set_literal] = STATE(24),
    [sym_boolean] = STATE(24),
    [sym_nil] = STATE(24),
    [sym_quote] = STATE(24),
    [sym_quasiquote] = STATE(24),
    [sym_unquote] = STATE(24),
    [sym_unquote_splice] = STATE(24),
    [sym_symbol] = ACTIONS(124),
    [anon_sym_LPAREN] = ACTIONS(11),
    [anon_sym_LBRACK] = ACTIONS(13),
    [anon_sym_LBRACE] = ACTIONS(15),
    [anon_sym_POUND_LBRACE] = ACTIONS(17),
    [sym_interp_string] = ACTIONS(126),
    [sym_multiline_interp_string] = ACTIONS(126),
    [sym_indented_string] = ACTIONS(126),
    [sym_regex_literal] = ACTIONS(126),
    [sym_string] = ACTIONS(126),
    [sym_number] = ACTIONS(124),
    [anon_sym_true] = ACTIONS(21),
    [anon_sym_false] = ACTIONS(21),
    [anon_sym_POUNDt] = ACTIONS(23),
    [anon_sym_POUNDf] = ACTIONS(23),
    [anon_sym_nil] = ACTIONS(25),
    [anon_sym_null] = ACTIONS(25),
    [sym_keyword] = ACTIONS(126),
    [anon_sym_SQUOTE] = ACTIONS(27),
    [anon_sym_BQUOTE] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(31),
    [anon_sym_COMMA_AT] = ACTIONS(33),
    [sym_comment] = ACTIONS(3),
  },
  [16] = {
    [sym__form] = STATE(25),
    [sym_list] = STATE(25),
    [sym_bracket_list] = STATE(25),
    [sym_map_literal] = STATE(25),
    [sym_set_literal] = STATE(25),
    [sym_boolean] = STATE(25),
    [sym_nil] = STATE(25),
    [sym_quote] = STATE(25),
    [sym_quasiquote] = STATE(25),
    [sym_unquote] = STATE(25),
    [sym_unquote_splice] = STATE(25),
    [sym_symbol] = ACTIONS(128),
    [anon_sym_LPAREN] = ACTIONS(11),
    [anon_sym_LBRACK] = ACTIONS(13),
    [anon_sym_LBRACE] = ACTIONS(15),
    [anon_sym_POUND_LBRACE] = ACTIONS(17),
    [sym_interp_string] = ACTIONS(130),
    [sym_multiline_interp_string] = ACTIONS(130),
    [sym_indented_string] = ACTIONS(130),
    [sym_regex_literal] = ACTIONS(130),
    [sym_string] = ACTIONS(130),
    [sym_number] = ACTIONS(128),
    [anon_sym_true] = ACTIONS(21),
    [anon_sym_false] = ACTIONS(21),
    [anon_sym_POUNDt] = ACTIONS(23),
    [anon_sym_POUNDf] = ACTIONS(23),
    [anon_sym_nil] = ACTIONS(25),
    [anon_sym_null] = ACTIONS(25),
    [sym_keyword] = ACTIONS(130),
    [anon_sym_SQUOTE] = ACTIONS(27),
    [anon_sym_BQUOTE] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(31),
    [anon_sym_COMMA_AT] = ACTIONS(33),
    [sym_comment] = ACTIONS(3),
  },
  [17] = {
    [sym__form] = STATE(26),
    [sym_list] = STATE(26),
    [sym_bracket_list] = STATE(26),
    [sym_map_literal] = STATE(26),
    [sym_set_literal] = STATE(26),
    [sym_boolean] = STATE(26),
    [sym_nil] = STATE(26),
    [sym_quote] = STATE(26),
    [sym_quasiquote] = STATE(26),
    [sym_unquote] = STATE(26),
    [sym_unquote_splice] = STATE(26),
    [sym_symbol] = ACTIONS(132),
    [anon_sym_LPAREN] = ACTIONS(11),
    [anon_sym_LBRACK] = ACTIONS(13),
    [anon_sym_LBRACE] = ACTIONS(15),
    [anon_sym_POUND_LBRACE] = ACTIONS(17),
    [sym_interp_string] = ACTIONS(134),
    [sym_multiline_interp_string] = ACTIONS(134),
    [sym_indented_string] = ACTIONS(134),
    [sym_regex_literal] = ACTIONS(134),
    [sym_string] = ACTIONS(134),
    [sym_number] = ACTIONS(132),
    [anon_sym_true] = ACTIONS(21),
    [anon_sym_false] = ACTIONS(21),
    [anon_sym_POUNDt] = ACTIONS(23),
    [anon_sym_POUNDf] = ACTIONS(23),
    [anon_sym_nil] = ACTIONS(25),
    [anon_sym_null] = ACTIONS(25),
    [sym_keyword] = ACTIONS(134),
    [anon_sym_SQUOTE] = ACTIONS(27),
    [anon_sym_BQUOTE] = ACTIONS(29),
    [anon_sym_COMMA] = ACTIONS(31),
    [anon_sym_COMMA_AT] = ACTIONS(33),
    [sym_comment] = ACTIONS(3),
  },
  [18] = {
    [ts_builtin_sym_end] = ACTIONS(136),
    [sym_symbol] = ACTIONS(138),
    [anon_sym_LPAREN] = ACTIONS(136),
    [anon_sym_RPAREN] = ACTIONS(136),
    [anon_sym_LBRACK] = ACTIONS(136),
    [anon_sym_RBRACK] = ACTIONS(136),
    [anon_sym_LBRACE] = ACTIONS(136),
    [anon_sym_RBRACE] = ACTIONS(136),
    [anon_sym_POUND_LBRACE] = ACTIONS(136),
    [sym_interp_string] = ACTIONS(136),
    [sym_multiline_interp_string] = ACTIONS(136),
    [sym_indented_string] = ACTIONS(136),
    [sym_regex_literal] = ACTIONS(136),
    [sym_string] = ACTIONS(136),
    [sym_number] = ACTIONS(138),
    [anon_sym_true] = ACTIONS(138),
    [anon_sym_false] = ACTIONS(138),
    [anon_sym_POUNDt] = ACTIONS(136),
    [anon_sym_POUNDf] = ACTIONS(136),
    [anon_sym_nil] = ACTIONS(138),
    [anon_sym_null] = ACTIONS(138),
    [sym_keyword] = ACTIONS(136),
    [anon_sym_SQUOTE] = ACTIONS(138),
    [anon_sym_BQUOTE] = ACTIONS(136),
    [anon_sym_COMMA] = ACTIONS(138),
    [anon_sym_COMMA_AT] = ACTIONS(136),
    [sym_comment] = ACTIONS(3),
  },
  [19] = {
    [ts_builtin_sym_end] = ACTIONS(140),
    [sym_symbol] = ACTIONS(142),
    [anon_sym_LPAREN] = ACTIONS(140),
    [anon_sym_RPAREN] = ACTIONS(140),
    [anon_sym_LBRACK] = ACTIONS(140),
    [anon_sym_RBRACK] = ACTIONS(140),
    [anon_sym_LBRACE] = ACTIONS(140),
    [anon_sym_RBRACE] = ACTIONS(140),
    [anon_sym_POUND_LBRACE] = ACTIONS(140),
    [sym_interp_string] = ACTIONS(140),
    [sym_multiline_interp_string] = ACTIONS(140),
    [sym_indented_string] = ACTIONS(140),
    [sym_regex_literal] = ACTIONS(140),
    [sym_string] = ACTIONS(140),
    [sym_number] = ACTIONS(142),
    [anon_sym_true] = ACTIONS(142),
    [anon_sym_false] = ACTIONS(142),
    [anon_sym_POUNDt] = ACTIONS(140),
    [anon_sym_POUNDf] = ACTIONS(140),
    [anon_sym_nil] = ACTIONS(142),
    [anon_sym_null] = ACTIONS(142),
    [sym_keyword] = ACTIONS(140),
    [anon_sym_SQUOTE] = ACTIONS(142),
    [anon_sym_BQUOTE] = ACTIONS(140),
    [anon_sym_COMMA] = ACTIONS(142),
    [anon_sym_COMMA_AT] = ACTIONS(140),
    [sym_comment] = ACTIONS(3),
  },
  [20] = {
    [ts_builtin_sym_end] = ACTIONS(144),
    [sym_symbol] = ACTIONS(146),
    [anon_sym_LPAREN] = ACTIONS(144),
    [anon_sym_RPAREN] = ACTIONS(144),
    [anon_sym_LBRACK] = ACTIONS(144),
    [anon_sym_RBRACK] = ACTIONS(144),
    [anon_sym_LBRACE] = ACTIONS(144),
    [anon_sym_RBRACE] = ACTIONS(144),
    [anon_sym_POUND_LBRACE] = ACTIONS(144),
    [sym_interp_string] = ACTIONS(144),
    [sym_multiline_interp_string] = ACTIONS(144),
    [sym_indented_string] = ACTIONS(144),
    [sym_regex_literal] = ACTIONS(144),
    [sym_string] = ACTIONS(144),
    [sym_number] = ACTIONS(146),
    [anon_sym_true] = ACTIONS(146),
    [anon_sym_false] = ACTIONS(146),
    [anon_sym_POUNDt] = ACTIONS(144),
    [anon_sym_POUNDf] = ACTIONS(144),
    [anon_sym_nil] = ACTIONS(146),
    [anon_sym_null] = ACTIONS(146),
    [sym_keyword] = ACTIONS(144),
    [anon_sym_SQUOTE] = ACTIONS(146),
    [anon_sym_BQUOTE] = ACTIONS(144),
    [anon_sym_COMMA] = ACTIONS(146),
    [anon_sym_COMMA_AT] = ACTIONS(144),
    [sym_comment] = ACTIONS(3),
  },
  [21] = {
    [ts_builtin_sym_end] = ACTIONS(148),
    [sym_symbol] = ACTIONS(150),
    [anon_sym_LPAREN] = ACTIONS(148),
    [anon_sym_RPAREN] = ACTIONS(148),
    [anon_sym_LBRACK] = ACTIONS(148),
    [anon_sym_RBRACK] = ACTIONS(148),
    [anon_sym_LBRACE] = ACTIONS(148),
    [anon_sym_RBRACE] = ACTIONS(148),
    [anon_sym_POUND_LBRACE] = ACTIONS(148),
    [sym_interp_string] = ACTIONS(148),
    [sym_multiline_interp_string] = ACTIONS(148),
    [sym_indented_string] = ACTIONS(148),
    [sym_regex_literal] = ACTIONS(148),
    [sym_string] = ACTIONS(148),
    [sym_number] = ACTIONS(150),
    [anon_sym_true] = ACTIONS(150),
    [anon_sym_false] = ACTIONS(150),
    [anon_sym_POUNDt] = ACTIONS(148),
    [anon_sym_POUNDf] = ACTIONS(148),
    [anon_sym_nil] = ACTIONS(150),
    [anon_sym_null] = ACTIONS(150),
    [sym_keyword] = ACTIONS(148),
    [anon_sym_SQUOTE] = ACTIONS(150),
    [anon_sym_BQUOTE] = ACTIONS(148),
    [anon_sym_COMMA] = ACTIONS(150),
    [anon_sym_COMMA_AT] = ACTIONS(148),
    [sym_comment] = ACTIONS(3),
  },
  [22] = {
    [ts_builtin_sym_end] = ACTIONS(152),
    [sym_symbol] = ACTIONS(154),
    [anon_sym_LPAREN] = ACTIONS(152),
    [anon_sym_RPAREN] = ACTIONS(152),
    [anon_sym_LBRACK] = ACTIONS(152),
    [anon_sym_RBRACK] = ACTIONS(152),
    [anon_sym_LBRACE] = ACTIONS(152),
    [anon_sym_RBRACE] = ACTIONS(152),
    [anon_sym_POUND_LBRACE] = ACTIONS(152),
    [sym_interp_string] = ACTIONS(152),
    [sym_multiline_interp_string] = ACTIONS(152),
    [sym_indented_string] = ACTIONS(152),
    [sym_regex_literal] = ACTIONS(152),
    [sym_string] = ACTIONS(152),
    [sym_number] = ACTIONS(154),
    [anon_sym_true] = ACTIONS(154),
    [anon_sym_false] = ACTIONS(154),
    [anon_sym_POUNDt] = ACTIONS(152),
    [anon_sym_POUNDf] = ACTIONS(152),
    [anon_sym_nil] = ACTIONS(154),
    [anon_sym_null] = ACTIONS(154),
    [sym_keyword] = ACTIONS(152),
    [anon_sym_SQUOTE] = ACTIONS(154),
    [anon_sym_BQUOTE] = ACTIONS(152),
    [anon_sym_COMMA] = ACTIONS(154),
    [anon_sym_COMMA_AT] = ACTIONS(152),
    [sym_comment] = ACTIONS(3),
  },
  [23] = {
    [ts_builtin_sym_end] = ACTIONS(156),
    [sym_symbol] = ACTIONS(158),
    [anon_sym_LPAREN] = ACTIONS(156),
    [anon_sym_RPAREN] = ACTIONS(156),
    [anon_sym_LBRACK] = ACTIONS(156),
    [anon_sym_RBRACK] = ACTIONS(156),
    [anon_sym_LBRACE] = ACTIONS(156),
    [anon_sym_RBRACE] = ACTIONS(156),
    [anon_sym_POUND_LBRACE] = ACTIONS(156),
    [sym_interp_string] = ACTIONS(156),
    [sym_multiline_interp_string] = ACTIONS(156),
    [sym_indented_string] = ACTIONS(156),
    [sym_regex_literal] = ACTIONS(156),
    [sym_string] = ACTIONS(156),
    [sym_number] = ACTIONS(158),
    [anon_sym_true] = ACTIONS(158),
    [anon_sym_false] = ACTIONS(158),
    [anon_sym_POUNDt] = ACTIONS(156),
    [anon_sym_POUNDf] = ACTIONS(156),
    [anon_sym_nil] = ACTIONS(158),
    [anon_sym_null] = ACTIONS(158),
    [sym_keyword] = ACTIONS(156),
    [anon_sym_SQUOTE] = ACTIONS(158),
    [anon_sym_BQUOTE] = ACTIONS(156),
    [anon_sym_COMMA] = ACTIONS(158),
    [anon_sym_COMMA_AT] = ACTIONS(156),
    [sym_comment] = ACTIONS(3),
  },
  [24] = {
    [ts_builtin_sym_end] = ACTIONS(160),
    [sym_symbol] = ACTIONS(162),
    [anon_sym_LPAREN] = ACTIONS(160),
    [anon_sym_RPAREN] = ACTIONS(160),
    [anon_sym_LBRACK] = ACTIONS(160),
    [anon_sym_RBRACK] = ACTIONS(160),
    [anon_sym_LBRACE] = ACTIONS(160),
    [anon_sym_RBRACE] = ACTIONS(160),
    [anon_sym_POUND_LBRACE] = ACTIONS(160),
    [sym_interp_string] = ACTIONS(160),
    [sym_multiline_interp_string] = ACTIONS(160),
    [sym_indented_string] = ACTIONS(160),
    [sym_regex_literal] = ACTIONS(160),
    [sym_string] = ACTIONS(160),
    [sym_number] = ACTIONS(162),
    [anon_sym_true] = ACTIONS(162),
    [anon_sym_false] = ACTIONS(162),
    [anon_sym_POUNDt] = ACTIONS(160),
    [anon_sym_POUNDf] = ACTIONS(160),
    [anon_sym_nil] = ACTIONS(162),
    [anon_sym_null] = ACTIONS(162),
    [sym_keyword] = ACTIONS(160),
    [anon_sym_SQUOTE] = ACTIONS(162),
    [anon_sym_BQUOTE] = ACTIONS(160),
    [anon_sym_COMMA] = ACTIONS(162),
    [anon_sym_COMMA_AT] = ACTIONS(160),
    [sym_comment] = ACTIONS(3),
  },
  [25] = {
    [ts_builtin_sym_end] = ACTIONS(164),
    [sym_symbol] = ACTIONS(166),
    [anon_sym_LPAREN] = ACTIONS(164),
    [anon_sym_RPAREN] = ACTIONS(164),
    [anon_sym_LBRACK] = ACTIONS(164),
    [anon_sym_RBRACK] = ACTIONS(164),
    [anon_sym_LBRACE] = ACTIONS(164),
    [anon_sym_RBRACE] = ACTIONS(164),
    [anon_sym_POUND_LBRACE] = ACTIONS(164),
    [sym_interp_string] = ACTIONS(164),
    [sym_multiline_interp_string] = ACTIONS(164),
    [sym_indented_string] = ACTIONS(164),
    [sym_regex_literal] = ACTIONS(164),
    [sym_string] = ACTIONS(164),
    [sym_number] = ACTIONS(166),
    [anon_sym_true] = ACTIONS(166),
    [anon_sym_false] = ACTIONS(166),
    [anon_sym_POUNDt] = ACTIONS(164),
    [anon_sym_POUNDf] = ACTIONS(164),
    [anon_sym_nil] = ACTIONS(166),
    [anon_sym_null] = ACTIONS(166),
    [sym_keyword] = ACTIONS(164),
    [anon_sym_SQUOTE] = ACTIONS(166),
    [anon_sym_BQUOTE] = ACTIONS(164),
    [anon_sym_COMMA] = ACTIONS(166),
    [anon_sym_COMMA_AT] = ACTIONS(164),
    [sym_comment] = ACTIONS(3),
  },
  [26] = {
    [ts_builtin_sym_end] = ACTIONS(168),
    [sym_symbol] = ACTIONS(170),
    [anon_sym_LPAREN] = ACTIONS(168),
    [anon_sym_RPAREN] = ACTIONS(168),
    [anon_sym_LBRACK] = ACTIONS(168),
    [anon_sym_RBRACK] = ACTIONS(168),
    [anon_sym_LBRACE] = ACTIONS(168),
    [anon_sym_RBRACE] = ACTIONS(168),
    [anon_sym_POUND_LBRACE] = ACTIONS(168),
    [sym_interp_string] = ACTIONS(168),
    [sym_multiline_interp_string] = ACTIONS(168),
    [sym_indented_string] = ACTIONS(168),
    [sym_regex_literal] = ACTIONS(168),
    [sym_string] = ACTIONS(168),
    [sym_number] = ACTIONS(170),
    [anon_sym_true] = ACTIONS(170),
    [anon_sym_false] = ACTIONS(170),
    [anon_sym_POUNDt] = ACTIONS(168),
    [anon_sym_POUNDf] = ACTIONS(168),
    [anon_sym_nil] = ACTIONS(170),
    [anon_sym_null] = ACTIONS(170),
    [sym_keyword] = ACTIONS(168),
    [anon_sym_SQUOTE] = ACTIONS(170),
    [anon_sym_BQUOTE] = ACTIONS(168),
    [anon_sym_COMMA] = ACTIONS(170),
    [anon_sym_COMMA_AT] = ACTIONS(168),
    [sym_comment] = ACTIONS(3),
  },
  [27] = {
    [ts_builtin_sym_end] = ACTIONS(172),
    [sym_symbol] = ACTIONS(174),
    [anon_sym_LPAREN] = ACTIONS(172),
    [anon_sym_RPAREN] = ACTIONS(172),
    [anon_sym_LBRACK] = ACTIONS(172),
    [anon_sym_RBRACK] = ACTIONS(172),
    [anon_sym_LBRACE] = ACTIONS(172),
    [anon_sym_RBRACE] = ACTIONS(172),
    [anon_sym_POUND_LBRACE] = ACTIONS(172),
    [sym_interp_string] = ACTIONS(172),
    [sym_multiline_interp_string] = ACTIONS(172),
    [sym_indented_string] = ACTIONS(172),
    [sym_regex_literal] = ACTIONS(172),
    [sym_string] = ACTIONS(172),
    [sym_number] = ACTIONS(174),
    [anon_sym_true] = ACTIONS(174),
    [anon_sym_false] = ACTIONS(174),
    [anon_sym_POUNDt] = ACTIONS(172),
    [anon_sym_POUNDf] = ACTIONS(172),
    [anon_sym_nil] = ACTIONS(174),
    [anon_sym_null] = ACTIONS(174),
    [sym_keyword] = ACTIONS(172),
    [anon_sym_SQUOTE] = ACTIONS(174),
    [anon_sym_BQUOTE] = ACTIONS(172),
    [anon_sym_COMMA] = ACTIONS(174),
    [anon_sym_COMMA_AT] = ACTIONS(172),
    [sym_comment] = ACTIONS(3),
  },
  [28] = {
    [ts_builtin_sym_end] = ACTIONS(176),
    [sym_symbol] = ACTIONS(178),
    [anon_sym_LPAREN] = ACTIONS(176),
    [anon_sym_RPAREN] = ACTIONS(176),
    [anon_sym_LBRACK] = ACTIONS(176),
    [anon_sym_RBRACK] = ACTIONS(176),
    [anon_sym_LBRACE] = ACTIONS(176),
    [anon_sym_RBRACE] = ACTIONS(176),
    [anon_sym_POUND_LBRACE] = ACTIONS(176),
    [sym_interp_string] = ACTIONS(176),
    [sym_multiline_interp_string] = ACTIONS(176),
    [sym_indented_string] = ACTIONS(176),
    [sym_regex_literal] = ACTIONS(176),
    [sym_string] = ACTIONS(176),
    [sym_number] = ACTIONS(178),
    [anon_sym_true] = ACTIONS(178),
    [anon_sym_false] = ACTIONS(178),
    [anon_sym_POUNDt] = ACTIONS(176),
    [anon_sym_POUNDf] = ACTIONS(176),
    [anon_sym_nil] = ACTIONS(178),
    [anon_sym_null] = ACTIONS(178),
    [sym_keyword] = ACTIONS(176),
    [anon_sym_SQUOTE] = ACTIONS(178),
    [anon_sym_BQUOTE] = ACTIONS(176),
    [anon_sym_COMMA] = ACTIONS(178),
    [anon_sym_COMMA_AT] = ACTIONS(176),
    [sym_comment] = ACTIONS(3),
  },
  [29] = {
    [ts_builtin_sym_end] = ACTIONS(180),
    [sym_symbol] = ACTIONS(182),
    [anon_sym_LPAREN] = ACTIONS(180),
    [anon_sym_RPAREN] = ACTIONS(180),
    [anon_sym_LBRACK] = ACTIONS(180),
    [anon_sym_RBRACK] = ACTIONS(180),
    [anon_sym_LBRACE] = ACTIONS(180),
    [anon_sym_RBRACE] = ACTIONS(180),
    [anon_sym_POUND_LBRACE] = ACTIONS(180),
    [sym_interp_string] = ACTIONS(180),
    [sym_multiline_interp_string] = ACTIONS(180),
    [sym_indented_string] = ACTIONS(180),
    [sym_regex_literal] = ACTIONS(180),
    [sym_string] = ACTIONS(180),
    [sym_number] = ACTIONS(182),
    [anon_sym_true] = ACTIONS(182),
    [anon_sym_false] = ACTIONS(182),
    [anon_sym_POUNDt] = ACTIONS(180),
    [anon_sym_POUNDf] = ACTIONS(180),
    [anon_sym_nil] = ACTIONS(182),
    [anon_sym_null] = ACTIONS(182),
    [sym_keyword] = ACTIONS(180),
    [anon_sym_SQUOTE] = ACTIONS(182),
    [anon_sym_BQUOTE] = ACTIONS(180),
    [anon_sym_COMMA] = ACTIONS(182),
    [anon_sym_COMMA_AT] = ACTIONS(180),
    [sym_comment] = ACTIONS(3),
  },
  [30] = {
    [ts_builtin_sym_end] = ACTIONS(184),
    [sym_symbol] = ACTIONS(186),
    [anon_sym_LPAREN] = ACTIONS(184),
    [anon_sym_RPAREN] = ACTIONS(184),
    [anon_sym_LBRACK] = ACTIONS(184),
    [anon_sym_RBRACK] = ACTIONS(184),
    [anon_sym_LBRACE] = ACTIONS(184),
    [anon_sym_RBRACE] = ACTIONS(184),
    [anon_sym_POUND_LBRACE] = ACTIONS(184),
    [sym_interp_string] = ACTIONS(184),
    [sym_multiline_interp_string] = ACTIONS(184),
    [sym_indented_string] = ACTIONS(184),
    [sym_regex_literal] = ACTIONS(184),
    [sym_string] = ACTIONS(184),
    [sym_number] = ACTIONS(186),
    [anon_sym_true] = ACTIONS(186),
    [anon_sym_false] = ACTIONS(186),
    [anon_sym_POUNDt] = ACTIONS(184),
    [anon_sym_POUNDf] = ACTIONS(184),
    [anon_sym_nil] = ACTIONS(186),
    [anon_sym_null] = ACTIONS(186),
    [sym_keyword] = ACTIONS(184),
    [anon_sym_SQUOTE] = ACTIONS(186),
    [anon_sym_BQUOTE] = ACTIONS(184),
    [anon_sym_COMMA] = ACTIONS(186),
    [anon_sym_COMMA_AT] = ACTIONS(184),
    [sym_comment] = ACTIONS(3),
  },
  [31] = {
    [ts_builtin_sym_end] = ACTIONS(188),
    [sym_symbol] = ACTIONS(190),
    [anon_sym_LPAREN] = ACTIONS(188),
    [anon_sym_RPAREN] = ACTIONS(188),
    [anon_sym_LBRACK] = ACTIONS(188),
    [anon_sym_RBRACK] = ACTIONS(188),
    [anon_sym_LBRACE] = ACTIONS(188),
    [anon_sym_RBRACE] = ACTIONS(188),
    [anon_sym_POUND_LBRACE] = ACTIONS(188),
    [sym_interp_string] = ACTIONS(188),
    [sym_multiline_interp_string] = ACTIONS(188),
    [sym_indented_string] = ACTIONS(188),
    [sym_regex_literal] = ACTIONS(188),
    [sym_string] = ACTIONS(188),
    [sym_number] = ACTIONS(190),
    [anon_sym_true] = ACTIONS(190),
    [anon_sym_false] = ACTIONS(190),
    [anon_sym_POUNDt] = ACTIONS(188),
    [anon_sym_POUNDf] = ACTIONS(188),
    [anon_sym_nil] = ACTIONS(190),
    [anon_sym_null] = ACTIONS(190),
    [sym_keyword] = ACTIONS(188),
    [anon_sym_SQUOTE] = ACTIONS(190),
    [anon_sym_BQUOTE] = ACTIONS(188),
    [anon_sym_COMMA] = ACTIONS(190),
    [anon_sym_COMMA_AT] = ACTIONS(188),
    [sym_comment] = ACTIONS(3),
  },
  [32] = {
    [ts_builtin_sym_end] = ACTIONS(192),
    [sym_symbol] = ACTIONS(194),
    [anon_sym_LPAREN] = ACTIONS(192),
    [anon_sym_LBRACK] = ACTIONS(192),
    [anon_sym_LBRACE] = ACTIONS(192),
    [anon_sym_POUND_LBRACE] = ACTIONS(192),
    [sym_interp_string] = ACTIONS(192),
    [sym_multiline_interp_string] = ACTIONS(192),
    [sym_indented_string] = ACTIONS(192),
    [sym_regex_literal] = ACTIONS(192),
    [sym_string] = ACTIONS(192),
    [sym_number] = ACTIONS(194),
    [anon_sym_true] = ACTIONS(194),
    [anon_sym_false] = ACTIONS(194),
    [anon_sym_POUNDt] = ACTIONS(192),
    [anon_sym_POUNDf] = ACTIONS(192),
    [anon_sym_nil] = ACTIONS(194),
    [anon_sym_null] = ACTIONS(194),
    [sym_keyword] = ACTIONS(192),
    [anon_sym_SQUOTE] = ACTIONS(194),
    [anon_sym_BQUOTE] = ACTIONS(192),
    [anon_sym_COMMA] = ACTIONS(194),
    [anon_sym_COMMA_AT] = ACTIONS(192),
    [sym_comment] = ACTIONS(3),
  },
};

static const uint16_t ts_small_parse_table[] = {
  [0] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(196), 1,
      aux_sym_lang_directive_token1,
  [7] = 2,
    ACTIONS(3), 1,
      sym_comment,
    ACTIONS(198), 1,
      ts_builtin_sym_end,
};

static const uint32_t ts_small_parse_table_map[] = {
  [SMALL_STATE(33)] = 0,
  [SMALL_STATE(34)] = 7,
};

static const TSParseActionEntry ts_parse_actions[] = {
  [0] = {.entry = {.count = 0, .reusable = false}},
  [1] = {.entry = {.count = 1, .reusable = false}}, RECOVER(),
  [3] = {.entry = {.count = 1, .reusable = true}}, SHIFT_EXTRA(),
  [5] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 0, 0, 0),
  [7] = {.entry = {.count = 1, .reusable = false}}, SHIFT(11),
  [9] = {.entry = {.count = 1, .reusable = true}}, SHIFT(33),
  [11] = {.entry = {.count = 1, .reusable = true}}, SHIFT(4),
  [13] = {.entry = {.count = 1, .reusable = true}}, SHIFT(5),
  [15] = {.entry = {.count = 1, .reusable = true}}, SHIFT(6),
  [17] = {.entry = {.count = 1, .reusable = true}}, SHIFT(7),
  [19] = {.entry = {.count = 1, .reusable = true}}, SHIFT(11),
  [21] = {.entry = {.count = 1, .reusable = false}}, SHIFT(27),
  [23] = {.entry = {.count = 1, .reusable = true}}, SHIFT(27),
  [25] = {.entry = {.count = 1, .reusable = false}}, SHIFT(18),
  [27] = {.entry = {.count = 1, .reusable = false}}, SHIFT(14),
  [29] = {.entry = {.count = 1, .reusable = true}}, SHIFT(15),
  [31] = {.entry = {.count = 1, .reusable = false}}, SHIFT(16),
  [33] = {.entry = {.count = 1, .reusable = true}}, SHIFT(17),
  [35] = {.entry = {.count = 1, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0),
  [37] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(2),
  [40] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(4),
  [43] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(5),
  [46] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(6),
  [49] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(7),
  [52] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(2),
  [55] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(27),
  [58] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(27),
  [61] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(18),
  [64] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(14),
  [67] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(15),
  [70] = {.entry = {.count = 2, .reusable = false}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(16),
  [73] = {.entry = {.count = 2, .reusable = true}}, REDUCE(aux_sym_source_file_repeat1, 2, 0, 0), SHIFT_REPEAT(17),
  [76] = {.entry = {.count = 1, .reusable = false}}, SHIFT(2),
  [78] = {.entry = {.count = 1, .reusable = true}}, SHIFT(30),
  [80] = {.entry = {.count = 1, .reusable = true}}, SHIFT(2),
  [82] = {.entry = {.count = 1, .reusable = false}}, SHIFT(12),
  [84] = {.entry = {.count = 1, .reusable = true}}, SHIFT(20),
  [86] = {.entry = {.count = 1, .reusable = true}}, SHIFT(12),
  [88] = {.entry = {.count = 1, .reusable = false}}, SHIFT(13),
  [90] = {.entry = {.count = 1, .reusable = true}}, SHIFT(19),
  [92] = {.entry = {.count = 1, .reusable = true}}, SHIFT(13),
  [94] = {.entry = {.count = 1, .reusable = false}}, SHIFT(3),
  [96] = {.entry = {.count = 1, .reusable = true}}, SHIFT(21),
  [98] = {.entry = {.count = 1, .reusable = true}}, SHIFT(3),
  [100] = {.entry = {.count = 1, .reusable = false}}, SHIFT(9),
  [102] = {.entry = {.count = 1, .reusable = true}}, SHIFT(22),
  [104] = {.entry = {.count = 1, .reusable = true}}, SHIFT(9),
  [106] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 2, 0, 0),
  [108] = {.entry = {.count = 1, .reusable = true}}, SHIFT(31),
  [110] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_source_file, 1, 0, 0),
  [112] = {.entry = {.count = 1, .reusable = false}}, SHIFT(8),
  [114] = {.entry = {.count = 1, .reusable = true}}, SHIFT(8),
  [116] = {.entry = {.count = 1, .reusable = true}}, SHIFT(28),
  [118] = {.entry = {.count = 1, .reusable = true}}, SHIFT(29),
  [120] = {.entry = {.count = 1, .reusable = false}}, SHIFT(23),
  [122] = {.entry = {.count = 1, .reusable = true}}, SHIFT(23),
  [124] = {.entry = {.count = 1, .reusable = false}}, SHIFT(24),
  [126] = {.entry = {.count = 1, .reusable = true}}, SHIFT(24),
  [128] = {.entry = {.count = 1, .reusable = false}}, SHIFT(25),
  [130] = {.entry = {.count = 1, .reusable = true}}, SHIFT(25),
  [132] = {.entry = {.count = 1, .reusable = false}}, SHIFT(26),
  [134] = {.entry = {.count = 1, .reusable = true}}, SHIFT(26),
  [136] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_nil, 1, 0, 0),
  [138] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_nil, 1, 0, 0),
  [140] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_bracket_list, 2, 0, 0),
  [142] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_bracket_list, 2, 0, 0),
  [144] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 2, 0, 0),
  [146] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 2, 0, 0),
  [148] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map_literal, 2, 0, 0),
  [150] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_map_literal, 2, 0, 0),
  [152] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_set_literal, 2, 0, 0),
  [154] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_set_literal, 2, 0, 0),
  [156] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_quote, 2, 0, 0),
  [158] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_quote, 2, 0, 0),
  [160] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_quasiquote, 2, 0, 0),
  [162] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_quasiquote, 2, 0, 0),
  [164] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unquote, 2, 0, 0),
  [166] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_unquote, 2, 0, 0),
  [168] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_unquote_splice, 2, 0, 0),
  [170] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_unquote_splice, 2, 0, 0),
  [172] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_boolean, 1, 0, 0),
  [174] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_boolean, 1, 0, 0),
  [176] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_list, 3, 0, 0),
  [178] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_list, 3, 0, 0),
  [180] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_bracket_list, 3, 0, 0),
  [182] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_bracket_list, 3, 0, 0),
  [184] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_map_literal, 3, 0, 0),
  [186] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_map_literal, 3, 0, 0),
  [188] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_set_literal, 3, 0, 0),
  [190] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_set_literal, 3, 0, 0),
  [192] = {.entry = {.count = 1, .reusable = true}}, REDUCE(sym_lang_directive, 2, 0, 0),
  [194] = {.entry = {.count = 1, .reusable = false}}, REDUCE(sym_lang_directive, 2, 0, 0),
  [196] = {.entry = {.count = 1, .reusable = true}}, SHIFT(32),
  [198] = {.entry = {.count = 1, .reusable = true}},  ACCEPT_INPUT(),
};

#ifdef __cplusplus
extern "C" {
#endif
#ifdef TREE_SITTER_HIDE_SYMBOLS
#define TS_PUBLIC
#elif defined(_WIN32)
#define TS_PUBLIC __declspec(dllexport)
#else
#define TS_PUBLIC __attribute__((visibility("default")))
#endif

TS_PUBLIC const TSLanguage *tree_sitter_beagle(void) {
  static const TSLanguage language = {
    .version = LANGUAGE_VERSION,
    .symbol_count = SYMBOL_COUNT,
    .alias_count = ALIAS_COUNT,
    .token_count = TOKEN_COUNT,
    .external_token_count = EXTERNAL_TOKEN_COUNT,
    .state_count = STATE_COUNT,
    .large_state_count = LARGE_STATE_COUNT,
    .production_id_count = PRODUCTION_ID_COUNT,
    .field_count = FIELD_COUNT,
    .max_alias_sequence_length = MAX_ALIAS_SEQUENCE_LENGTH,
    .parse_table = &ts_parse_table[0][0],
    .small_parse_table = ts_small_parse_table,
    .small_parse_table_map = ts_small_parse_table_map,
    .parse_actions = ts_parse_actions,
    .symbol_names = ts_symbol_names,
    .symbol_metadata = ts_symbol_metadata,
    .public_symbol_map = ts_symbol_map,
    .alias_map = ts_non_terminal_alias_map,
    .alias_sequences = &ts_alias_sequences[0][0],
    .lex_modes = ts_lex_modes,
    .lex_fn = ts_lex,
    .keyword_lex_fn = ts_lex_keywords,
    .keyword_capture_token = sym_symbol,
    .primary_state_ids = ts_primary_state_ids,
  };
  return &language;
}
#ifdef __cplusplus
}
#endif
