//include guards
#ifndef CFILE_PARSER_H
#define CFILE_PARSER_H
//compiler replaces max_tokens with 64 in c code
#define MAX_TOKENS 64 
int parse_line(char *line, char *argv[], int max_args);
#endif