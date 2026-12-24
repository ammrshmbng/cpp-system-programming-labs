#include <iostream>

int main() {
    // Stack allocation
    int stack_number = 100;

    // Heap allocation
    int* heap_number = new int(200);

    std::cout << "Stack variable address: "
              << &stack_number << '\n';

    std::cout << "Heap object address: "
              << heap_number << '\n';

    std::cout << "Heap object value: "
              << *heap_number << '\n';

    delete heap_number;

    return 0;
}