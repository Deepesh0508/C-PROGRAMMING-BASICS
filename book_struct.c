#include<stdio.h>
struct Book
{
    int id;
    char title[50];
    char author[50];
    float price;
};
int main()
{
    int n;float high=0;
    printf("ENTER HOW MANY RECORDS: ");
    scanf("%d",&n);
    struct Book a[n];
    for(int i=0;i<n;i++)
    {
        printf("ENTER THE DETAILS\n");
        printf("ID: ");
        scanf("%d",&a[i].id);
        printf("TITLE: ");
        scanf(" %49[^\n]",a[i].title);
        printf("AUTHOR: ");
        scanf(" %49[^\n]",a[i].author);
        printf("PRICE: ");
        scanf("%f",&a[i].price);
    }
printf("BOOKS PRICED ABOVE 500\n");
struct Book temp;
for(int i=0;i<n;i++)
{
    if(a[i].price>500)
    {
        printf("ID: %d | Title: %s | Author: %s | Price:%f\n",a[i].id,a[i].title,a[i].author,a[i].price);
    }
    if (a[i].price>high) 
    {
    temp=a[i];
    high=a[i].price;
    }
}

printf("MOST EXPENSIVE BOOK:\n");
printf("ID: %d| TITLE: %s| AUTHOR: %s| PRICE: %f",temp.id,temp.title,temp.author,temp.price);
    return 0;
}
