#include<stdio.h>
int main() {
	int time;
	char lightColor;
	
	printf("Enter light color of traffic signal (R=Red, G=Green, Y=Yellow): ");
	scanf(" %c", &lightColor);
	
	if(lightColor == 'R') {
		
		printf("Enter time of the day (in 24-hour format):");
     	scanf("%d", &time);
	
	    if(time < 2200) {
	       printf("Stop and wait!\n");
        }
	    else {
	  	   printf("Stop, but night caution allowed!\n");
	    }
	  
    }
	
	else if(lightColor == 'Y') {
    	printf("Get Ready\n");
	}
	
	else if(lightColor == 'G') {
        printf("Go.\n");
	}
	
	else {
		printf("Invalid Signal\n");
	}
	
	return 0;
	
	}
