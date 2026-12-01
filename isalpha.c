#include <stdio.h>
int main() 
{
   char ans;
   printf("Please enter the character= ");
   scanf("%c",&ans);
       if (ans>='a' && ans<='z'|| ans>='A' && ans<='Z' )
       {
           printf("Yes the entered character is an alphabet");
       }
       else 
       {
           printf("sorry i can't consider this as an alphabet");
       }
    return 0;
}