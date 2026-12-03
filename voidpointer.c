#include<stdio.h>
int main()
{
    int a = 10;
    float b = 11;
    double c = 14;
    char s = 'y';
    void *v;
    // v = &a;
    // v = &b;
    v = &c;
    // v = &s;
    printf("%lf",*(double  *)v);
    return 0;
}