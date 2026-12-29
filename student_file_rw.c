#include<stdio.h>
#include<stdlib.h>
int main()
{
    FILE*fh;
    fh=fopen("student.txt","w+");
    printf("ENTER HOW MANY RECORDS: ");int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        char name[50];int roll;char grade;
        printf("ENTER NAME: ");scanf(" %49[^\n]",name);
        printf("ENTER ROLL NUMMBER: ");scanf("%d",&roll);
        printf("ENTER GRADE: ");scanf(" %c",&grade);
        fprintf(fh,"%s\n%d\n%c\n",name,roll,grade);

    }
    fseek(fh,0,SEEK_SET);
    for(int j=0;j<n;++j)
    {
    char name[50];int roll; char grade;
    fscanf(fh,"%s",name);fscanf(fh,"%d",&roll);fscanf(fh," %c",&grade);
    printf("%s\t%d\t%c\n",name,roll,grade);
    }
    fclose(fh);
}
