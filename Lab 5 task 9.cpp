#include<stdio.h>
int main() {
	int PIN;
	int total_balance = 5000;
	int remaining_balance ;
	int withdrawal_amount;
	
	printf("Enter a 4-digit PIN : ");
	scanf("%d", &PIN);
	
	
	if(PIN < 1000 || PIN > 9999) {
		printf("Please enter a PIN in given range\n");
	}
	else {
		printf("Enter withdrawal amount : ");
    	scanf("%d", &withdrawal_amount);
	
	     if(withdrawal_amount <= total_balance) {
	     	remaining_balance = total_balance - withdrawal_amount;
	     	
	     	printf("Remainig Balance = %d \n");
	     }
	     else {
	     	printf("You have Insufficient Balance\n");
	     }
	}
	return 0;
	
}

