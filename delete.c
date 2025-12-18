#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include"student.h"
student*del(student*db)
{
        char str[20];
        if(db==NULL)
        {
                printf("database is empty\n");
                return db;
        }
        printf("enter the student id to you want to delete from database\n");
        scanf("%s",str);
        for(int i=0;i<cnt;i++)
        {
                if(!(strcmp(str,db[i].id)))
                {
                        memmove(&db[i],&db[i+1],sizeof(student)*(cnt-i-1));
                        cnt--;
                        db=realloc(db,cnt*sizeof(student));
                        printf("delete successfully\n");
                        return db;
                }
        }
        printf("not found\n");
        return db;
}
