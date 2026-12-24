#include <iostream>

void process(int* data) {
    std::cout << "Value: " << *data << '\n';
}

int main() {
    int* data = new int(500);

    process(data);

    delete data;

    return 0;
}