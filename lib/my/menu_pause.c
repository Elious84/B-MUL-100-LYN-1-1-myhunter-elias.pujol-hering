/*
** EPITECH PROJECT, 2023
** B-MUL-100-LYN-1-1-myhunter-elias.pujol-hering
** File description:
** main.c
*/

#include <SFML/Graphics.h>
#include "../../include/my_hunter.h"

void menu_pause2(arg_t *arg)
{
    if (arg->mouse.x >= 1400 && arg->mouse.x <= 1545) {
        if (arg->mouse.y >= 757 && arg->mouse.y <= 867) {
            arg->indice_pause = 14;
            sfMusic_play(arg->music);
        }
    }
    if (arg->mouse.x >= 47 && arg->mouse.x <= 176) {
        if (arg->mouse.y >= 763 && arg->mouse.y <= 867) {
            gameover(arg);
        }
    }
}

void menu_pause3(arg_t *arg)
{
    while (arg->indice_pause != 14) {
        sfRenderWindow_pollEvent(arg->window, &arg->event);
        arg->mouse = sfMouse_getPositionRenderWindow(arg->window);
        arg->pos_epee2.x = arg->mouse.x - 25;
        arg->pos_epee2.y = arg->mouse.y - 25;
        sfSprite_setPosition(arg->sprite_epee2, arg->pos_epee2);
        if (arg->event.type == sfEvtMouseButtonPressed) {
            menu_pause2(arg);
        }
        if (arg->event.type == sfEvtKeyPressed
            && arg->event.key.code == sfKeyEscape) {
            arg->indice_pause = 14;
            sfMusic_play(arg->music);
        }
        sfRenderWindow_drawSprite(arg->window, arg->sprite_pause, NULL);
        sfRenderWindow_drawSprite(arg->window, arg->sprite_epee2, NULL);
        sfRenderWindow_display(arg->window);
    }
}

void menu_pause(arg_t *arg)
{
    arg->indice_pause = 0;
    if (arg->event.type == sfEvtKeyPressed
        && arg->event.key.code == sfKeyEscape) {
        sfMusic_pause(arg->music);
        sfSprite_setTexture(arg->sprite_pause, arg->texture_pause, sfTrue);
        sfSprite_setTexture(arg->sprite_epee2, arg->epee2, sfTrue);
        menu_pause3(arg);
        sfTexture_destroy(arg->texture_pause);
        sfTexture_destroy(arg->epee2);
        arg->texture_pause = sfTexture_createFromFile
            ("./image/menu_pause.png", NULL);
        arg->epee2 = sfTexture_createFromFile("./image/epee.png", NULL);
    }
}
