/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"

int main(int argc, char *argv[])
{
    if (argc > MAX_ARGS)
        return ERROR;
    if (parse_data(argv) != SUCCESS)
        return ERROR;
    return SUCCESS;
}
