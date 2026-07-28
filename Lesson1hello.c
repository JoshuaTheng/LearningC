#include <stdio.h>
#include <stdbool.h> // needed if wanting booleans

int box(void) {
    int length = 5; // variables within {} are kept to this specific scope and is unknown elsewhere
    int width = 3;
    int area = length * width;   // area becomes 15

    printf("The area of this box is %d\n", area);
    return 0;
}

double num = 3.14; //variable using decimals of 6-7 digits of precision. "double" can be used for more precision

char letterGrade = 'A'; //variable using a single character. "string" can be used for multiple characters
char nextLetterGrade = 'A' + 1; // This will give 'B' because in C, characters are represented as integers (ASCII values). 'A' has an ASCII value of 65, so adding 1 gives you 66, which corresponds to 'B'.

void division(void){
double correctDiv = 7.0/3; //must have one of the numbers in "double" form
double wrongDiv = 7/3;
printf("The correct way to divide 7 by 3 is %.3f\n", correctDiv);
printf("The wrong way to divide 7 by 3 is %.3f\n", wrongDiv);

}



int is_passing = 1; // True
int is_finished = 0; // False

int booleans(void) {
    bool is_passing = 1;
    bool is_finished = 0;

    printf("%d\n", is_passing);    // prints 1  (true is stored as 1)
    printf("%d\n", is_finished);   // prints 0  (false is stored as 0)
    return 0;
}

int age(void) {
int ageToday; // variable using whole numbers
printf("How old are you? ");
scanf("%d", &ageToday); // takes user input and stores it in the variable ageToday
printf("You are %d years old in 10 years.\n", ageToday + 10); // prints the user's age in 10 years by adding 10 to the input age
return 0;
}



int main(void) {
    printf("Hello from VS Code!\n");
    box();
    booleans();
    division();
    
  


    printf("PI is %.2f\n", num);
    printf("Your letter grade is %c\n", letterGrade); // prints 'A' as a character
        printf("The ASCII value of your letter grade is %d\n", letterGrade);// prints the ASCII value of 'A' which is 65. This is because characters are stored as integers in C, and 'A' corresponds to the integer value 65 in the ASCII character encoding system.
    printf("The next letter grade is %c\n", nextLetterGrade); // prints 'B' as a character


    age();
    return 0;
}

