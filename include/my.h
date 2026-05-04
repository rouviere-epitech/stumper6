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
    #define ERROR 84
    #define SUCCESS 0
    #define P1_FLAG "-p1"
    #define P2_FLAG "-p2"
    #define GRID_SIZE_FLAG "-s"
int parse_data(char *argv[]);
#endif /* MY */
