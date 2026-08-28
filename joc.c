#include <stdio.h>
#include <string.h>


char player_name[20];
int player_hp;
int monster_hp;
char dificultate;
char enemy_name_easy[20] = "Goblin";
char enemy_name_mediu[20] = "Skeleton";
char enemy_name_hard[20] = "Dragon";


void greeting() {
    printf("Welcome %s",player_name);

}
void choose_name() {
    printf("Whats your name?: ");
    fgets(player_name,sizeof(player_name),stdin);
    greeting();
}
void difficulty() {
    char dif[10];
    printf("what difficulty do you want to play on? ( easy/medium/hard):");
    scanf("%s",dif);
    if(strcmp(dif,"easy")==0) {
        player_hp = 100;
        monster_hp = 80;

    }
    else if(strcmp(dif,"medium")==0) {
        player_hp = 75;
        monster_hp = 90;
    }
    else {
        player_hp =  50;
        monster_hp = 100;
    }

}
void start_game() {
    char start[4];
    printf("Do you wish to start? (Yes/No) :");
    scanf("%s",start);
    if(strcmp(start,"yes") == 0) {
            difficulty();
    }
    else {
        printf("Bye");
        return;
    }
}

int main () {
    choose_name();
    start_game();
}