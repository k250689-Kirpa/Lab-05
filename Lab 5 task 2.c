//Question 2:
//Write a C program using nested ternary operators only.
//Number Classification
//A teacher wants a program to classify an integer entered by the user:
//? If the number is divisible by 2 ? display &quot;Even&quot;.
//? Else if divisible by 3 ? display &quot;Divisible by 3&quot;.
//? Otherwise ? display &quot;Odd and not divisible by 3&quot;.
#include<stdio.h>
int main() {
	
	int a;
	printf("Enter a number:");
	scanf("%d", &a);
	
	(a%2 == 0)?  printf("Even"):((a%3 == 0)?  printf("Divisible by 3"): printf("Odd & not divisible by 3"));
	return 0;
}
