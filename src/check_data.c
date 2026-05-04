/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"
#include <stdlib.h>

int check_data(global_t *params)
{
    if (params->grid_size < 1)
        return ERROR;
    return SUCCESS;
}
