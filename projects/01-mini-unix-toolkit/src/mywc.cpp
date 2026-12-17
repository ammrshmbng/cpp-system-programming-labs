
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Usage: " << argv[0]
                  << " <filename>\n";
        return 1;
    }

    const char* filename = argv[1];

    std::ifstream file(filename);

    if (!file.is_open()) {
        std::cerr << "Error: Cannot open file: "
                  << filename << '\n';
        return 1;
    }

    std::size_t lines = 0;
    std::size_t words = 0;
    std::size_t bytes = 0;

    std::string line;

    while (std::getline(file, line)) {
        ++lines;
        bytes += line.size();

        if (!file.eof()) {
            ++bytes;
        }

        std::istringstream stream(line);
        std::string word;

        while (stream >> word) {
            ++words;
        }
    }

    if (file.bad()) {
        std::cerr << "Error: Failed to read file\n";
        return 1;
    }

    std::cout << "Lines: " << lines << '\n';
    std::cout << "Words: " << words << '\n';
    std::cout << "Bytes: " << bytes << '\n';

    return 0;
}
