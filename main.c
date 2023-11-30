/*
** EPITECH PROJECT, 2023
** B-MUL-100-LYN-1-1-myhunter-elias.pujol-hering
** File description:
** main.c
*/

#include "include/my_hunter.h"

void maincond4a(arg_t *arg)
{
    if (arg->event.type == sfEvtMouseButtonPressed) {
        sfRenderWindow_close(arg->window);
    }
}

void maincond4(arg_t *arg)
{
    if (arg->event.type == sfEvtMouseButtonPressed) {
        game(arg);
    }
}

void if_clickbouton(arg_t *arg)
{
    arg->mouse = sfMouse_getPositionRenderWindow(arg->window);
    if (arg->mouse.x >= 671 && arg->mouse.x <= 860) {
        if (arg->mouse.y >= 532 && arg->mouse.y <= 580) {
            maincond4a(arg);
        }
    }
    if (arg->mouse.x >= 671 && arg->mouse.x <= 866) {
        if (arg->mouse.y >= 464 && arg->mouse.y <= 516) {
            maincond4(arg);
        }
    }
}

static void maincond5(arg_t *arg)
{
    if (arg->event.type == sfEvtClosed) {
        sfRenderWindow_close(arg->window);
    }
}

static void maincond3(arg_t *arg)
{
    sfRenderWindow_clear(arg->window, sfWhite);
    sfRenderWindow_drawSprite(arg->window, arg->sprite, NULL);
    sfRenderWindow_drawSprite(arg->window, arg->interface, NULL);
    sfRenderWindow_drawSprite(arg->window, arg->sprite_exit, NULL);
    sfRenderWindow_drawSprite(arg->window, arg->sprite_epee, NULL);
    sfRenderWindow_display(arg->window);
    if_clickbouton(arg);
}

static void maincond2(arg_t *arg)
{
    sfSprite_setTexture(arg->sprite_exit, arg->exit, sfTrue);
    sfSprite_setPosition(arg->sprite_exit, arg->pos_exit);
    sfSprite_setScale(arg->sprite_exit, arg->scale_exit);
    sfSprite_setTexture(arg->sprite, arg->texture, sfTrue);
    sfSprite_setScale(arg->sprite, arg->scale);
    sfSprite_setTexture(arg->interface, arg->texture02, sfTrue);
    sfSprite_setScale(arg->interface, arg->scale_interface);
    sfSprite_setPosition(arg->interface, arg->pos_interface);
    sfSprite_setTexture(arg->sprite_epee, arg->epee, sfTrue);
    sfSprite_setScale(arg->sprite_epee, arg->scale_epee);
    sfSprite_setPosition(arg->sprite_epee, arg->pos_epee);
    arg->window = sfRenderWindow_create(arg->mode, "My Hunter", sfClose, NULL);
    sfRenderWindow_setMouseCursorVisible(arg->window, sfFalse);
}

static void maincond1(arg_t *arg)
{
    arg->mode = (sfVideoMode){1600, 900, 32};
    arg->texture = sfTexture_createFromFile("./image/ciel_menu.jpg", NULL);
    arg->sprite = sfSprite_create();
    arg->texture02 = sfTexture_createFromFile("./image/button.png", NULL);
    arg->interface = sfSprite_create();
    arg->epee = sfTexture_createFromFile("./image/epee.png", NULL);
    arg->sprite_epee = sfSprite_create();
    arg->scale_epee = (sfVector2f){0.22, 0.22};
    arg->pos_epee = (sfVector2f){0, 0};
    arg->scale = (sfVector2f){0.8331, 1.02};
    arg->scale_interface = (sfVector2f){0.4, 0.4};
    arg->pos_interface = (sfVector2f){655, 410};
    arg->exit = sfTexture_createFromFile("./image/exit.png", NULL);
    arg->scale_exit = (sfVector2f){0.5, 0.3};
    arg->pos_exit = (sfVector2f){638, 520};
    arg->sprite_exit = sfSprite_create();
}

int main(void)
{
    arg_t *arg;

    arg = malloc(sizeof(arg_t));
    maincond1(arg);
    maincond2(arg);
    while (sfRenderWindow_isOpen(arg->window)) {
        while (sfRenderWindow_pollEvent(arg->window, &arg->event)) {
            maincond5(arg);
            arg->mouse = sfMouse_getPositionRenderWindow(arg->window);
            arg->pos_epee.x = arg->mouse.x - 25;
            arg->pos_epee.y = arg->mouse.y - 25;
            sfSprite_setPosition(arg->sprite_epee, arg->pos_epee);
        }
        maincond3(arg);
    }
    return 0;
}
