#include<stdio.h>
int main()
{
    int a = 10, b = 11;
    int *p = &a, *q = &b;
    *p = *q;
    printf("values are %d %d %d",a,*p,*q);
    return 0;
}