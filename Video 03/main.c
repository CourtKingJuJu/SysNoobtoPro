#include <stdio.h>

int main() {

    int uninitialized_arr[10];
    printf("uninitialized garbage array values %d, %d, %d\n", uninitialized_arr[0], uninitialized_arr[8], uninitialized_arr[2]); // Printing this will give garbage values

    int arr[5] = {1, 2, 3, 4, 5};
    printf("Array value %d\n", arr[4]);

    // int invalid_arr[3] = {1, 2, 3, 4};

    // Accessing an array using their index. 
    // printf("value of arr at index 3: %d\n", arr[3]);
    
    // Updating the value of an array at a specific element
    // arr[3] = 100;
    // printf("Updated arr 3 index: %d\n", arr[3]);

    // Array Loop
    // for (int i=0; i < 5; i++) {
    //     printf("%d\n", arr[i]);
    // }

    // Array sizing is pretty much done for us. 
    // Here size of(arr) = sizeof(data type) * num of elements.
    // so to get elements we just do num of elements = sizeof(arr)/sizeof(datatype)
    // int size = sizeof(arr)/sizeof(arr[0]);
    // printf("%d\n", size);


    return 0;
}