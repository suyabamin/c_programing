#include<stdio.h>
#include<string.h>
struct student{
char name[100];
char id[100];
float cgpa;
};
int main(){
struct student student1,student2;
 strcpy(student1.name, "sunny");
 strcpy(student1.id, "0112330236");
student1.cgpa=2.36;
strcpy(student2.name, "li");
 strcpy(student2.id, "01123302372222");
student2.cgpa=2.35;

printf("Name=%s\n",student1.name);
printf("id=%s\n",student1.id);
printf("cgpa=%f\n",student1.cgpa);
printf("Name=%s\n",student2.name);
printf("id=%s\n",student2.id);
printf("cgpa=%f\n",student2.cgpa);
return 0;
}
