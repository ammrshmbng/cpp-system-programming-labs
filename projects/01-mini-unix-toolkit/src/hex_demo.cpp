
#include <fstream>
#include <iomanip>
#include <iostream>

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Usage: ./hex_demo <filename>\n";
        return 1;
    }

    std::ifstream file(argv[1], std::ios::binary);

    if (!file.is_open()) {
        std::cerr << "Cannot open file\n";
        return 1;
    }

    unsigned char byte;

    while (file.read(reinterpret_cast<char*>(&byte), 1)) {
        std::cout
            << "0x"
            << std::hex
            << std::uppercase
            << std::setw(2)
            << std::setfill('0')
            << static_cast<int>(byte)
            << '\n';
    }

    if (file.bad()) {
        std::cerr << "Error reading file\n";
        return 1;
    }

    return 0;
}
