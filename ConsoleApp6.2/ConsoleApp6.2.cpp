#include <iostream>
#include <iomanip> 
#include <ctime>   
#include <utility> 

void createArray(int arr[], int size, int min, int max) {
    for (int i = 0; i < size; ++i) {
        arr[i] = rand() % (max - min + 1) + min;
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; ++i) {
        std::cout << std::setw(5) << arr[i];
    }
    std::cout << std::endl;
}

void reverseArray_Iterative(int arr[], int size) {
    int start = 0;
    int end = size - 1;

    while (start < end) {
        std::swap(arr[start], arr[end]);

        start++;
        end--;
    }
}

int main() {
    setlocale(LC_ALL, "Ukrainian");
    srand(static_cast<unsigned int>(time(NULL)));

    const int N = 10;
    int A[N];

    createArray(A, N, 10, 99);

    std::cout << "Вихідний масив:" << std::endl;
    printArray(A, N);

    reverseArray_Iterative(A, N);

    std::cout << "\nРезультат (ітераційно):" << std::endl;
    std::cout << "Масив у зворотному порядку:" << std::endl;
    printArray(A, N);

    return 0;
}