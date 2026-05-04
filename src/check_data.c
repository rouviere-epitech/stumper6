/*
** EPITECH PROJECT, 2026
** main
** File description:
** just a main to test
*/
#include "my.h"
#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

int display_player_get(int player)
{
    if (player % 2 == 1) {
        if (printf("Player %d> ", 1) <= WRITE_ERROR)
            return ERROR;
    } else {
        if (printf("Player %d> ", 2) <= WRITE_ERROR)
            return ERROR;
    }
    return SUCCESS;
}

int check_data(global_t *params)
{
    char *entry = NULL;
    size_t entry_nb = 0;
    int x = 0;
    int y = 0;
    int player = 1;

    if (!params || params->grid_size < 1)
        return ERROR;
    while (params->game_state == true) {
        if (display_player_get(player) != SUCCESS)
            return ERROR;
        if (getline(&entry, &entry_nb, stdin) == -1)
            return ERROR;
        if (!entry || strlen(entry) != 4)
          return ERROR;
        x = entry[0] - 48;
        y = entry[2] - 48;
        ++player;
    }
    return SUCCESS;
}
