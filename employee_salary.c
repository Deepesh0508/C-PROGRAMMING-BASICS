#include<stdio.h>
struct Employee
{
    int emp_id;
    char name[50];
    float basic_pay;
    float net_salary;
};
void calculateSalary(struct Employee emp[],int n)
{
   for(int i=0;i<n;i++)
   {
     emp[i].net_salary=emp[i].basic_pay+0.2*emp[i].basic_pay;
   }
}
void display(struct Employee emp[],int n)
{  
   printf("%8s%8s%8s%8s\n","ID","NAME","BASIC PAY","NET SALARY");
   for (int i=0;i<n;i++)
   {
    printf("%-8d%-8s%-8f%-8f\n",emp[i].emp_id,emp[i].name,emp[i].basic_pay,emp[i].net_salary);
   }
}
int main()
{
    int n;
    printf("ENTER HOW MANY RECORDS: ");
    scanf("%d",&n);
    struct Employee emp[n];
    for(int i=0;i<n;i++)
    {
        printf("ENTER THE ID: ");
        scanf("%d",&emp[i].emp_id);
        printf("ENTER NAME: ");
        scanf(" %49[^\n]",emp[i].name);
        printf("ENTER BASIC PAY: ");
        scanf("%f",&emp[i].basic_pay);
    }
    calculateSalary(emp,n);
    display(emp,n);
}
