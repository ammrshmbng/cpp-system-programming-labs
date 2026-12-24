#include <iostream>

int main() {
    int* data = new int(100);

    std::cout << *data << '\n';

    delete data;
    data = nullptr;

    if (data != nullptr) {
        std::cout << *data << '\n';
    } else {
        std::cout << "Pointer is empty\n";
    }

    return 0;
}