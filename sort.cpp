#include <iostream>
#include <algorithm> // Required for std::sort

int main() {

    int arr[] = {10, 34, 45, 90, 80};
    int n = sizeof(arr) / sizeof(arr[0]);

    std::sort(arr, arr + n); // Sort the array in ascending order
    int max_num = arr[n - 1]; // The largest element is now at the last index

    std::cout << "Largest number: " << max_num << std::endl;
    
    return 0;
}