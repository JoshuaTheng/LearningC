#include <stdio.h>
// This lesson is all about showing how to make functions outside of the main to keep it clean and simple.


// 1. Defining our mini-machine
float calculateTax(float price) {
    float tax = price * 0.10;
    return tax; // Handing the result back to the user
}



int main(void){
    printf("The terminal works\n");


float iPhone_Price = 999.99;

printf("How much does the iPhone you want to buy cost?\n");
scanf("%f", &iPhone_Price);

printf("The tax on a $%.2f iPhone is $%.2f\n", iPhone_Price, calculateTax(iPhone_Price));

    
    return 0;
}