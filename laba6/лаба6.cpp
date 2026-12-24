#include <cctype>
#include <iostream>
#include <map>
#include <string>

std::map<char, int> countLetterFrequency(const std::string& text) {
    std::map<char, int> freq;
    for (unsigned char ch : text) {
        if (std::isalpha(ch)) {
            char lower = static_cast<char>(std::tolower(ch));
            ++freq[lower];
        }
    }
    return freq;
}

int main() {
    std::string onePieceQuote =
        "Mechty lyudey nikogda ne zakanchivayutsya! "
        "Unasledovannaya volya, techenie epokh.";

    std::map<char, int> freq = countLetterFrequency(onePieceQuote);
    for (const auto& [letter, count] : freq) {
        std::cout << letter << ": " << count << "\n";
    }
    return 0;
}
