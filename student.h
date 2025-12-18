#include<stdio.h>
extern int cnt;
typedef struct
{
        int day;
        int month;
        int year;
}dob;
typedef struct
{
        float matric;
        float inter;
        float graduation;
}marks;
typedef struct
{
        char name[20];
        char id[20];
        dob birth;
        marks per;
        char contact[20];
        char email[20];
}student;
student* add(student*);
void print(student*);
student* del(student*);
void find(student*);
void editname(student*);
void editcontact(student*);
void editemail(student*);
void editpercentage(student*);
void rev(student*);
