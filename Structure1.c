#include<stdio.h>
struct person
{
    int age;
    float salary;
};
int main()
{
    struct person person1,person2;
    person1.age=23;
    person2.age=43;
    person1.salary=1234.1221;
    person2.salary=3281.2131;
    printf("Person-1 Information:\nAge\t=%d\nSalary\t=%.3f\n"
           "\n\nPerson-2 Information:\nAge\t=%d\nSalary\t=%.3f\n",
           person1.age,person1.salary,person2.age,person2.salary);
    getch();
}
