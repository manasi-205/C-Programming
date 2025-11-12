#include<stdio.h>
struct employee
{
    char name[20];
    int eid;
    float sal;
}emp;
void display();
int main()
{
    printf("enter employee name,eid,esal\n");
    scanf("%s%d%f",emp.name,&emp.eid,&emp.sal);
    display();
}
void display()
{
    printf("name=%s\neid=%d\nsal=%f",emp.name,emp.eid,emp.sal);

}
