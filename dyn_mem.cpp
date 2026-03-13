#include <iostream>
void printArr(int* arr, int size);
int* doubleArr(int* arr, int size);
int* doubleArrNew(const int* arr, int size);

int main(void) {
    const int SIZE = 5;
    int arr[SIZE] = {1, 2, 3, 4, 5};
    printArr(arr, SIZE);
    doubleArr(arr, SIZE);
    printArr(arr, SIZE);

    int* newarr = doubleArrNew(arr, SIZE);
    printArr(newarr, SIZE);
    
    return 0;
}
void printArr(int* arr, int size) {
    for(int i = 0; i < size; i++) {
        std::cout << arr[i] << ' ';
        }
        std::cout << std::endl;
}

int* doubleArr(int* arr, int size) {
    for(int i = 0; i < size; i++) {
        arr[i] *= 2;
    }
    return arr;
}

int* doubleArrNew(const int* arr, int size) {
    int* newarr = new int[size];

    for(int i = 0; i < size; i++) {
        newarr[i] = arr[i] * 2;
    }

    return newarr;
}