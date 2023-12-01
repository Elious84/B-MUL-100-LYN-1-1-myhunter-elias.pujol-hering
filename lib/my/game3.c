/*
** EPITECH PROJECT, 2023
** B-MUL-100-LYN-1-1-myhunter-elias.pujol-hering
** File description:
** main.c
*/

#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include "../../include/my_hunter.h"

void game3cond(arg_t *arg)
{
    sfSprite_setPosition(arg->sprite_monster_death, arg->death_pos);
    arg->indice = 45;
    arg->nb_frame = 0;
    arg->nombreAleatoire = rand() %
        (arg->maximum - arg->minimum + 1) + arg->minimum;
    arg->pos_monster.x = -50;
    arg->pos_monster.y = arg->nombreAleatoire;
    sfSprite_setPosition(arg->sprite_monster, arg->pos_monster);
}

int game3cond1(arg_t *arg)
{
    if (arg->high_score < arg->score) {
        arg->high_score = arg->score;
    }
    arg->len_score = arg->high_score;
    arg->longueur = 0;
    while (arg->len_score != 0) {
        arg->len_score /= 10;
        arg->longueur++;
    }
    arg->affichage_score4 = (char *)malloc((arg->longueur + 1) * sizeof(char));
    arg->fd = open("./score.txt", O_WRONLY);
    nbrstr(arg->high_score, arg->affichage_score4);
    write(arg->fd, arg->affichage_score4, arg->longueur);
    close(arg->fd);
    return 0;
}

void maincond12(void)
{
    my_putstr("-Holding down the mouse button slows down the dragons\n");
    my_putstr("-Dragon speed increases with each defeat\n");
    my_putstr("-Press 'Esc' to pause the game\n");
    my_putstr("-Press 'Esc' again or click the ");
    my_putstr("left button to resume from the pause menu\n");
    my_putstr("-The left button is used ");
    my_putstr("to go to the Game Over screen intentionally\n");
    my_putstr("-There are more levels in the game ");
    my_putstr("because the speed of enemies increases\n");
    my_putstr("-Regardless of the menu, ");
    my_putstr("you will see the Game Over screen\n");
    my_putstr("         GOOD LUCK           \n");
}
