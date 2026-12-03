#include<stdio.h>
void fun(int *a,int *b)
{
    *a = 10;
    *b = 12;
    printf("%d,%d\n",*a,*b);
}
int main()
{
int x = 12, y =10;
fun(&x,&y);
printf("%d,%d",x,y);
return 0;
}