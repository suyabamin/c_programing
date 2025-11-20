#include<stdio.h>
#include<string.h>

struct student {
char name[50];
int age;
float marks;
};

int main(){

struct student arr[4];
for(int i=0;i<2;i++){
    printf("Enter student %d Name=",i+1);
    fgets(arr[i].name, sizeof(arr[i].name), stdin);
    printf("Enter the age of student %d=",i+1);
    scanf("%d",&arr[i].age);
    printf("Enter The marks of student %d=",i+1);
    scanf("%f",&arr[i].marks);
    getchar();
    printf("\n");

}
for(int i=0;i<2;i++){
    printf("Enter student %d information=\n",i+1);
    printf("Name=%s\n",arr[i].name);
    printf("the age of student %d\n",arr[i].age);
    printf("The marks of student %f\n",arr[i].marks);
    printf("\n");
}

return 0;
}
