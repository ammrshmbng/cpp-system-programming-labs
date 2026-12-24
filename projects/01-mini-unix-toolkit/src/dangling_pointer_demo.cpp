#include <iostream>

int main() {
    int* data = new int(100);

    std::cout << *data << '\n';

    delete data;

    // Dangerous!
    std::cout << *data << '\n';

    return 0;
}