#include <stdio.h>  // Needed for printf function

// Linear search function
int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {  // loop through the array
        if (arr[i] == key)  // check if the key matches the element at index i
            return i;  // return the index if a match is found
    }
    return -1;  // return -1 if the key is not found in the array
}

int main() {
    int arr[] = {5, 3, 8, 6, 2};  // the array to search
    int n = sizeof(arr) / sizeof(arr[0]);  // calculating the size of the array
    int target = 2;  // the element we're searching for
    int result = linearSearch(arr, n, target);  // perform linear search

    // Output the result
    if (result != -1) {
        printf("Element %d found at index %d\n", target, result);
    } else {
        printf("Element %d not found\n", target);
    }

    return 0;
}

