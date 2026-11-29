#include<stdio.h>
int main()
{ 
    char name[20],hobby[20];
    int age;

    printf("Enter your age buddy ");
    scanf("%d",&age);
    printf("\nwow %d  is so charming age",age);
    printf("\n\nwhat about  name buddy? ");
    scanf("%s",&name);
    printf("\nLast Question, what is your favourite hobby? ");
    scanf("%s",&hobby);
    printf("\nwow cool hobbies %s",name);
    return 0 ;
}