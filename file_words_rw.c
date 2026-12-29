#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n;FILE *fh;
    printf("ENTER HOW MANY WORDS: ");
    scanf("%d",&n);
    fh=fopen("DATA.txt","w+");
    char str[n][50];
    for(int i=0;i<n;i++)
    {
        printf("ENTER THE %d WORD: ",i+1);
        scanf("%s",str[i]);
        fprintf(fh,"%s\n",str[i]);
    }
    fseek(fh,0,SEEK_SET);
    char temp[n][50];
    for(int i=0;!feof(fh)&& i<n;i++)
    {
        fscanf(fh,"%s\n",temp[i]);       
    }
    for(int i=0;i<n;i++)
    {
        printf("%s\n",temp[i]);
    }
    fclose(fh);
    return 0;
}
