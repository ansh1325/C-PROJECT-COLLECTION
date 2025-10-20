#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

int main(){

    int numberofstudents;
    
    
    printf("Enter the Number of Students you want to enter\n");
    scanf("%d",&numberofstudents);

    struct Student Students[numberofstudents];
    
    for(int i=0;i<numberofstudents;i++){
        printf("Enter the Name of Student %d \n",i+1);
        scanf("%49s",Students[i].name);
        printf("Enter their Roll Number \n");
        scanf("%d",&Students[i].roll);
        printf("Marks \n");
        scanf("%f",&Students[i].marks); 
    }

    printf("Student Details\n");
        for(int i=0;i<numberofstudents;i++){
            printf("Student %d\n",i+1);
            printf("Name: %s\n",Students[i].name);
            printf("Roll No: %d\n",Students[i].roll);
            printf("Marks: %.2f\n\n",Students[i].marks);
        
        }


    return 0;
}