#include "parser.h"
#include <ctype.h>
#include <stddef.h>

int parse_line(char *line, char *argv[], int max_args) {
    if (!line || !argv || max_args <= 0) {
        return 0;
    }

    int argc=0;
    char *p=line;

    while(*p!= '\0')
    {
        while(*p != '\0' && *p==' ')
        {
            p++;
        }
        if(*p=='\0')
        {
            break;
        }

    if(argc >= max_args-1)
    {
        break;
    }

    if(*p=='"')
    {
        p++; //ensures token does not include "
        argv[argc++]=p;//stores beginning of token
        while(*p!='\0' && *p!='"')
        {
            p++;
        }
        if(*p=='\0')
        {
            return -1;//unclosed "
        }
        *p='\0';//replaces " with null and steps forward
        p++;
    }
    else 
    {
            argv[argc++] = p;
            while (*p != '\0' && *p!=' ') 
            {
                p++;
            }
            if (*p != '\0') 
            {
                *p = '\0';
                p++;
            }
    }
}
    argv[argc] = NULL;
    return argc;
}