#include <iostream>
#include <string>

void print(const std::string &text)
{
    std::cout << text << '\n';
}

int main()
{
    std::string text;
    std::cout << "Введите текст: ";

    if (!std::getline(std::cin, text))
    {
        std::cerr << "Не удалось прочитать строку." << '\n';
        return 1;
    }

    print(text);
    return 0;
}