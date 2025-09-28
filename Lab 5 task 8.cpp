#include<stdio.h>

int main() {
    char section;
    char coffee_size;
    int num_coffee, final_bill, coffee_price;
    char combo_offers[50]; 
    int discount;
    char coffee_type;

    printf("Please enter a section(C = Coffee Shop, B = Burger Hub, I = Ice Cream Parlour): ");
    scanf(" %c", &section);  

    if (section == 'B' || section == 'I') {
        printf("Your order will be handled by %c\n", section); 
    }
    else if (section == 'C') {
        printf("Please choose a size of your coffee (S = Small, M = Medium, L = Large): ");
        scanf(" %c", &coffee_size);

        printf("Please enter number of coffees you want :");
        scanf("%d", &num_coffee);

        if (num_coffee > 1) {
            printf("You are advised to check our combo offers\n");
        }
        else {
            final_bill = coffee_price;
        }

         printf("Please enter your coffee type (R = Regular, C = Cappuccino, L = Latte): ");
        scanf(" %c", &coffee_type);

        printf("Your final bill is %d\n", final_bill);
    }

    return 0;
}
		
 	

