#include<stdio.h>
int main()
{
    FILE *file;
    file=fopen("student.txt","a");
    char name[100];
    int age ,number,n;

    if(file==NULL)
    {
        printf("file does not Exist");
    }
    else
    {
        printf("file exist\n");
        printf("Enter the student quantity=");
        scanf("%d",&n);
             getchar();
        for(int i=0;i<n;i++){
            printf("Enter student%d name =",i+1);
            gets(name);
            printf("Enter the age of student%d=",i+1);
            scanf("%d",&age);
            printf("Enter the phonr number of student%d=",i+1);
            scanf("%d",&number);
            fprintf(file,"\n%s\t\t%d\t\t%d",name,age,number);
            getchar();
        }
        fclose(file);
    }

    return 0;
}
