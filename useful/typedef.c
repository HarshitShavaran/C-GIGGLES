#include <stdio.h>

int main (void)
{
typedef struct pokemon
{
    int speed;
    int hp;
    int attack;
    char tier;
}pokemon;
pokemon pikachu;
pikachu.attack=25;
pikachu.tier='c';

printf("%d",pikachu.tier)
}