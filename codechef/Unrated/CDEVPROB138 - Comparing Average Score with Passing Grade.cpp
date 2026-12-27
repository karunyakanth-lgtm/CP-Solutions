#include <stdio.h>

int main() {
    int totalMarks = 420;  // Total marks obtained by the student
    int numSubjects = 5;   // Number of subjects
    int passingGrade = 70; // Passing grade

    // Calculate the average score using division operator
    int averageScore = totalMarks / numSubjects;

    // Your task: Use the Greater Than operator to check if averageScore is greater than passingGrade
    printf("Has the student passed? %d\n", averageScore > passingGrade);   

    return 0;
}