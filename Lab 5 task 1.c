#include<stdio.h>
int main() {
    char ch1, ch2, ch3;
	int vowels = 0;
	int consonants = 0;
	
	printf("Enter first character:");
	scanf("%c", &ch1);
	printf("Enter second character:");
	scanf(" %c", &ch2);
	printf("Enter third character:");
	scanf(" %c", &ch3);
	
	ch1 = tolower(ch1);
	ch2 = tolower(ch2);
	ch3 = tolower(ch3);
	
	if (ch1 == 'a' || ch1 == 'e' || ch1 == 'i' || ch1 == 'o' || ch1 == 'u') {
		++vowels;
	}
	 else
	  {
		++consonants;
	}
	if (ch2 =='a'|| ch2 == 'e' || ch2 == 'i' || ch2 == 'o' || ch2 == 'u') {
		++vowels;
	} 
	else
	 {
		++consonants;
	}
	if (ch3 == 'a' || ch3 == 'e' || ch3 == 'i' || ch3 == 'o' || ch3 == 'u') {
		++vowels;
	} 
	else
	{
		++consonants;
	}
	printf("\nTotal vowels: %d\n", vowels);
	printf("\nTotal consonants: %d\n", consonants);
	return 0;
}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	


