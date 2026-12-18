
#include <iostream>

int main() {
    char buffer[10] = "Hello";

    char* ptr = buffer;

    std::cout << "Buffer address: "
              << static_cast<void*>(buffer) << '\n';

    std::cout << "Pointer address: "
              << static_cast<void*>(ptr) << '\n';

    std::cout << "First character: "
              << *ptr << '\n';

    std::cout << "Second character: "
              << *(ptr + 1) << '\n';

    return 0;
}
