#include "palindrome.h"
#include <iostream>

int main()
{
    std::cout << std::boolalpha;
    std::cout << "racecar : " << isPalindrome("racecar") << '\n';
    std::cout << "hello : " << isPalindrome("hello") << '\n';
    std::cout << "radar : " << isPalindrome("radar") << '\n';
    std::cout << "été : " << isPalindrome("été") << '\n';
    std::cout << "A man, a plan, a canal: Panama! : "
              << isPalindrome("A man, a plan, a canal: Panama!") << '\n';
    std::cout << "\nEspaces, ponctuation ASCII et casse ASCII ignores.\n";
    std::cout << "Les caracteres accentues UTF-8 sont compares tels quels.\n";
    std::cout << "Temps O(n), espace O(n).\n";
    return 0;
}
