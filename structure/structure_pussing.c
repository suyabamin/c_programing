#include<stdio.h>
#include<string.h>
struct student{
char name[100];
int age;
float marks;
};
void display(struct student s[]){
for(int i=0;i<2;i++){
    printf("Name=%s\n",s[i].name);
    printf("age=%d\n",s[i].age);
    printf("Marks=%f\n",s[i].marks);
}

}
int main(){
struct student stu[2];
for(int i=0;i<2;i++){
    printf("Enter the student %d information-----------------\n",i+1);
    printf("Enter the name of student %d =",i+1);
    gets(stu[i].name);
    printf("Enter the age of student %d =",i+1);
    scanf("%d",&stu[i].age);
    printf("Enter the marks of student %d =",i+1);
    scanf("%f",&stu[i].marks);
    getchar();
}
display(stu);

return 0;
}
