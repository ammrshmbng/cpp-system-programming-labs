#include <iostream>
#include <memory>

void process(std::unique_ptr<int> data) {
    std::cout << *data << '\n';
}

int main() {
    auto data = std::make_unique<int>(500);

    process(std::move(data));

    return 0;
}