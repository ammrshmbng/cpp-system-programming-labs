#include <iostream>
#include <bitset>

int main() {
    unsigned char value = 0b00001010;
    unsigned char mask  = 0b00000100;

    std::cout << "Initial: "
              << std::bitset<8>(value) << '\n';

    // Check bit
    bool is_set = (value & mask) != 0;

    std::cout << "Bit is set: "
              << is_set << '\n';

    // Set bit
    value |= mask;

    std::cout << "After SET: "
              << std::bitset<8>(value) << '\n';

    // Clear bit
    value &= static_cast<unsigned char>(~mask);

    std::cout << "After CLEAR: "
              << std::bitset<8>(value) << '\n';

    // Toggle bit
    value ^= mask;

    std::cout << "After TOGGLE: "
              << std::bitset<8>(value) << '\n';

    return 0;
}