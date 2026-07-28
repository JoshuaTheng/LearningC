#include <stdio.h>
#include <string.h>

//The following code groups information about a student all in one function
struct Student {
    char name[50];
    int age;
    float gpa;
}; // <-- CRITICAL: Do not forget this semicolon!

/* Pointers:
By default, when you pass a variable into a C function, the function makes a copy of that variable. 
If the function changes the copy, 
the original variable outside the function remains completely untouched. 
This is called Pass-by-Value.
What if you want a function to actually modify your original data? 
You don't hand the function a copy of your treasure; 
you hand the function a map (a pointer) to where the treasure is buried!

Pointers are like a URL link: If you want a friend to look at a Google Doc you are working on,
 you don't download the entire document, print it, and mail it to them (Pass-by-Value). 
 You send them the web link (Pointer). If they edit the document using that link, the changes are updated live for you too 
 (Pass-by-Reference).
*/
int mysteryGrade(void){
    float Grade = 95;
    float *pointer = &Grade; // 1. Declare a pointer that can hold an int address & 2. Store the ADDRESS of 
    // secretNum inside "pointer"
    printf("Value of Grade: %.2f\n", Grade); // Prints 95

    printf("Address of Grade: %p\n", (void*)&Grade); /* The (void*)&Grade part is called a Typecast. 
    It is a way of temporarily forcing a variable to look like a different data type.Prints something like 0x7ffde321 */

    printf("Value stored in pointer: %p\n", (void*)pointer); // Prints the exact same address as above! Shows that pointer = grade

*pointer = 90;

printf("New value of grade: %.2f\n", Grade); // Prints 90
    
    return 0;
}


int main(void){

// 1. Create a variable of individual students
// 2. Assign values to its components (called members)
// This struct function can be created for each individual using {"name", age, gpa}; which follows the order in "struct student"
    struct Student student1 = {"Alex", 14, 4.05};

struct Student *ptrStudentInfo = &student1;

   // The following 3 lines can be used to update/change the initial student1 variable
   strcpy(ptrStudentInfo->name, "Alice");  // "strcpy" Copying string into the array
    ptrStudentInfo->age = 17; // pointer to point exactly to where age is in "struct Student" and tell the program exactly where to find it: ptr->Age = student1.age;
    ptrStudentInfo->gpa = 4.05; 

    printf("Student: %s\n", student1.name);
    printf("Age: %d\n", student1.age);
    printf("GPA: %.2f\n", student1.gpa);

mysteryGrade();

    printf("The terminal works\n");
    return 0;
}