#include<stdio.h>
#include<stdlib.h>
struct product
{
    int code;
    char name[50];
    int quantity;
    float price;
};
int main()
{
    FILE*fh;int n;
    fh=fopen("inventory.dat","wb+");
    if (fh==NULL)
    {
        printf("FILE CANT BE OPENED!!");
        return 0;
    }
    printf("ENTER HOW MANY RECORDS: ");
    scanf("%d",&n);
    struct product h[n];
    for(int i=0;i<n;i++)
    {
        printf("ENTER CODE: ");scanf("%d",&h[i].code);
        printf("ENTER NAME: ");scanf(" %49[^\n]",h[i].name);
        printf("ENTER QUANTITY: ");scanf("%d",&h[i].quantity);
        printf("ENTER PRICE: ");scanf("%f",&h[i].price);
        fwrite(&h[i],sizeof(struct product),1,fh);
    }
    fseek(fh,0,SEEK_SET);
    int i=0;float sum=0;
    while(fread(&h[i],sizeof(struct product),1,fh)==1)
    {
        printf("code:%d\nname:%s\nqty:%d\nprice:%f\n",h[i].code,h[i].name,h[i].quantity,h[i].price);
        sum=sum+h[i].quantity*h[i].price;
        i++;
        
    }
    printf("TOTAL INVENTORY VALUE: %f",sum);
    fclose(fh);
    return 0;

}
