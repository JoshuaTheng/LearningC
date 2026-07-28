#include <stdio.h>

int a[5] = {1,2,3,4,5};
//for int a[5], sizeof(a) is 20(total number of bytes) and sizeof(a[0]) is 4(bytes for each element), 
//so 20 divided by 4 gives you 5 (the number of elements).

int find_max(void){
    int b[5] = {12, 5, 7, 19, 14};
    int max = b[0];
    for(int i=0; i<5; i++){
        if(b[i]>max){
            max = b[i];
        }
           

    }
    printf("the largest integer for array b is %d\n", max);
    return 0;
}

int average_val(void){
    int array[6] = {4, 8, 15, 16, 23, 42};
    int sum = 0;
    for(int i =0; i<6; i++){
        sum += array[i];
    }
    int average = sum/(sizeof(array)/sizeof(array[0]));
    printf("The average value of the array, named array, is %d\n", average);
    return 0;
}

// using a 2D array
int table(void){
    int board[3][4] = {{1, 2, 3, 4}, {5,6,7,8}, {9,10,11,12}};
    for(int i =0; i<3; i++){
        for(int k =0; k<4; k++){
        printf("%4d", board[i][k]);
    }
    printf("\n");

}
return 0;
}

int m[3][3] = {{1, 2, 3}, {5, 6, 7}, {9, 10, 11}};
int transpose_x_to_y(void) {
    // --- 1. THE TRANSPOSE LOGIC ---
    // Added the outer loop for 'i' so 'j = i + 1' works perfectly
    for (int i = 0; i < 3; i++) {
        for (int j = i + 1; j < 3; j++) {
            int temp = m[i][j];
            m[i][j] = m[j][i];
            m[j][i] = temp;
        }
    }

    printf("Transposed Matrix of data set m:\n");
    for (int i = 0; i < 3; i++) {
        for (int k = 0; k < 3; k++) { 
            printf("%3d", m[i][k]);
        }
        printf("\n");
    }

    return 0;
}

int arr[6] = {8, 4, 23, 16, 15, 42};
int n = 6;
// sorts numbers in order
/*The outer loop runs n minus 1 times. The inner loop condition is j less than n minus 1 minus i. 
The minus i part is what shrinks the inner loop each pass. 
After the first pass the largest element is already sitting 
at the end where it belongs, so there is no need to check it again. 
After the second pass the second largest is also in place, 
and so on.
*/
int bubble_sort(void) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                
            }
            
        }
     printf("%d\n", arr[i]);
    



}
return 0;
    }




int main(void) {
    for(int i=0; i<5; i++){// prints each of the numbers in the array
    printf("%d\n", a[i]);

}

printf("Hello! This is lesson 4: arrays in 1 and 2D\n");
printf("%d\n", a[0]); //prints the first number of the array "a"
find_max();
average_val();
table();
transpose_x_to_y();
bubble_sort();
return 0;
}
