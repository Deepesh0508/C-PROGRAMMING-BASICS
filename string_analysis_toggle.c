#include<stdio.h>
int main()
{
    char str[100];int con=0;int vowel=0;int number=0;int space=0;
    printf("ENTER THE STRING TO ANALYSE:\n");
    scanf(" %99[^\n]",str);
    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]>='A'&&str[i]<='Z')
        {
            if(str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U')
           {
              ++vowel;
           }
           else ++con;
        str[i]=str[i]+32;
        }
        else if(str[i]>='a'&& str[i]<='z')
        {
            if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
            {
              ++vowel;
            }
            else ++con;
        str[i]=str[i]-32;
        }
        else if(str[i]==' ') ++space;
        else if(str[i]>='0' && str[i]<='9') ++number;

    }
    printf("NO OF\nVOWELS:%d\nCONSONANTS:%d\nSPACES:%d\nDIGITS:%d\n",vowel,con,space,number);
    printf("\n");
    for(int i=0;str[i]!='\0';i++)
        printf("%c",str[i]);

    return 0;
