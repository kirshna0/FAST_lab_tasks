// to ask user there marks and calculating percentage
//percentage calculator
#include <stdio.h>

int main(){
     float Marks1,Marks2,Marks3; // obtained marks
     float TotalMarks; // considering every subject has equal total number of marks i.e 100
     printf("Enter obtained marks for subject 1\n");
     scanf("%f", &Marks1);
     printf("Enter obtained marks for subject 2\n");
     scanf("%f", &Marks2);
     printf("Enter obtained marks for subject 3\n");
     scanf("%f", &Marks3);
     printf("Enter total marks in each subject\n");
     scanf("%f", &TotalMarks);
     float percentage = ((Marks1+Marks2+Marks3)*100)/(3*TotalMarks);
     printf("Percentage is %f ", percentage);
     return 0;
     
}