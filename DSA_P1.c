#include<stdio.h> 
#include<stdlib.h> 
struct Book {
int id; 
char title[30]; 
char author[50]; 
float price;
int status; /* Available / Issued */
};

struct Book *b; 
int n;
void create() 
{
    int i;
printf("\nEnter number of books: "); 
scanf("%d", &n);
b=(struct Book *)malloc(n*sizeof(struct Book)); 
for (int i = 0; i < n; i++) 
{
printf("\nEnter Book %d details \n", i + 1); 
printf("Book ID: ");
scanf("%d", &b[i].id); 
printf("Title: ");
scanf(" %[^\n]", b[i].title); 
printf("Author: "); 
scanf(" %[^\n]", b[i].author); 
printf("price: "); 
scanf("%f", &b[i].price);
b[i].status = 1;
}
}
void display() 
{
int i;
for(i=0; i<n; i++)
{
printf("\nBook ID:%d",b[i].id);
printf("\nTitle: %s", b[i].title);
printf("\nAuthor: %s", b[i].author);
printf("\nPrice: %.2f", b[i].price);

if(b[i].status==1)

    printf("\nstatus: Available");
    else
    printf("\nstatus: Issued");
}
}

void search()
{
    int id,i;
    printf("Enter Book ID:");
    scanf("%d",&id);
    for(i=0;i<n;i++)
    {
        if(b[i].id==id){
            printf("\nBook Found");
            printf("\nID:%d",b[i].id);
            printf("\nTitle: %s", b[i].title);
            printf("\nAuthor: %s", b[i].author);
            printf("\nPrice: %.2f", b[i].price);
            return;
        }
    }
    printf("\nBook not found.");
}

void issueBook() 
{ 
int id,i;
printf("Enter Book ID to issue: "); 
scanf("%d", &id);
for(i=0;i<n;i++)
{
    if(b[i].id==id)
    {
        if(b[i].status==1)
        {
            b[i].status = 0;
            printf("Book issued successfully.\n");
        }
        else
        printf("Book Already issued.\n");
        return;
    }
}
printf("Book Not Found.\n");
}

void returnBook() 
{ 
int id,i;
printf("Enter Book ID to return: "); 
scanf("%d", &id);
for(i=0;i<n;i++)
{
    if(b[i].id==id)
    {
        if(b[i].status==0)
        {
            b[i].status=1;
            printf("Book Returned Successfully\n");
        }
        else
        printf("Book already available.\n");
        return;
        }
    }
    printf("Book Not Found.\n");
}


int main()
{
    int ch;
    do 
    {
        printf("\n----- LIBRARY MENU-------- \n");
        printf("\n1. Add Book Records");
        printf("\n2. Display All Book Records");
        printf("\n3. Search Book by Book ID");
        printf("\n4. Issue a Book");
        printf("\n5. Return a Book");
        printf("\n6. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &ch);
        switch (ch) 
        {
            case 1:
             create();
              break;
            case 2: 
            display(); 
            break;
            case 3:
             search();
              break;
            case 4: 
            issueBook(); 
            break;
            case 5:
             returnBook();
              break;
            case 6:
            free(b);
             printf("Program Ended\n");
              break;
            default: 
            printf("Invalid choice.\n");
        }
    } while (ch!= 6);
    return 0;
}