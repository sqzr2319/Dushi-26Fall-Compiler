parser grammar TOMLParser;
options {
	tokenVocab = TOMLLexer;
}

toml: line* EOF;

line:
	key_value COMMENT? NL?
	| table COMMENT? NL?
	| COMMENT NL?
	| NL;

key_value: key EQUALS value;

table: standard_table | array_table;

standard_table: L_BRACKET key R_BRACKET;
array_table: L_BRACKET L_BRACKET key R_BRACKET R_BRACKET;
key: simple_key (DOT simple_key)*;
simple_key: UNQUOTED_KEY | BASIC_STRING | LITERAL_STRING;
value: BASIC_STRING | LITERAL_STRING | integer | floating_point | BOOLEAN | array | inline_table;
integer: DEC_INT | HEX_INT | OCT_INT | BIN_INT;
floating_point: FLOAT | INF | NAN;
array: L_BRACKET array_sep (value (array_sep COMMA array_sep value)* array_sep COMMA? array_sep)? R_BRACKET;
array_sep: (NL | COMMENT)*;
inline_table: L_BRACE (key EQUALS value (COMMA key EQUALS value)*)? R_BRACE;
