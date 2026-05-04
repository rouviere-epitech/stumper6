/*
** EPITECH PROJECT, 2026
** my.h
** File description:
** Include files for all the functions used
*/

#ifndef MY
    #define MY
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <unistd.h>
    #include <stdbool.h>
    #define ERROR 84
    #define SUCCESS 0
    #define STDOUT 1
    #define CHAR_NB 1
    #define WRITE_ERROR -1
    #define STRLEN_ERROR -1
    #define P1_FLAG "-p1"
    #define P2_FLAG "-p2"
    #define GRID_SIZE_FLAG "-s"
    #define P1_DEFAULT 'X'
    #define P2_DEFAULT 'O'
    #define MAX_ARGS 7

int parse_data(char *argv[]);
int my_putchar(char c);
int my_putstr(char const *str);
int my_strlen(char const *str);
int check_data(char p1, char p2, int grid_size);
bool display_grid(char *grid, int nb_size);
#endif /* MY */
