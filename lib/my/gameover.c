/*
** EPITECH PROJECT, 2023
** B-MUL-100-LYN-1-1-myhunter-elias.pujol-hering
** File description:
** gameover.c
*/

#include "../../include/my_hunter.h"

static void gameovercond5(arg_t *arg)
{
    if (arg->event.type == sfEvtMouseButtonPressed) {
        game(arg);
    }
}

static void gameovercond4(arg_t *arg)
{
    if (arg->event.type == sfEvtClosed) {
        sfRenderWindow_close(arg->window);
    }
}

static void gameovercond3(arg_t *arg)
{
    sfSprite_setTexture(arg->sprite_epee, arg->epee, sfTrue);
    sfSprite_setScale(arg->sprite_epee, arg->scale_epee);
    sfSprite_setPosition(arg->sprite_epee, arg->pos_epee);
    sfSprite_setTexture(arg->sprite, arg->texture, sfTrue);
    sfSprite_setScale(arg->sprite, arg->scale);
    sfSprite_setTexture(arg->interface, arg->texture02, sfTrue);
    sfSprite_setScale(arg->interface, arg->scale_interface);
    sfSprite_setPosition(arg->interface, arg->pos_interface);
    sfSprite_setTexture(arg->restart, arg->texture03, sfTrue);
    sfSprite_setScale(arg->restart, arg->scale_restart);
    sfSprite_setPosition(arg->restart, arg->pos_restart);
    sfMusic_setLoop(arg->music_gameover, sfFalse);
    sfMusic_stop(arg->music_gameover);
    sfMusic_play(arg->music_gameover);
}

static void gameovercond2(arg_t *arg)
{
    arg->scale = (sfVector2f){3, 1.3};
    arg->scale_interface = (sfVector2f){3, 1.5};
    arg->pos_interface = (sfVector2f){-200, -100};
    arg->scale_restart = (sfVector2f){0.8, 0.8};
    arg->pos_restart = (sfVector2f){600, 300};
    arg->scale_epee = (sfVector2f){0.22, 0.22};
    arg->pos_epee = (sfVector2f){0, 0};
}

static void gameovercond1(arg_t *arg)
{
    arg->texture = sfTexture_createFromFile
        ("./image/cimeterydeath.jpg", NULL);
    arg->sprite = sfSprite_create();
    arg->texture02 = sfTexture_createFromFile
        ("./image/titlegameover-removebg-preview.png", NULL);
    arg->interface = sfSprite_create();
    arg->texture03 = sfTexture_createFromFile
        ("./image/restart_game_over-removebg-preview.png", NULL);
    arg->restart = sfSprite_create();
    arg->epee = sfTexture_createFromFile
        ("./image/epee.png", NULL);
    arg->sprite_epee = sfSprite_create();
    arg->music_gameover = sfMusic_createFromFile
        ("./music/game_over.wav");
}

void if_clickboutongameover(arg_t *arg)
{
    arg->mouse = sfMouse_getPositionRenderWindow(arg->window);
    if (arg->mouse.x >= 686 && arg->mouse.x <= 914) {
        if (arg->mouse.y >= 454 && arg->mouse.y <= 548) {
            gameovercond5(arg);
        }
    }
}

int gameover(arg_t *arg)
{
    gameovercond1(arg);
    gameovercond2(arg);
    gameovercond3(arg);
    while (sfRenderWindow_isOpen(arg->window)) {
        while (sfRenderWindow_pollEvent(arg->window, &arg->event)) {
            gameovercond4(arg);
            arg->mouse = sfMouse_getPositionRenderWindow(arg->window);
            arg->pos_epee.x = arg->mouse.x - 25;
            arg->pos_epee.y = arg->mouse.y - 25;
            sfSprite_setPosition(arg->sprite_epee, arg->pos_epee);
        }
        sfRenderWindow_clear(arg->window, sfWhite);
        if_clickboutongameover(arg);
        sfRenderWindow_drawSprite(arg->window, arg->sprite, NULL);
        sfRenderWindow_drawSprite(arg->window, arg->interface, NULL);
        sfRenderWindow_drawSprite(arg->window, arg->restart, NULL);
        sfRenderWindow_drawSprite(arg->window, arg->sprite_epee, NULL);
        sfRenderWindow_display(arg->window);
    }
    return 0;
}
