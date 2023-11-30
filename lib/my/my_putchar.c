/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** my_putchar.c
*/
#include "../../include/my_hunter.h"
#include <unistd.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}
