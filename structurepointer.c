#include<stdio.h>
struct std{
    int roll;
    char name[50];
    float marks;
};
int main()
{
    struct std s = {8,"ram",99};
    struct std *ptr = &s;
    printf("so the details of std : \n name : %s\n rollno : %d\n marks : %.2f\n",ptr->name,ptr->roll,ptr->marks);
    return 0;
}