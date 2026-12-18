
#include <iostream>

int main() {
    char buffer[] = "SYSTEM";

    char* ptr = buffer;

    while (*ptr != '\0') {
        std::cout << "Character: " << *ptr << '\n';

        ptr++;
    }

    return 0;
}
