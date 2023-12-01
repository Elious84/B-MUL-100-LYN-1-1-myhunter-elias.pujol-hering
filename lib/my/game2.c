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

static void game2cond10(arg_t *arg)
{
    arg->i = 0;
    arg->affichage_score3 = (char *)malloc((100) * sizeof(char));
    arg->affichage_score2 = (char *)malloc((100) * sizeof(char));
    arg->fd = open("./score.txt", O_RDONLY);
    while (read(arg->fd, arg->affichage_score2, 1) > 0) {
        arg->affichage_score3[arg->i] = arg->affichage_score2[0];
        arg->i++;
    }
    arg->affichage_score3[arg->i] = '\0';
    sfText_setString(arg->text3, arg->affichage_score3);
    close(arg->fd);
    arg->high_score = my_atoi(arg->affichage_score3);
}

static void game2cond8(arg_t *arg)
{
    sfMusic_stop(arg->music_epee);
    sfMusic_play(arg->music_epee);
    arg->mouse = sfMouse_getPositionRenderWindow(arg->window);
    arg->spriteBounds = sfSprite_getGlobalBounds(arg->sprite_monster);
    if (sfFloatRect_contains(&arg->spriteBounds, arg->mouse.x, arg->mouse.y)) {
        arg->score += 10;
        arg->move = (sfVector2f){arg->vitesse += 0.005, 0};
        arg->len_score = arg->score;
        arg->longueur = 0;
        while (arg->len_score != 0) {
            arg->len_score /= 10;
            arg->longueur++;
        }
        arg->affichage_score = (char *)malloc
            ((arg->longueur + 1) * sizeof(char));
        nbrstr(arg->score, arg->affichage_score);
        sfText_setString(arg->text2, arg->affichage_score);
        arg->death_pos = sfSprite_getPosition(arg->sprite_monster);
        game3cond(arg);
    }
}

static void game2cond9(arg_t *arg)
{
    if (arg->event.type == sfEvtMouseButtonPressed) {
        game2cond8(arg);
    }
}

static void game2cond7(arg_t *arg)
{
    arg->vie -= 1;
    if (arg->vie == 2) {
        sfSprite_setTexture(arg->sprite_vie_2, arg->vie_2, sfTrue);
        sfSprite_setScale(arg->sprite_vie_2, arg->scale_vie);
        sfSprite_setPosition(arg->sprite_vie_2, arg->pos_vie);
    }
    if (arg->vie == 1) {
        sfSprite_setTexture(arg->sprite_vie_3, arg->vie_3, sfTrue);
        sfSprite_setScale(arg->sprite_vie_3, arg->scale_vie);
        sfSprite_setPosition(arg->sprite_vie_3, arg->pos_vie);
    }
    arg->pos_monster.x = -50;
    arg->nombreAleatoire = rand() %
        (arg->maximum - arg->minimum + 1) + arg->minimum;
    arg->pos_monster.y = arg->nombreAleatoire;
    sfSprite_setPosition(arg->sprite_monster, arg->pos_monster);
    if (arg->vie == 0) {
        sfMusic_stop(arg->music);
        gameover(arg);
    }
}

static void game2cond6(arg_t *arg)
{
    sfRenderWindow_clear(arg->window, sfWhite);
    sfSprite_move(arg->sprite_monster, arg->move);
    sfRenderWindow_drawSprite(arg->window, arg->sprite, NULL);
    sfRenderWindow_drawSprite(arg->window, arg->interface, NULL);
    sfRenderWindow_drawSprite(arg->window, arg->sprite_vie_1, NULL);
    sfRenderWindow_drawSprite(arg->window, arg->sprite_vie_2, NULL);
    sfRenderWindow_drawText(arg->window, arg->text3, NULL);
    sfRenderWindow_drawText(arg->window, arg->text4, NULL);
    sfRenderWindow_drawText(arg->window, arg->text2, NULL);
    sfRenderWindow_drawText(arg->window, arg->text, NULL);
    sfRenderWindow_drawSprite(arg->window, arg->sprite_vie_3, NULL);
    sfRenderWindow_drawSprite(arg->window, arg->sprite_monster, NULL);
    if (arg->nb_frame < 7)
        sfRenderWindow_drawSprite(arg->window,
            arg->sprite_monster_death, NULL);
    sfRenderWindow_drawSprite(arg->window, arg->sprite_epee, NULL);
    sfRenderWindow_display(arg->window);
}

static void game2cond3(arg_t *arg)
{
    arg->nb_frame += 1;
    arg->rect_monster_death.left += 62;
    if (arg->rect_monster_death.left >= 372)
    arg->rect_monster_death.left = 0;
    sfSprite_setTextureRect(arg->sprite_monster_death,
        arg->rect_monster_death);
    if (arg->nb_frame == 6){
        arg->nb_frame = 10;
        arg->indice = 0;
    }
}

static void game2cond4(arg_t *arg)
{
    int i = sfTime_asMilliseconds(sfClock_getElapsedTime(arg->Clock));

    if (i > 30) {
        arg->rect_monster.left += 62;
        if (arg->rect_monster.left >= 558)
            arg->rect_monster.left = 0;
        sfSprite_setTextureRect(arg->sprite_monster, arg->rect_monster);
        if (arg->indice == 45){
            game2cond3(arg);
        }
        sfClock_restart(arg->Clock);
    }
}

static void game2cond2(arg_t *arg)
{
    arg->mouse = sfMouse_getPositionRenderWindow(arg->window);
        arg->pos_epee.x = arg->mouse.x - 25;
        arg->pos_epee.y = arg->mouse.y - 25;
        sfSprite_setPosition(arg->sprite_epee, arg->pos_epee);
}

static void game2cond1(arg_t *arg)
{
    if (arg->event.type == sfEvtClosed) {
        sfRenderWindow_close(arg->window);
    }
}

void game2(arg_t *arg)
{
    game2cond10(arg);
    while (sfRenderWindow_isOpen(arg->window)) {
        while (sfRenderWindow_pollEvent(arg->window, &arg->event)) {
            menu_pause(arg);
            game2cond1(arg);
        }
        game2cond2(arg);
        game2cond4(arg);
        if (sfSprite_getPosition(arg->sprite_monster).x >= 1800) {
            game2cond7(arg);
        }
        game2cond9(arg);
        game2cond6(arg);
    }
    game3cond1(arg);
}
