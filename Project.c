#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
void book();
void addbooks();
void searchbooks();
void searchbooks1();
void issued_books();
void view_issuebooks();
char d=0;
struct books
{
    int quantity;
    char bname[100];
    char aname[100];
    char cat[100];
    char sname[100];
    int phone;
    int fine;
    int issueddd;
    int issuedmm;
    int issuedyy;
    int duedd;
    int duemm;
    int dueyy;
    int rdd;
    int rmm;
    int ryy;
} a;
char t;
int main(void)
{
    book();
}
void book()
{
    int d;
    printf("1:Add books\n2:Search books by books name\n3:Search books by author name\n4:Issue books\n5:View issue books\n6:Close function");
    scanf("%i",&d);
    switch(d)
    {
    case 1:
        addbooks();
        break;
    case 2:
        searchbooks();
        break;
    case 3:
        searchbooks1();
        break;
    case 4:
        issued_books();
        break;
    case 5:
        view_issuebooks();
        break;
    case 6:
        exit(1);
        break;
    default:
        book();
    }
}
void addbooks(void)
{
    FILE *file;
    file=fopen("books.txt","a");
    printf("Enter your category of books: ");
    fflush(stdin);
    scanf("%s",&a.cat);
    printf("\nEnter your name of books: ");
    fflush(stdin);
    scanf("%s",&a.bname);
    printf("\nEnter your author of books: ");
    fflush(stdin);
    scanf("%s",&a.aname);
    printf("\nEnter your quantity of books: ");
    scanf("%i",&a.quantity);
    fprintf(file," %s %s %s %i\n\n",a.cat,a.bname,a.aname,a.quantity);
    fclose(file);
    printf("The record is successfully added in the list\n");
    printf("Do you want to do it again(Y/N): ");
    scanf("%s",&t);
    if(toupper(t)=='Y')
    {
        addbooks();
    }
    else
    {
        book();
    }
}
void searchbooks()
{
    FILE *file;
    file=fopen("books.txt","rb");
    char s[40];
    printf("Enter your books name: ");
    fflush(stdin);
    scanf("%s",&s);
    int found=0;
    printf("Category\t\t\tName\t\t\tAuthor\t\t\tQuantity\n");
    while(fscanf(file," %s %s %s %i\n\n",&a.cat,a.bname,a.aname,&a.quantity)!=EOF)
    {
        if(strcmp(s,a.bname)==0)
        {
            found=1;
            printf("      %s\t\t",a.cat);
            printf("        %s\t\t",a.bname);
            printf("         %s\t\t\t",a.aname);
            printf("        %i\t\n",a.quantity);
        }
    }
    if(!found)
        printf("No record\n");
    fclose(file);
    printf("Press any key to return main menu\n");
    book();
}
void searchbooks1()
{
    FILE *file;

    file=fopen("books.txt","rb");

    char s[40];

    printf("Enter your author name: ");
    fflush(stdin);
    scanf("%s",&s);

    int found=0;

    printf("Category\t\t\tName\t\t\tAuthor\t\t\tQuantity\n");

    while(fscanf(file," %s %s %s %i\n\n",&a.cat,a.bname,a.aname,&a.quantity)!=EOF)
    {

        if(strcmp(s,a.aname)==0)
        {
            found=1;

            printf("      %s\t",a.cat);
            printf("       %s\t\t",a.bname);
            printf("       %s\t\t\t",a.aname);

            printf("        %i\t\n",a.quantity);
            //break;
        }

    }
    if(!found)
        printf("No record\n");
    fclose(file);
    //getch();
    printf("Press any key to return main menu\n");
    book();
}

void issued_books()
{

    FILE *file;
    file=fopen("issue.txt","a+");

    if(file==NULL)
    {
        printf("Error:Failed to entry");
    }
    else
    {
        printf("You have to return the book in month witch month you take the books\n");
        char e[100];
        printf("Enter the issued book: ");
        fflush(stdin);
        gets(a.bname);

        printf("Enter the student name: ");
        gets(a.sname);
        printf("Enter the phone number: ");
        scanf("%d",&a.phone);

        printf("Enter your issued date: ");
        scanf("%d %d %d",&a.issueddd,&a.issuedmm,&a.issuedyy);

        printf("Enter your due date: ");
        scanf("%d %d %d",&a.duedd,&a.duemm,&a.dueyy);

        printf("Enter your return date: ");
        scanf("%d %d %d",&a.rdd,&a.rmm,&a.ryy);

        int j,k,p;
        if(a.rdd>a.duedd || a.rmm>a.duemm || a.ryy>a.dueyy)
        {
            j=a.rdd-a.duedd;
            k=(a.rmm-a.duemm)*30;
            p=(a.ryy-a.dueyy)*365;
            a.fine=(j+k+p)*30;
        }
        else
        {
            a.fine=0;
        }
        fprintf(file,"Issued books: %s\nStudent: %s\nIssued date: %d-%d-%d\nDue date: %d-%d-%d\nReturn date: %d-%d-%d\nFine: %d\nPhone: %d\n",a.bname,a.sname,a.issueddd,a.issuedmm,a.issuedyy,a.duedd,a.duemm,a.dueyy,a.rdd,a.rmm,a.ryy,a.fine,a.phone);

        fclose(file);

    }
    int f;

    printf("Try another search?(1/0)");
    scanf("%d",&f);
    if(f==1)
    {
        issued_books();
    }
    else
    {
        book();
    }
}
void view_issuebooks()
{
    FILE *file;
    file=fopen("issue.txt","r");
    char ch[1000];
    if(file==NULL)
    {
        printf("Error sorry to open");
    }
    else
    {
        while(!feof(file))
        {
            fgets(ch,800,file);
            printf("%s",ch);
        }
        fclose(file);
    }
    int u;
    printf("Press 1 numerical key to return main menu:");
    scanf("%d",&u);
    if(u==1)
    {
        book();
    }
    else
    {
        view_issuebooks();
    }
}

