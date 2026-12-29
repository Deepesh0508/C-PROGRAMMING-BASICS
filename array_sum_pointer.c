#include<stdio.h>
int main()
{   
    int n;printf("ENTER HOW MANY ELEMENTS: ");
    scanf("%d",&n);
    int a[n];int sum=0;
    int *ptr=a;
    for(int i=0;i<n;i++)
    {
        scanf("%d",a+i);
    }
    for(int i=0;i<n;i++)
    {
      sum+=*(ptr+i);
    }
    printf("%d",sum);
}
