#include<stdio.h>
struct std {
    int rollno;
    char name[50];
    float marks;
};
int main()
{
    struct std s[3];
    int i;
   
    for (i = 0;i<3;i++)
    {
        printf("enter std no %d details",i+1);
        scanf("%s\n%d\n%f",s[i].name,&s[i].rollno,&s[i].marks);

    }

        for (i = 0;i<3;i++)
    {
        printf(" std no %d details\n",i+1);
        printf("%s\n%d\n%.2f",s[i].name,s[i].rollno,s[i].marks);
        
    }
    return 0;
}