#include<stdio.h>
int main()
{
    int a =10;
    int *p = &a;
    int **q=&p;
    int ***r = &q;
    printf("a value = \n%d\n%d\n%d\n%d",a,*p,**q,***r);
    printf(" a value = %d",*(*q));
    return 0;
}