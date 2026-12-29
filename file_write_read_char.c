#include<stdio.h>
#include<stdlib.h>
int main()
{
  char str[100];
  FILE *fh;
  fh=fopen("DATA.txt","w");
  if(fh==NULL)
  {
    printf("ERROR IN OPENING FILE!!");
    return 0;
  }
  printf("ENTER THE STRING: ");
  scanf(" %99[^\n]",str);
  for(int i=0;str[i]!='\0';++i)
  { 
    fputc(str[i],fh);
  }
  fclose(fh);
  fh=fopen("DATA.txt","r");
  int ch;
  while((ch=fgetc(fh))!=EOF)
    printf("%c",ch);
  fclose(fh);
  return 0;
  
}
