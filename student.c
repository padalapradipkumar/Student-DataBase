#include<stdio.h>
#include<stdlib.h>
#include"student.h"
#include<stdio_ext.h>
int cnt=0;
int main()
{
        student *db=NULL;
        while(1)
        {
                char ch;
                int num;
                printf("a : Add a new student record\n");
                printf("p : Print the records from database\n");
         //     printf("s : Save the database in a file\n");
                printf("d : Delete a record\n");
                printf("e : Edit a record\n");
                printf("f : Find a student\n");
                printf("r : Reverse the records (display only)\n");
                printf("q : Quit\n");
                __fpurge(stdin);
                scanf("%c",&ch);
                switch(ch)
                {
                        case 'a':db=add(db);
                                 break;
                        case 'p':print(db);
                                 break;
                        case 'd':db=del(db);
                                 break;
                        case 'f':find(db);
                                 break;
                        case 'e':printf("1 :for edit name\n");
                                 printf("2 :for edit contact\n");
                                 printf("3 :for edit dob\n");
                                 printf("4 :for edit email\n");
                                 printf("5 :for edit percenteage\n");
                                 scanf("%d",&num);
                                 switch(num)
                                 {
                                         case 1:editname(db);
                                                break;
                                         case 2:editcontact(db);
                                                break;
                                         case 3:editdob(db);
                                                break;
                                         case 4:editemail(db);
                                                break;
                                         case 5:editpercentage(db);
                                                break;
                                 }
                                 break;
                        case 'r':rev(db);
                                 break;
                        case 'q':exit(0);
                }
        }
}
