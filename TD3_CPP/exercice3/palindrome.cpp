#include "palindrome.h"
#include <queue>
#include <stack>
#include <cctype>

bool isPalindrome(const std::string& input)
{
    std::queue<std::string> file;
    std::stack<std::string> pile;

    for (std::size_t i = 0; i < input.size(); ++i)
    {
        unsigned char caractere = input[i];
        std::string lettre;
        if (caractere < 128)
        {
            if (!std::isalnum(caractere))
                continue;
            lettre = (char) std::tolower(caractere);
        }
        else
        {
            // En UTF-8, une lettre accentuee occupe plusieurs octets.
            lettre += input[i];
            while (i + 1 < input.size()
                   && (unsigned char) input[i + 1] >= 128
                   && (unsigned char) input[i + 1] < 192)
            {
                ++i;
                lettre += input[i];
            }
        }
        file.push(lettre);
        pile.push(lettre);
    }

    while (!file.empty())
    {
        if (file.front() != pile.top())
            return false;
        file.pop();
        pile.pop();
    }
    return true;
}
