#include<stdio.h>
int main()
{   char sym;
    int num1,num2,ans;
    printf("Enter the the operator you want to use +,-,*,/,%   ");
    scanf("%c",&sym);
    scanf("%d%d",&num1,&num2);
    switch(sym)
    {
        case '+':
         ans=num1+num2;
         printf("num1+num2=%d",ans);
         break;

        case '-':
         ans=num1-num2;
         printf("num1-num2=%d",ans);
         break;

         case '*':
         ans=num1*num2;
         printf("num1*num2=%d",ans);
         break;

        case '/':
         ans=num1/num2;
         printf("num1/num2=%d",ans);
         break; 

        case '%':
         ans=num1%num2;
         printf("num1%num2=%d",ans);
         break; 
        
        default :
         printf("Invalid operator,please enter within +,-*,/,%");
        
    }
    return 0;
}