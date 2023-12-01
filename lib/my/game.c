/*
** EPITECH PROJECT, 2023
** B-MUL-100-LYN-1-1-myhunter-elias.pujol-hering
** File description:
** main.c
*/

#include "../../include/my_hunter.h"

static void gamecond10(arg_t *arg)
{
    arg->sprite_monster_death = sfSprite_create();
    arg->epee = sfTexture_createFromFile("./image/epee.png", NULL);
    arg->sprite_epee = sfSprite_create();
    arg->epee2 = sfTexture_createFromFile("./image/epee.png", NULL);
    arg->sprite_epee2 = sfSprite_create();
}

static void gamecond8(arg_t *arg)
{
    arg->texture_pause =
        sfTexture_createFromFile("./image/menu_pause.png", NULL);
    arg->sprite_pause = sfSprite_create();
    arg->sprite_vie_1 = sfSprite_create();
    arg->vie_2 = sfTexture_createFromFile("./image/vie_2.png", NULL);
    arg->sprite_vie_2 = sfSprite_create();
    arg->vie_3 = sfTexture_createFromFile("./image/vie_3.png", NULL);
    arg->sprite_vie_3 = sfSprite_create();
    arg->texture = sfTexture_createFromFile("./image/paysage.jpg", NULL);
    arg->sprite = sfSprite_create();
    arg->texture02 = sfTexture_createFromFile("./image/border.jpg", NULL);
    arg->interface = sfSprite_create();
    arg->monstre = sfTexture_createFromFile("./image/Dragon_1.png", NULL);
    arg->sprite_monster = sfSprite_create();
    arg->monstre_death = sfTexture_createFromFile
        ("./image/dragon_death.png", NULL);
    gamecond10(arg);
}

static void gamecond7(arg_t *arg)
{
    arg->scale_pause = (sfVector2f){1.57, 1.18};
    arg->scale = (sfVector2f){1.34, 1.37};
    arg->scale_interface = (sfVector2f){0.8, 0.15};
    arg->pos_interface = (sfVector2f){30, 745};
    arg->pos_monster = (sfVector2f){0, 200};
    arg->death_pos = (sfVector2f){0, 0};
    arg->scale_monster = (sfVector2f){2, 2};
    arg->rect_monster = (sfIntRect){0, 0, 62, 72};
    arg->rect_monster_death = (sfIntRect){0, 0, 62, 72};
    arg->origin_monster = (sfVector2f){(558 / 2) / 9, (72 / 2) / 9};
    arg->origin_monster_death = (sfVector2f){(372 / 2) / 9, (72 / 2) / 6};
}

static void gamecond6(arg_t *arg)
{
    sfSprite_setScale(arg->sprite_epee2, arg->scale_epee2);
    sfSprite_setPosition(arg->sprite_epee2, arg->pos_epee2);
    sfSprite_setScale(arg->sprite_pause, arg->scale_pause);
    sfSprite_setTexture(arg->sprite_epee, arg->epee, sfTrue);
    sfSprite_setScale(arg->sprite_epee, arg->scale_epee);
    sfSprite_setPosition(arg->sprite_epee, arg->pos_epee);
    sfSprite_setTexture(arg->sprite_vie_1, arg->vie_1, sfTrue);
    sfSprite_setScale(arg->sprite_vie_1, arg->scale_vie);
    sfSprite_setPosition(arg->sprite_vie_1, arg->pos_vie);
    sfSprite_setOrigin(arg->sprite_monster, arg->origin_monster);
    sfSprite_setTexture(arg->sprite_monster, arg->monstre, sfTrue);
    sfSprite_setTextureRect(arg->sprite_monster, arg->rect_monster);
    sfSprite_setScale(arg->sprite_monster, arg->scale_monster);
    sfSprite_setPosition(arg->sprite_monster, arg->pos_monster);
    sfSprite_setOrigin(arg->sprite_monster_death, arg->origin_monster_death);
}

static void gamecond5(arg_t *arg)
{
    sfSprite_setTexture(arg->sprite_monster_death,
        arg->monstre_death, sfTrue);
    sfSprite_setTextureRect(arg->sprite_monster_death,
        arg->rect_monster_death);
    sfSprite_setScale(arg->sprite_monster_death,
        arg->scale_monster);
    sfSprite_setTexture(arg->sprite, arg->texture,
        sfTrue);
    sfSprite_setScale(arg->sprite, arg->scale);
    sfSprite_setTexture(arg->interface,
        arg->texture02, sfTrue);
    sfSprite_setScale(arg->interface,
        arg->scale_interface);
    sfSprite_setPosition(arg->interface,
        arg->pos_interface);
    sfRenderWindow_setMouseCursorVisible(arg->window, sfFalse);
    sfMusic_setLoop(arg->music, sfTrue);
    sfMusic_play(arg->music);
    sfMusic_setLoop(arg->music, sfFalse);
}

static void gamecond4(arg_t *arg)
{
    sfText_setPosition(arg->text4, arg->pos_text4);
    sfText_setString(arg->text4, "HIGHSCORE:");
    sfText_setFont(arg->text4, arg->font4);
    sfText_setCharacterSize(arg->text4, 100);
    sfText_setFillColor(arg->text4, sfWhite);
    sfText_setFont(arg->text3, arg->font3);
    sfText_setCharacterSize(arg->text3, 100);
    sfText_setFillColor(arg->text3, sfWhite);
    sfText_setPosition(arg->text3, arg->pos_text3);
    sfText_setPosition(arg->text, arg->pos_text);
    sfText_setString(arg->text, "SCORE:");
    sfText_setFont(arg->text, arg->font);
    sfText_setCharacterSize(arg->text, 100);
    sfText_setFillColor(arg->text, sfWhite);
    sfText_setString(arg->text2, "0");
    sfText_setFont(arg->text2, arg->font);
    sfText_setCharacterSize(arg->text2, 100);
    sfText_setFillColor(arg->text2, sfWhite);
    sfText_setPosition(arg->text2, arg->pos_text2);
    gamecond6(arg);
}

static void gamecond3(arg_t *arg)
{
    arg->scale_text2 = (sfVector2f){0.22, 0.22};
    arg->pos_text2 = (sfVector2f){700, 710};
    arg->scale_text = (sfVector2f){0.22, 0.22};
    arg->pos_text = (sfVector2f){443, 710};
    arg->scale_epee2 = (sfVector2f){0.22, 0.22};
    arg->pos_epee2 = (sfVector2f){0, 0};
    arg->scale_text3 = (sfVector2f){0.22, 0.22};
    arg->pos_text3 = (sfVector2f){1335, 710};
    arg->scale_text4 = (sfVector2f){0.22, 0.22};
    arg->pos_text4 = (sfVector2f){900, 710};
    arg->scale_epee = (sfVector2f){0.22, 0.22};
    arg->pos_epee = (sfVector2f){0, 0};
    arg->scale_vie = (sfVector2f){1.5, 1.5};
    arg->pos_vie = (sfVector2f){90, 755};
    gamecond7(arg);
}

static void gamecond2(arg_t *arg)
{
    arg->text3 = sfText_create();
    arg->text4 = sfText_create();
    arg->text = sfText_create();
    arg->text2 = sfText_create();
    arg->font4 = sfFont_createFromFile("./police/Gamer.ttf");
    arg->font3 = sfFont_createFromFile("./police/Gamer.ttf");
    arg->font2 = sfFont_createFromFile("./police/Gamer.ttf");
    arg->font = sfFont_createFromFile("./police/Gamer.ttf");
    arg->music = sfMusic_createFromFile("./music/game.flac");
    arg->music_epee = sfMusic_createFromFile("./music/music_epee.flac");
    arg->vie_1 = sfTexture_createFromFile("./image/vie_1.png", NULL);
    gamecond8(arg);
}

void game(arg_t *arg)
{
    arg->vitesse = 0.5;
    arg->score = 0;
    arg->indice = 0;
    arg->nb_frame = 10;
    arg->Clock = sfClock_create();
    arg->minimum = 0;
    arg->maximum = 600;
    arg->vie = 3;
    arg->reset_time = 0.1;
    arg->move = (sfVector2f){arg->vitesse, 0};
    gamecond2(arg);
    gamecond3(arg);
    gamecond4(arg),
    gamecond5(arg);
    game2(arg);
}
