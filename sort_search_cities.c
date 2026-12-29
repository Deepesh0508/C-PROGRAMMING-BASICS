#include<string.h>
#include<stdio.h>
int main()
{   
    int n;
    printf("ENTER HOW MANY CITIES: ");
    scanf("%d",&n);
    char city[n][50];
    printf("ENTER THE CITIES\n");
    for(int i=0;i<n;i++)
    {
        scanf(" %99[^\n]",city[i]);
    }
    printf("BEFORE ARRANGING:\n");
    for(int i=0;i<n;i++)
    {
        printf("%s\n",city[i]);
    }
    for(int i=0;i<n-1;i++)
    {
    for(int j=0;j<n-1;j++)
    {
    if(strcmp(city[j],city[j+1])>0)
    {
       char temp[50];
       strcpy(temp,city[j]);
       strcpy(city[j],city[j+1]);
       strcpy(city[j+1],temp);
    }
    }
    }
    printf("AFTER ARRANGING:\n");
    for(int i=0;i<n;i++)
    {
        printf("%s\n",city[i]);
    }
printf("ENTER CITY TO SEARCH:\n");
char search[50];int found=0;
scanf(" %99[^\n]",search);
for(int i=0;i<n;i++)
{
    if(strcmp(search,city[i])==0)
    {
        printf("CITY FOUND AT %d POSITION",i+1);
       found=1;
       break;
    }
}
if(!found) printf("CITY NOT FOUND!!");
    return 0;
}
