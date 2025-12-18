#include<stdio.h>
#include<string.h>
#include"student.h"
void editname(student*db)
{
        if(db==NULL)
        {
                printf("database is empty\n");
        }else
        {
        char str[20];
        printf("enter the id of the student:");
        scanf("%s",str);
        for(int i=0;i<cnt;i++)
        {
                if(!(strcmp(db[i].id,str)))
                {
                        printf("enter the new name\n");
                        scanf("%s",db[i].name);
                        printf("update successfully\n");
                        break;
                }
        }
        }
}
void editcontact(student*db)
{
        char str[20];
         if(db==NULL)
        {
                printf("database is empty\n");
        }else
        {
        printf("enter the id of the student:");
        scanf("%s",str);
        for(int i=0;i<cnt;i++)
        {
                if(!(strcmp(db[i].id,str)))
                {
                        printf("enter the new contact number\n");
                        scanf("%s",db[i].contact);
                        printf("update successfully\n");
                        break;
                }
        }
        }
}

void editemail(student*db)
{
         if(db==NULL)
        {
                printf("database is empty\n");
        }else
        {
        char str[20];
        printf("enter the id of the student:");
        scanf("%s",str);
        for(int i=0;i<cnt;i++)
        {
                if(!(strcmp(db[i].id,str)))
                {
                        printf("enter the new new email\n");
                        scanf("%s",db[i].email);
                        printf("update successfully\n");
                        break;
                }
        }
        }
}
void editdob(student*db)
{
         if(db==NULL)
        {
                printf("database is empty\n");
        }else
        {
        int flag=0;
        char str[20];
        printf("enter the id of the student:");
        scanf("%s",str);
        for(int i=0;i<cnt;i++)
        {
                if(!(strcmp(db[i].id,str)))
                {
                       do
                      {
                      if(flag>0)
                      {
                      printf("you enter invalid day enter again\n");
                      }
                      printf("enter day :");
                      scanf("%d",&db[i].birth.day);
                      flag++;
                      }while(!(db[i].birth.day>0&&db[i].birth.day<=31));
                       flag=0;
                       do
                       {
                       if(flag>0)
                       {
                       printf("you enter invalid month enter again\n");
                       }
                       printf("enter month :");
                       scanf("%d",&db[i].birth.month);
                       flag++;
                       }while(!(db[i].birth.month>0&&db[i].birth.month<13));
                       flag=0;
                       do
                       {
                       if(flag>0)
                       {
                        printf("you enter invalid year enter again\n");
                       }
                       printf("enter year :");
                       scanf("%d",&db[i].birth.year);
                       flag++;
                       }while(!(db[i].birth.year>1800&&db[i].birth.year<2025));
                       printf("update successfully\n");
                       break;
                }
        }
        }
}
void editpercentage(student*db)
{
         if(db==NULL)
        {
                printf("database is empty\n");
        }else
        {
        int flag=0;
        char str[20];
        printf("enter the id of the student:");
        scanf("%s",str);
        for(int i=0;i<cnt;i++)
        {
                if(!(strcmp(db[i].id,str)))
                {
                        printf("enter new marks\n");
                 do
                {
                 if(flag>0)
                {
                         printf("you enter invalid percenteage enter again\n");
                }
                printf("enter matric percenteage\n");
                scanf("%f",&db[i].per.matric);
                flag++;
                }while(!(db[i].per.matric<=100.00));
                flag=0;
                do
                {
                 if(flag>0)
                {
                         printf("you enter invalid percenteage enter again\n");
                }
                printf("enter inter percenteage\n");
                scanf("%f",&db[i].per.inter);
                flag++;
                }while(!(db[i].per.inter<=100.00));
                flag=0;
                do
                {
                if(flag>0)
                {
                         printf("you enter invalid percenteage enter again\n");
                }
                printf("enter graduation percenteage\n");
                scanf("%f",&db[i].per.graduation);
                flag++;
                }while(!(db[i].per.graduation<=100.00));
                }
        }
        }
}
