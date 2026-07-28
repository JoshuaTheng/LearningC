#include <stdio.h>

int chars(void) {
int characters = printf("helloo\n"); //prints number of characters including the escape sequence "n"
printf("%d\n", characters);
return 0;
}

int score(void) {
int said = 0;
printf("What's your score?");
scanf("%d", &said);
printf("You are currently at %d over par\n", said);
return 0;
}

double health(void) {
    double height = 0;
    double weight = 0;
  
    printf("what is your height in meters and weight in kg?\n");

    scanf("%lf %lf", &height, &weight); // C programming reads in order and each %lf corresponds with height and weight respectively
    double bmi = weight/(height * height); // C programming doesn't understand ^2

    printf("Your height is %lf, your weight is %lf, your BMI is %f\n", height, weight, bmi); // BMI uses only %f because it never used scanf
    return 0;
}

int main(void) {


double price = 19.99;
char grade = 'B';
printf("Price: %f, Grade: %c\n", price, grade);

chars();

  printf("%-10s %8s\n", "Item", "Price");//%-10s - "Item" gets 10 characters, left-aligned... %8s — "Price" gets 8 characters, right-aligned
    printf("%-10s %8s\n", "----", "-----");
    printf("%-10s %8.2f\n", "Pen", 1.5);
    printf("%-10s %8.2f\n", "Notebook", 4.25);

score();
health();
return 0;
}
