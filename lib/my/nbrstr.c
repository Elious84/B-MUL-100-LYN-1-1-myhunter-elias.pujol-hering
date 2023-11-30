/*
** EPITECH PROJECT, 2023
** B-MUL-100-LYN-1-1-myhunter-elias.pujol-hering
** File description:
** main.c
*/

#include "../../include/my_hunter.h"
#include <stdio.h>
void nbrstr(int nombre, char *chaine)
{
    int i = 0;
    int temp = nombre;
    int taille = 0;

    if (nombre == 0) {
        chaine[0] = '0';
        chaine[1] = '\0';
        return;
    }
    while (temp != 0) {
        temp /= 10;
        taille++;
    }
    for (i = taille - 1; i >= 0; i--) {
        chaine[i] = '0' + (nombre % 10);
        nombre /= 10;
    }
    chaine[taille] = '\0';
}
