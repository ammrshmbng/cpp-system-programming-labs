#include <iostream>
#include <cstdint>

int main() {
    uint32_t value = 0x12345678;

    unsigned char* bytes =
        reinterpret_cast<unsigned char*>(&value);

    for (int i = 0; i < 4; i++) {
        std::cout << std::hex
                  << static_cast<int>(bytes[i])
                  << '\n';
    }

    return 0;
}