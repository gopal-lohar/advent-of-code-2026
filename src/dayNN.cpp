#include <iostream>
#include <fstream>
#include <sstream>
#include <string_view>
#include <cassert>

constexpr auto TEST = R"(2
3
5
)";

long long part1(std::istream& input) {
    long long n, sum = 0;

    while (input >> n)
        sum += n;

    return sum;
}

long long part2(std::istream& input) {
    long long n, count = 0;

    while (input >> n)
        ++count;

    return count;
}

int main(int argc, char* argv[]) {
    if (argc != 3) {
        std::cerr << "Usage: day01 <1|2> <input-file>\n";
        return 1;
    }

    std::string_view part = argv[1];
    std::istringstream test(TEST);

    // Verify sample input.
    if (part == "1")
        assert(part1(test) == 10);
    else if (part == "2")
        assert(part2(test) == 3);
    else {
        std::cerr << "Invalid part\n";
        return 1;
    }

    std::cout << "Test passed!\n";

    // Open actual input only after the test passes.
    std::ifstream input(argv[2]);

    if (!input) {
        std::cerr << "Cannot open " << argv[2] << '\n';
        return 1;
    }

    if (part == "1")
        std::cout << part1(input) << '\n';
    else
        std::cout << part2(input) << '\n';
}
