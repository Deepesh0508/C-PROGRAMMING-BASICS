#include<stdio.h>
int main()
{
    int n;
    printf("ENTER THE NUMBER OF ELEMENTS: ");
    scanf("%d",&n);
    int num[n];
    printf("ENTER THE NUMBERS\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&num[i]);
    }
    printf("ENTERED ELEMENTS ARE\t");
    for(int i=0;i<n;i++)
    {
        printf("%d\t",num[i]);
    }
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-1;j++)
        {
          if(num[j]>num[j+1])
          {
            int temp=num[j];
            num[j]=num[j+1];
            num[j+1]=temp;
          }
        }
    }
    printf("\nSORTED ARRAY:\t");
    for(int i=0;i<n;i++)
    {
        printf("%d\t",num[i]);
    }
    printf("\nELEMENT TO SEARCH:");
    int search;
    scanf("%d",&search);
    int head=0;
    int bottom=n-1;
    int mid=(head+bottom)/2;
    while(1)
    {
    if(head<=bottom)
    {

       if (num[mid]==search)
       {
        printf("ELEMENT FOUND AT %d",mid);
        break;
       }
       else if(num[mid]>search)
       {
         bottom=mid-1;
         mid=(head+bottom)/2;
         
       }
       else if(num[mid]<search)
       {
        head=mid+1;
        mid=(head+bottom)/2;
       }
    }
    else{ printf("ELEMENT NOT FOUND ");break;}
    }
    return 0;
