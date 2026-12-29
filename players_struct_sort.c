#include<stdio.h>
#include<stdlib.h>
struct PLAYERS
{
  char name[100];
  int age;
  int matches_played;
  int total_runs;
  float avg;
};
void input (struct PLAYERS *player,int n)
{
    for(int i=0;i<n;i++)
    {
        printf("ENTER THE DETAILS OF PLAYER %d\n",i+1);
        printf("ENTER THE NAME: ");
        scanf(" %99[^\n]",(player+i)->name);
        printf("ENTER THE AGE: ");
        scanf("%d",&(player+i)->age);
        printf("ENTER THE MATCHES PLAYED: ");
        scanf("%d",&(player+i)->matches_played);
        printf("ENTER THE TOTAL RUNS: ");
        scanf("%d",&(player+i)->total_runs);
        (player+i)->avg=(player+i)->total_runs/(float)(player+i)->matches_played;
    }
}
void sort(struct PLAYERS *player,int n)
{
    for(int i=0;i<n-1;i++)
    {
      for(int j=0;j<n-1;j++)
      {
        if(((player+j)->avg)<((player+j+1)->avg))
        {
            struct PLAYERS temp=*(player+j);
            *(player+j)=*(player+j+1);
            *(player+j+1)=temp;
        }
      }
    }
}
void display(struct PLAYERS *player,int n)
{   
    
    printf("%-15s%-8s%-8s%-8s%-8s\n\n","NAME","AGE","MATCHES ","RUNS","AVG");
    for(int i=0;i<n;i++)
    {
       printf("%-15s%-8d%-8d%-8d%-8.2f\n",(player+i)->name,(player+i)->age,(player+i)->matches_played,(player+i)->total_runs,(player+i)->avg); 
    }
}
int main()
{
  int n;
  printf("ENTER HOW MANY PLAYERS: ");
  scanf("%d",&n);
  if (n==0)
  {
     printf("INVALID CHOICE\n");
    return 0;
  }
  struct PLAYERS *player=(struct PLAYERS*)malloc(n*sizeof(struct PLAYERS));
  input(player,n);
  sort(player,n);
  display(player,n);

free(player);
return 0;
}
