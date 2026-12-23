#include <iostream>

int main() {
    int size = 5;

    // Allocate memory dynamically
    int* numbers = new int[size];

    // Fill the array
    for (int i = 0; i < size; i++) {
        numbers[i] = i + 1;
    }

    // Read the array
    for (int i = 0; i < size; i++) {
        std::cout << numbers[i] << '\n';
    }

    // Release allocated memory
    delete[] numbers;

    return 0;
}