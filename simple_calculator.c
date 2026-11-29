#include<stdio.h>
int main()
{
    int x,y;
    printf("Enter number for first operand ");
    scanf("%d",&x);
    printf("\nEnter number for second operand ");
    scanf("%d",&y);
    printf("\nx+y=%d",x+y);
    printf("\nx-y=%d",x-y);
    printf("\nx*y=%d",x*y);
    printf("\nx/y=%f",(float)x/y);
    printf("\nx%y=%d",x%y);
    return 0;
}