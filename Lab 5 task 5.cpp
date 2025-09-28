#include <stdio.h>

int main() {
    int marks1, marks2, marks3, largest;

    
    printf("Enter first student's marks: ");
    scanf("%d", &marks1);

    printf("Enter second student's marks: ");
    scanf("%d", &marks2);

    printf("Enter third student's marks: ");
    scanf("%d", &marks3);

    
    largest = (marks1 > marks2) ? 
                ((marks1 > marks3) ? marks1 : marks3) : 
                ((marks2 > marks3) ? marks2 : marks3);


    printf("The largest marks are: %d\n", largest);

    return 0;
}
