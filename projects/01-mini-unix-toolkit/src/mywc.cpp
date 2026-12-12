
#include <iostream>

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Usage: " << argv[0]
                  << " <filename>\n";

        return 1;
    }

    const char* filename = argv[1];

    std::cout << "Target file: "
              << filename << '\n';

    return 0;
}
