#include<stdio.h>
int main() {
	int percentage;
	char midterm;
	char examfee;
	
	
	printf("Enter your attendance percentage: ");
	scanf("%d", &percentage);
	
	if (percentage < 75) {
		printf("You are not eligible for the final exam\n");
	}
		
	else {
		printf("Have you cleared your midterm examination? (P, F): ");
		scanf(" %c", &midterm);
		
		if (midterm == 'F') {
			printf("You are not eligible for the final exam\n");
		}
		
		else {
			printf("Have you paid the exam fee? (Y, N): ");
			scanf(" %c", &examfee);
			
			if (examfee == 'N') {
				printf("Please clear your dues to appear in the final exam.\n");
			}
			
			else {
				printf("You are eligible for the final exam.\n");
			}
		}
	}
	
	return 0;
}
