/*
** EPITECH PROJECT, 2023
** B-MUL-100-LYN-1-1-myhunter-elias.pujol-hering
** File description:
** gameover.c
*/

#include "../../include/my_hunter.h"

static int gameovercond5(arg_t *arg)
{
    if (arg->event.type == sfEvtMouseButtonPressed) {
        game(arg);
    }
}

static int gameovercond5a(arg_t *arg)
{
    if (arg->event.type == sfEvtMouseButtonPressed) {
        sfRenderWindow_close(arg->window);
    }
}

void if_clickboutongameover(arg_t *arg)
{
    arg->mouse = sfMouse_getPositionRenderWindow(arg->window);
    printf("%d , %d\n", arg->mouse.x, arg->mouse.y);
    if (arg->mouse.x >= 684 && arg->mouse.x <= 899) {
        if (arg->mouse.y >= 595 && arg->mouse.y <= 648) {
            gameovercond5a(arg);
        }
    }
    if (arg->mouse.x >= 686 && arg->mouse.x <= 914) {
        if (arg->mouse.y >= 454 && arg->mouse.y <= 548) {
            gameovercond5(arg);
        }
    }
}

static int gameovercond6(arg_t *arg)
{
    sfRenderWindow_clear(arg->window, sfWhite);
    if_clickboutongameover(arg);
    sfRenderWindow_drawSprite(arg->window, arg->sprite, NULL);
    sfRenderWindow_drawSprite(arg->window, arg->interface, NULL);
    sfRenderWindow_drawSprite(arg->window, arg->restart, NULL);
    sfRenderWindow_drawSprite(arg->window, arg->sprite_exit, NULL);
    sfRenderWindow_drawSprite(arg->window, arg->sprite_epee, NULL);
    sfRenderWindow_display(arg->window);
}

static int gameovercond4(arg_t *arg)
{
    if (arg->event.type == sfEvtClosed) {
        sfRenderWindow_close(arg->window);
    }
}

static int gameovercond3(arg_t *arg)
{
    sfSprite_setTexture(arg->sprite_exit, arg->exit, sfTrue);
    sfSprite_setScale(arg->sprite_exit, arg->scale_exit);
    sfSprite_setPosition(arg->sprite_exit, arg->pos_exit);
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

static int gameovercond2(arg_t *arg)
{
    arg->scale = (sfVector2f){3, 1.3};
    arg->scale_interface = (sfVector2f){3, 1.5};
    arg->pos_interface = (sfVector2f){-200, -100};
    arg->scale_restart = (sfVector2f){0.8, 0.8};
    arg->pos_restart = (sfVector2f){600, 300};
    arg->scale_epee = (sfVector2f){0.22, 0.22};
    arg->pos_epee = (sfVector2f){0, 0};
}

static int gameovercond1(arg_t *arg)
{
    arg->texture = sfTexture_createFromFile
        ("./image/cimeterydeath.jpg", NULL);
    arg->sprite = sfSprite_create();
    arg->texture02 = sfTexture_createFromFile
        ("./image/titlegameover-removebg-preview.png", NULL);
    arg->exit = sfTexture_createFromFile("./image/exit_gameover.png", NULL);
    arg->scale_exit = (sfVector2f){0.5, 0.3};
    arg->pos_exit = (sfVector2f){671, 550};
    arg->sprite_exit = sfSprite_create();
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
        gameovercond6(arg);
    }
    return 0;
}
