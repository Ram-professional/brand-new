#include<stdio.h>
int main()
{
    int a = 10,*p = &a;
    int b = 9,*q = &b;
    int c = *p;
    printf("value of a is %d\n",a);
    printf("the value of a is %d\n",*p);
    printf("the value of a is %d\n",*(&a));
    printf("the address of a is %p\n",&a);
    printf("the address of a is %p \n",p);
    printf("the value of c %d",c);
    return 0;

}