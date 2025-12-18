#include"student.h"
#include<stdio_ext.h>
void rev(student*db)
{
        for(int i=cnt-1;i>=0;i--)
        {
                if(cnt==0&&db==NULL)
        {
                printf("no data found\n");
        }
        __fpurge(stdout);
        printf("student name :");
        printf("%s\n",db[i].name);
        printf("student id :");
        printf("%s\n",db[i].id);
        printf("dob :");
        printf("%d:%d:%d\n",db[i].birth.day,db[i].birth.month,db[i].birth.year);
        printf("percenteage\n");
        printf("matric percentage :");
        printf("%.2f\n",db[i].per.matric);
        printf("inter percentage :");
        printf("%.2f\n",db[i].per.inter);
        printf("graduation percentage :");
        printf("%.2f\n",db[i].per.graduation);
        printf("contact number :");
        printf("%s\n",db[i].contact);
        printf("email :");
        printf("%s\n",db[i].email);
        }
}
