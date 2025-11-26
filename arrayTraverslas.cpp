#include <iostream>

void printArray(int *arr, int);

int main() {
    int arr[10] = {5,3,1,2,6,5,3,9,8,6};
    //int size = sizeof(arr)/sizeof(arr[0]);
    int size = *(&arr + 1) - arr;
    printArray(arr, size);

    //------------- for each loop
    for (int x : arr) {
        std::cout << x << " ";
    }
    std::cout << std::endl;

    /// ------------ range based for loop
    for (const auto &var : arr) {
        std::cout << var << " ";
    }
    std::cout << std::endl;

}

void printArray(int *arr, int n) {
    for (int i = 0;i < n;i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}
