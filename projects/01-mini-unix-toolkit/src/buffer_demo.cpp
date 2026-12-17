
#include <fstream>
#include <iostream>

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Usage: " << argv[0]
                  << " <filename>\n";
        return 1;
    }

    std::ifstream file(argv[1], std::ios::binary);

    if (!file.is_open()) {
        std::cerr << "Cannot open file\n";
        return 1;
    }

    constexpr std::size_t BUFFER_SIZE = 4096;

    char buffer[BUFFER_SIZE];

    while (file.read(buffer, BUFFER_SIZE) || file.gcount() > 0) {
        std::size_t bytes_read = file.gcount();

        std::cout << "Read: " << bytes_read << " bytes\n";
    }

    if (file.bad()) {
        std::cerr << "Error reading file\n";
        return 1;
    }

    return 0;
}
