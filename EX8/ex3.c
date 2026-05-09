#include<stdio.h>
#include<stdlib.h>
struct employee
{
    int employeeid;
    char name[50];
    float salary;
    char designation[50];
};
int main()
{
    int i;
    struct employee e1,e2,e3;
    struct employee *employees[3]={&e1,&e2,&e3};
    employees[3]=(struct employee *) malloc (sizeof(struct employee));
    if(employees==NULL)
    {
        printf("the memory allocation failed\n");
    }
    for(i=0;i<3;i++)
    {
        printf("input the details for employee %d:\n",i+1);
        printf("employee id:");
        scanf("%d",&employees[i]->employeeid);
        printf("name:");
        scanf("%s",employees[i]->name);
        printf("salary:");
        scanf("%f",&employees[i]->salary);
        printf("designation:");
        scanf("%s",employees[i]->designation);
    }
    struct employee *highestsalary=&e1;
    {
        for(i=1;i<3;i++)
        {
            if(employees[i]->salary>highestsalary->salary)
            {
                highestsalary=employees[i];
            }
        }
    }
    printf("employee with highest salary\n");
    printf("employee id=%d\n",highestsalary->employeeid);
    printf("name=%s\n",highestsalary->name);
    printf("salary=%2.f\n",highestsalary->salary);
    printf("designation=%s\n",highestsalary->designation);
    return 0;
}
