#include <stdio.h>
#include <string.h>
#include <stdlib.h>


int write(void){
 // ---- STEP 1: WRITING TO A FILE ----
    // Open a file named "scores.txt" in Write mode
    FILE *fileWritePtr = fopen("scores.txt", "w");

    // CRITICAL SAFETY CHECK: Always ensure the file opened successfully!
    if (fileWritePtr == NULL) {
        printf("Error opening file for writing!\n");
        return 1; 

    }

 // Write data to the file just like using printf
    fprintf(fileWritePtr, "Player1 84\n");
    fprintf(fileWritePtr, "Player2 97\n");

    // Always close your file when done!
    fclose(fileWritePtr);
    printf("Successfully saved data to scores.txt\n\n");
    return 0;

}


int read(void){
    FILE *fileReadPtr = fopen("scores.txt", "r");

    if(fileReadPtr == NULL){
        printf("Error opening file for reading");
        return 1;
    }

    char username[50];
    int score;

    // Read data sequentially matching the formatting layout
    // fscanf returns EOF (End of File) when it runs out of data to read
while(fscanf(fileReadPtr, "%s %d\n", username, &score) != EOF){
    printf("Loaded from file - User: %s Score: %d\n", username, score);
};

    fclose(fileReadPtr);
    printf("successfully read data in scores.txt\n");
    return 0;
}

/*iDynamic memory allocation is the process of manually renting out real estate from the Heap while your program is running. To do this, we import <stdlib.h> and master two critical functions: malloc() and free().
 The Two Essential Dynamic Memory Tools:
 malloc() — Memory Allocation
The function malloc() stands for Memory Allocation. You pass it a single argument: 
the exact number of bytes you want to rent from the Heap.
Because tracking raw byte sizes manually is tedious, we combine malloc() with the sizeof() operator. 
malloc()returns a pointer containing the starting memory address of the rented block.
C*/
int memoryMoney(void){

int totalExpenses;
float totalSum = 0;
printf("How many expenses do you want to report?");
scanf("%d", &totalExpenses);

float *dynamicArray = malloc(totalExpenses * sizeof(float));     // 1. Rent the exact chunk of memory needed from the Heap

if(dynamicArray == NULL){
    printf("memory allocation failed\n");
    return 1;
}
printf("Enter your expense amounts below:");

 // 2. Treat the pointer exactly like a normal array!
for (int i = 0; i < totalExpenses; i++) {
        printf("Expense #%d: $", i + 1);
        scanf("%f", &dynamicArray[i]); // Notice we use & here because expenses[i] is an individual float variable house!
        totalSum += dynamicArray[i];   // Keep a running total
    }

// prints all previous items put in expense list
    printf("\n--- Financial Report Summary ---\n");
    for (int i = 0; i < totalExpenses; i++) {
        printf("Item %d: $%.2f\n", i + 1, dynamicArray[i]);
    }

    printf("your total expenses right now is $%.2f\n", totalSum);


// 3. Mandatory Cleanup! Return the memory back to the Heap
    free(dynamicArray);

// Good Practice: Clear out the address so you don't accidentally try to use it again
    dynamicArray = NULL;

return 0;
}


/*
Now this information can be use to create functions that store permenant memory using a tracker that keeps info in a document
named "history.txt"
*/
int moneyTracker() {
    int totalExpenses;
    float totalSum = 0.0;

    // --- STEP 1: LOAD PREVIOUS TOTAL FROM A FILE ---
    // If you are storing a list of individual numbers now, your file contains multiple lines.
    // We can read all the previous lines to calculate our starting balance!
    FILE *fileRead = fopen("history.txt", "r");
    if (fileRead != NULL) {
        float oldExpense;
        // Read every single line in the file. By the time the loop ends,
        // totalSum will hold the accurate grand total of everything saved before.
        while (fscanf(fileRead, "%f", &oldExpense) != EOF) {
            totalSum += oldExpense;
        }
        fclose(fileRead);
        printf("Welcome back! Your saved previous balance is: $%.2f\n\n", totalSum);
    } else {
        printf("No history found. Starting a fresh tracker.\n\n");
    }

    // --- STEP 2: USE DYNAMIC MEMORY FOR NEW EXPENSES ---
    printf("How many NEW expenses do you want to add? ");
    scanf("%d", &totalExpenses);

    float *expenses = malloc(totalExpenses * sizeof(float));
    if (expenses == NULL) return 1; // Safety check

    for (int i = 0; i < totalExpenses; i++) {
        printf("Enter new expense #%d: $", i + 1);
        scanf("%f", &expenses[i]);
        totalSum += expenses[i]; // Add to our running local total
    }

    // --- STEP 3: APPEND THE NEW INDIVIDUAL EXPENSES TO THE HISTORY ---
    // Instead of using "w" which erases everything, we use "a" to add 
    // each new individual expense to the bottom of the list.
    FILE *fileAppend = fopen("history.txt", "a");
    if (fileAppend != NULL) {
        for (int i = 0; i < totalExpenses; i++) {
            fprintf(fileAppend, "%.2f\n", expenses[i]); // Record each item on its own line
        }
        fclose(fileAppend);
        printf("\nAll new expenses saved successfully to history.txt!\n");
    } else {
        printf("Error: Could not save to history file.\n");
    }

    // --- STEP 4: CLEAN UP YOUR RENTED RAM ---
    free(expenses);
    expenses = NULL;

    // Display the current live total balance on the screen
    printf("Current Total Balance: $%.2f\n", totalSum);
    return 0;
}



int main(void){
    printf("The terminal works\n");

write();
read();
memoryMoney();
moneyTracker();
     
    return 0;
}