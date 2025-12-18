#include"student.h"
#include<string.h>
void find(student*db)
{
         if(db==NULL)
        {
                printf("database is empty\n");
        }else
        {
        int flag=0;
        char str[20];
        printf("enter student id you want to search\n");
        scanf("%s",str);
        for(int i=0;i<cnt;i++)
        {
                if(!(strcmp(str,db[i].id)))
                {
                         flag=1;
                         printf("student name :");
                         printf("%s\n",db[i].name);
                         printf("student id :");
                         printf("%s\n",db[i].id);
                         printf("dob :");
                         printf("%d:%d:%d\n",db[i].birth.day,db[i].birth.month,db[i].birth.year);
                         printf("percenteage :");
                         printf("matric percentage :");
                         printf("%.2f\n",db[i].per.matric);
                         printf("inter percentage :");
                         printf("%.2f\n",db[i].per.inter);
                         printf("graduation percentage :");
                         printf("%.2f\n",db[i].per.graduation);
                         printf("contact number :");
                         printf("%s\n",db[i].contact);
                         printf("enter email :");
                         printf("%s\n",db[i].email);
                }
        }
        if(flag==0)
                printf("not found\n");
        }
}
