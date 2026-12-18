
#include <iostream>

int main() {
    char data[] = "HELLO";

    char* ptr = data;

    for (int i = 0; i < 5; ++i) {
        std::cout << "Index: " << i << '\n';

        std::cout << "Array: " << data[i] << '\n';

        std::cout << "Pointer: " << *(ptr + i) << '\n';

        std::cout << "----------------\n";
    }

    return 0;
}
