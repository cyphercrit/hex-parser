#include <iostream>
#include <string>

namespace {

void printUsage() {
    std::cout << "Usage:\n"
              << " -h, --help         Show utility usage\n";
}

} // namespace

int main(int argc, char *argv[]) {
    // No arguments
    if (argc == 1) {
        printUsage();
        return 0;
    }

    return 0;
}