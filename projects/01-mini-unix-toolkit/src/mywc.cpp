#include <fstream>
#include <iostream>

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Usage: " << argv[0]
                  << " <filename>\n";
        return 1;
    }

    const char* filename = argv[1];

    std::ifstream file(filename);

    if (!file.is_open()) {
        std::cerr << "Error: Cannot open file\n";
        return 1;
    }

    std::string line;

    while (std::getline(file, line)) {
        std::cout << line << '\n';
    }

    return 0;
}
