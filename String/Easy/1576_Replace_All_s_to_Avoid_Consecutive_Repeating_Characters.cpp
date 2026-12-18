#include <string>
#include <utility>

class Solution {
public://0(n) is tc and sc is 0(1)
    const uint8_t numberOfLowercaseLetters = 26;

    char generateValidRandomLetter(
        std::pair<char, char> invalidLetters
    ) {
        char letter = 'a' + rand() % this->numberOfLowercaseLetters;
        while (
            letter == invalidLetters.first
            || letter == invalidLetters.second
        ) {
            letter = 'a' + rand() % this->numberOfLowercaseLetters;
        }
        return letter;
    }

    std::string modifyString(std::string s) {
        const uint8_t firstIndex = 0;
        const uint8_t lastIndex = s.size() - 1;

        if (s[firstIndex] == '?') {
            s[firstIndex] = this->generateValidRandomLetter({
                '\0',
                s.size() == 1 ? '\0' : s[firstIndex + 1]
            });
        }

        for (
            uint8_t index = 1;
            index < lastIndex;
            index++
        ) {
            const char letter = s[index];
            if (letter != '?') {
                continue;
            }
            s[index] = this->generateValidRandomLetter({
                s[index - 1],
                s[index + 1]
            });
        }

        
        if (s[lastIndex] == '?') {
            s[lastIndex] = this->generateValidRandomLetter({
                s[lastIndex - 1],
                '\0'
            });
        }

        return s;
    }
};
