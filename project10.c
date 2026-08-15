#include<stdio.h>
#include<string.h>

int main () {

    float percentage;
    char name[20];
    int marks[50];
    int i, total = 0;


    printf("****************************************\n");

    printf("             student record             \n");

    printf("****************************************\n");

    printf("enter your name");
    fgets(name,sizeof(name), stdin);
    name[strcspn(name,"\n")] = '\0';

    printf("enter student marks");
    for(i = 0; i < 5; i++)
    {
        printf("enter 5 sub marks : %d", i + 1);
        scanf("%d", marks[i]);
        total += marks[i];

    }
        percentage = total / 500.0 * 100;
        printf("name is : %s", name);

        for(i = 0; i < 5; i++)
        {
            ptintf("marks is : %d", marks[i]);
        }

        printf("percentage is : %d", percentage);
        if(percentage >= 40)
        {
            printf("studen is pass");
        }
else 
{
    printf("student is fail");
}

return 0;




}