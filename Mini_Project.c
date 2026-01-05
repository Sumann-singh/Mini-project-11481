#include <stdio.h>
int main(){
    int n;
    float marks[10], total=0, percentage;
    printf("Enter number of Subjects: ");
    scanf("%d", &n);
    
    for(int i=0; i<n; i++){
        printf("Enter marks of subject %d :", i+1);
        scanf("%f", &marks[i]);
        total=total+marks[i];
    }

    percentage = total/n;
    
    printf("Total marks = %f\n", total);
    printf("Percentage = %f\n", percentage);

    if(percentage>=90){
        printf("Grade A+");
    }
    else if(80<=percentage<90){
        printf("Grade A");
    }
    else if(75<=percentage<80){
        printf("Grade B");
    }
    else if(60<=percentage<75){
        printf("Grade C");
    }
    else if(45<=percentage<60){
        printf("Grade D");
    }
    else{
        printf("Fail");
    }
    return 0;
}