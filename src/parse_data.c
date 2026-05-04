/*
** EPITECH PROJECT, 2026
** parse_data
** File description:
** parse all the data
*/

#include "my.h"
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int parse_data(char *argv[])
{
    for (int i = 1; argv[i]; i++) {
        if (strcmp(argv[i], R_FLAG) == SUCCESS) {
            params->r_mode = true;
            continue;
        }
        if (strcmp(argv[i], T_FLAG) == SUCCESS) {
            params->t_mode = true;
            continue;
        }
        params->string = strdup(argv[i]);
        if (argv[i + 1])
            params->search = strdup(argv[i + 1]);
        break;
    }
    if (check_data(params) != SUCCESS)
        return ERROR;
    return SUCCESS;
}
