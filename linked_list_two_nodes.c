include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node* next;
};
int main()
{
    int data1,data2;
    printf("ENTER THE VALUE FOR THE FIRST NODE: ");
    scanf("%d",&data1);
    printf("ENTER THE VALUE FOR SECOND NODE: ");
    scanf("%d",&data2);
    struct Node *FIRST=(struct Node*)(malloc(sizeof(struct Node)));
    struct Node *SECOND=(struct Node*)(malloc(sizeof(struct Node)));
    if(FIRST==NULL||SECOND==NULL)
    {
        free(FIRST);
        free(SECOND);
        return 0;
    }
    FIRST->data=data1;
    SECOND->data=data2;
    FIRST->next=SECOND;
    SECOND->next=NULL;
    struct Node *temp=FIRST;
    while (temp!=NULL)
    {
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
    free(FIRST);
    free(SECOND);
    FIRST=NULL;
    SECOND = NULL;
    return 0;
}
