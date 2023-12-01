/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday07-marin.lagie
** File description:
** my.h
*/

#ifndef MY_LS
    #define MY_LS

    #include <SFML/Graphics.h>
    #include <SFML/Audio.h>
    #include <SFML/Graphics.h>
    #include <SFML/Graphics/Color.h>
    #include <SFML/Audio.h>
    #include <SFML/Graphics/Rect.h>
    #include <SFML/System.h>
    #include <SFML/System/Clock.h>
    #include <SFML/Graphics/Export.h>
    #include <SFML/Graphics/Color.h>
    #include <SFML/Graphics/Rect.h>
    #include <SFML/Graphics/Types.h>
    #include <SFML/Graphics/PrimitiveType.h>
    #include <SFML/Graphics/RenderStates.h>
    #include <SFML/Graphics/Vertex.h>
    #include <SFML/Window/Event.h>
    #include <SFML/Window/VideoMode.h>
    #include <SFML/Window/WindowHandle.h>
    #include <SFML/Window/Window.h>
    #include <SFML/System/Vector2.h>
    #include <stddef.h>
    #include <stdio.h>
    #include <stdlib.h>
    #include <unistd.h>
    #include <time.h>

typedef struct arg{

    int indice;
    int nb_frame;
    sfMusic* music;
    sfMusic* music_epee;
    sfMusic* music_epee2;
    sfClock *Clock;
    sfTexture *vie_1;
    sfSprite *sprite_vie_1;
    sfTexture *vie_2;
    sfSprite *sprite_vie_2;
    sfTexture *vie_3;
    sfSprite *sprite_vie_3;
    sfTexture *texture;
    sfSprite *sprite;
    sfTexture *texture02;
    sfTexture *texture03;
    sfSprite *restart;
    sfSprite *interface;
    sfTexture *monstre;
    sfSprite *sprite_monster;
    sfTexture *epee2;
    sfTexture *epee;
    sfSprite *sprite_epee2;
    sfSprite *sprite_epee;
    sfVector2f scale_epee2;
    sfVector2f pos_epee2;
    sfVector2f scale_epee;
    sfVector2f pos_epee;
    sfVector2f scale_vie;
    sfVector2f pos_vie;
    sfVector2f scale;
    sfVector2f scale_interface;
    sfVector2f pos_interface;
    sfVector2f pos_monster;
    sfVector2f death_pos;
    sfVector2f scale_monster;
    sfIntRect rect_monster;
    sfIntRect rect_monster_death;
    sfVector2f origin_monster;
    sfVector2f origin_monster_death;
    sfVector2i mouse;
    sfFloatRect spriteBounds;
    sfVector2f move;
    sfVector2f pos_exit;
    sfTexture *exit;
    sfSprite *sprite_exit;
    sfVector2f scale_exit;
    sfTexture *monstre_death;
    sfSprite *sprite_monster_death;
    sfMusic* music_gameover;
    sfVector2f pos_restart;
    sfVector2f scale_restart;
    sfVideoMode mode;
    sfRenderWindow *window;
    sfEvent event;
    int nombreAleatoire;
    int minimum;
    int maximum;
    int vie;
    float reset_time;
    sfTime time;
    int score;
    int len_score;
    int fd;
    char *affichage_score;
    int longueur;
    char *buff;
    sfFont *font;
    sfFont *font2;
    sfFont *font3;
    sfFont *font4;
    int high_score;
    char *affichage_score2;
    sfText *text;
    sfText *text2;
    sfText *text3;
    sfText *text4;
    sfVector2f pos_text;
    sfVector2f scale_text;
    sfVector2f pos_text2;
    sfVector2f scale_text2;
    char *affichage_score3;
    char *affichage_score4;
    sfVector2f pos_text3;
    sfVector2f scale_text3;
    sfVector2f pos_text4;
    sfVector2f scale_text4;
    int i;
    float vitesse;
    int indice_pause;
    sfTexture *texture_pause;
    sfSprite *sprite_pause;
    sfVector2f pos_pause;
    sfVector2f scale_pause;

} arg_t;

void nbrstr(int nombre, char *chaine);
void game2(arg_t *arg);
void game(arg_t *arg);
int gameover(arg_t *arg);
int my_atoi(const char *str);
int my_putstr(char const *str);
void my_putchar(char c);
int my_strlen(char const *str);
void game3cond(arg_t *arg);
int game3cond1(arg_t *arg);
int game3cond4(arg_t *arg);
void menu_pause(arg_t *arg);
void maincond12(void);

#endif
