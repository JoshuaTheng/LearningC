#include <stdio.h>

int temp(void){
    int temperature = 0;
    printf("what is the temperature according to the weather app in Farenheit?\n");
    scanf("%d", &temperature);
    if(temperature>=60){ // if statements
        printf("Wear a t-shirt\n");
    }
    if(temperature<60){ // side note: if you want to know if "temp = 5" use temp == 5 in C programming
                        // setting temp = 5 directly forces the temp to equal 5... "!=" checks if thins are not equal
        printf("Wear a jacket\n");
    }
    return 0;
}


//checking if triangle is equillateral, isosceles, or scalene based on user inputs
int triangle(void){
    int a = 1;
    int b = 1;
    int c = 1;
    printf("what are the 3 side lengths of this triangle?\n");
    scanf("%d %d %d", &a, &b, &c);
    if(a == b && b==c){
        printf("your triangle is equillateral\n");
    }
    if((a==b && b != c) || (b==c && a!=c) || (a==c && b!=c)){// || acts as or statements
        printf("your triangle is isoceles\n");
    }
    if(a != b && a != c && b!=c){
        printf("your triangle is scalene\n");
    }
    return 0;
}


int main(void) {

  printf("%-10s %8s\n", "Item", "Price");//"Item" gets 10 characters, left-aligned... %8s — "Price" gets 8 characters, right-aligned
    printf("%-10s %8s\n", "----", "-----");
    printf("%-10s %8.2f\n", "Pen", 1.5);
    printf("%-10s %8.2f\n", "Notebook", 4.25);



for (int number = 1; number <= 100; number++) { //loops... this code searches for prime numbers under 100
    
    int prime = 1;

    for(int i = 2; i < number; i++ ){// checks for if number can be divided by a whole number greater than 1
        if(number % i == 0){
            prime = 0;
            break;
        }
    }

    if(prime == 1){
        printf("\n %d is a prime number\n", number);
    }

}





temp();
triangle();
return 0;
}
