#include<stdio.h>
#include<stdlib.h>
void minmax(int*arr,int n,int *max,int *min)
{
    *max=*arr;
    *min=*arr;
    for(int i=0;i<n;i++)
    {
        if(*max<*(arr+i))
        {
            *max=*(arr+i);
        }
        if(*min>*(arr+i))
        {
            *min=*(arr+i);
        }

    }
    printf("MAXIMUM ELEMENT IS: %d\nMINIMUM ELEMENT IS: %d\n",*max,*min);

}
int main()
{
    int arr[100],min,max,n;
    printf("ENTER HOW MANY ELEMENTS : ");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("ENTER THE %d value: ",i+1);
        scanf("%d",arr+i);
    }
    minmax(arr,n,&max,&min);
    return 0;
}
