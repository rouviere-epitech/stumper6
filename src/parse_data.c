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
#include <unistd.h>

int parse_data(char *argv[])
{
    char p1 = P1_DEFAULT;
    char p2 = P2_DEFAULT;
    int grid_size = 3;

    for (int i = 1; argv[i]; i++) {
        if (strcmp(argv[i], P1_FLAG) == SUCCESS && argv[i + 1]) {
            p1 = argv[i + 1][0];
            i++;
            continue;
        }
        if (strcmp(argv[i], P2_FLAG) == SUCCESS && argv[i +1]) {
            p2 = argv[i + 1][0];
            i++;
            continue;
        }
        if (strcmp(argv[i], GRID_SIZE_FLAG) == SUCCESS && argv[i + 1]) {
            grid_size = atoi(argv[i + 1]);
            i++;
            continue;
        }
        return ERROR;
    }
    if (check_data(p1, p2, grid_size) != SUCCESS)
        return ERROR;
    return SUCCESS;
}
