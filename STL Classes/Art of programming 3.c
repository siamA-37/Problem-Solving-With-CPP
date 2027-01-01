#include<stdio.h>
int main()
{
    int n;
    char line[100];
    n = 0;
    while((line[n++] = getchar()) != '\n');
    line[n] = '\0';
    printf("%d : %s",n,line);
    return 0;
}