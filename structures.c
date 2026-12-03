#include<stdio.h>
struct std{
    int roll;
    char name[50];
    float marks;
};
int main()
{
    struct std s1 = {8,"ram",99};
    struct std s2 = {11,"bheem",100};
    printf("std 1 details :\n NAME : %s\n ROLL NO : %d\n MARKS : %.2f\n\n",s1.name,s1.roll,s1.marks);
    printf("std 2 details :\n NAME : %s\n ROLL NO : %d\n MARKS : %.2f\n\n",s2.name,s2.roll,s2.marks);
    return 0;
}