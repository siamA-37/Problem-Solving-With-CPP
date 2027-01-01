#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    printf("What is the value of %d is at the octal form ? \n",n);
    printf("%s ! %d is Decimal and %o is octal form of %d ...","right",n,n,n);
    return 0;
}
