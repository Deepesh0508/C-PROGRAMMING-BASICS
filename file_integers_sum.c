#include<stdio.h>
#include<stdlib.h>
int main()
{
    FILE *fh;int n,num,sum=0;
    fh=fopen("DATA.TXT","w+");
    printf("ENTER HOW MANY INTEGERS: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
       printf("ENTER THE %d INTEGER: ",i+1);
       scanf("%d",&num);
       sum=sum+num;
       putw(num,fh);
    }
    fseek(fh,0,SEEK_SET);
    int temp;
    for(int i=0;i<n;i++)
    {
       printf("%d\n",getw(fh));
    }
     fseek(fh,0,SEEK_END);
     putw(sum,fh);
     fseek(fh,0,SEEK_SET);
    int rem;
    for(int i=0;i<n+1;i++)
    {
      printf("%d\n",getw(fh));
    }
    fclose(fh);
    return 0;
}
