#include<stdio.h>
#include<string.h>

struct student {
    char name[20];
    int roll;

};

void star_pramid();
void even_odd();
void stone_paper();

int main () {
    struct student s;

    printf("enter your name");
    fgets(s.name,sizeof(s.name),stdin);
    s.name[strcspn(s.name, "\n")] = '\0';

    printf("enter you roll");
    scanf("%d", &s.roll);

    even_odd();
    star_pramid();
    stone_paper();



return 0;
}

void star_pramid() {
    int i, j;
    int rows = 5;

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < i; j++)
        {
            printf("+");
        }
        printf("\n");
    }
}

void even_odd() {
    int x;
    printf("enter a numbers");
    scanf("%d", &x);

    if(x % 2 == 0)
    {
        printf("that is even no");
    }
    else
    {
        printf("thats odd");
    }
}

void stone_paper() {
    int player1, player2;

    printf("======================================\n");

    printf("        welcome to the game           \n");

    printf("======================================\n");

    printf("rules : \n1 : stone \n2 : paper \n3 : sizor");

    printf("enter number by player 1");
    scanf("%d", &player1);

    printf("enter a number by player 2");
    scanf("%d", &player2);

    if(player1 == player2)
    {
        printf("it is draw");
    }

    else if(player1 == 1 && player2 == 3 || player1 == 2 && player2 == 1 || player1 == 3 && player2 == 2)
    {
        printf("player1 wins");
    }
    else{
        printf("player2 wins");
    }

}
