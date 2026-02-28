#include<stdio.h>
void information(char[], int, char[], char[]);

int main()
{
    printf("My Personal Information from C program.\n\n");
    char name[100] = "Shadhon Kumar";
    int age = 23;
    char roll[100] = "2414214";
    char university_name[1111] = "\"Jashore University of Science and Technology.\"";

    information(name,age,roll,university_name);
    getch();
    return 0;
}
void information(char name[], int age, char roll[], char uni_name[])
{
    printf("My name is\t:%s\nMy age is\t:%d\nMy Roll is\t:%s\nI am a student from %s\n",name,age,roll,uni_name);
}

