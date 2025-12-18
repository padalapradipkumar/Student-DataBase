#include"student.h"
#include<stdlib.h>
#include<stdio_ext.h>
#include<string.h>
student* add(student*db)
{
        int flag=0;
        db=realloc(db,(cnt+1)*sizeof(student));
        __fpurge(stdout);
        printf("enter the student name\n");
        scanf(" %[^\n]",db[cnt].name);
        printf("enter the student id\n");
        scanf("%s",db[cnt].id);
        printf("enter dob\n");
        do
        {
        if(flag>0)
        {
                printf("you enter invalid day enter again\n");
        }
        printf("enter day :");
        scanf("%d",&db[cnt].birth.day);
        flag++;
        }while(!(db[cnt].birth.day>0&&db[cnt].birth.day<=31));
        flag=0;
        do
        {
         if(flag>0)
        {
                printf("you enter invalid month enter again\n");
        }
        printf("enter month :");
        scanf("%d",&db[cnt].birth.month);
        flag++;
        }while(!(db[cnt].birth.month>0&&db[cnt].birth.month<13));
        flag=0;
        do
        {
         if(flag>0)
        {
                printf("you enter invalid year enter again\n");
        }
        printf("enter year :");
        scanf("%d",&db[cnt].birth.year);
        flag++;
        }while(!(db[cnt].birth.year>1800&&db[cnt].birth.year<2025));
        flag=0;
        do
        {
         if(flag>0)
        {
                printf("you enter invalid percenteage enter again\n");
        }
        printf("enter matric percenteage\n");
        scanf("%f",&db[cnt].per.matric);
        flag++;
        }while(!(db[cnt].per.matric<=100.00));
        flag=0;
        do
        {
         if(flag>0)
        {
                printf("you enter invalid percenteage enter again\n");
        }
        printf("enter inter percenteage\n");
        scanf("%f",&db[cnt].per.inter);
        flag++;
        }while(!(db[cnt].per.inter<=100.00));
        flag=0;
         do
        {
         if(flag>0)
        {
                printf("you enter invalid percenteage enter again\n");
        }
        printf("enter graduation percenteage\n");
        scanf("%f",&db[cnt].per.graduation);
        flag++;
        }while(!(db[cnt].per.graduation<=100.00));
        printf("enter contact number\n");
        scanf("%s",db[cnt].contact);
        printf("enter email\n");
        scanf("%s",db[cnt].email);
        for(int i=0;i<cnt;i++)
        {
                if(!(strcmp(db[cnt].id,db[i].id)))
                {
                        printf("this id is already in database\n");
                        db=realloc(db,(cnt)*sizeof(student));
                        return db;
                }

        }
        cnt++;
        return db;
}
