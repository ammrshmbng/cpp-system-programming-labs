
#include <iostream>

int main() {
    char buffer[] = "SYSTEM";

    constexpr std::size_t BUFFER_SIZE = sizeof(buffer);

    for (std::size_t i = 0; i < BUFFER_SIZE; ++i) {
        std::cout << "Index: " << i;

        if (buffer[i] == '\0') {
            std::cout << " -> Null terminator\n";
            continue;
        }

        std::cout << " -> " << buffer[i] << '\n';
    }

    return 0;
}
