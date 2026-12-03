#include<stdio.h>
int fun(int a ,int b)
{
    return a+b;
}
int main()
{
    int s;
    int (*ptr)(int,int) = fun;
    s = ptr(2,4);
    printf("sum is %d",s);
    return 0;

}