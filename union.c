#include<stdio.h>
union value
{
    int x;
    int y;

};
int main()
{
    union value p ;
    union value *ptr = &p;
    p.x=3;
    p.y = 4;
    printf("%d\n%d",ptr->x,ptr->y);
    return 0;

}