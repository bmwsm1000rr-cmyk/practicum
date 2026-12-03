#include <cmath>
#include <iostream>
#include <string>

int main()
{
    std::string text = "Hello";
    const std::string suffix = "World";

    text.append(suffix);
    std::cout << "append: " << text << '\n';

    text.pop_back();
    std::cout << "pop_back: " << text << '\n';

    text.push_back('!');
    std::cout << "push_back: " << text << '\n';

    text.resize(5);
    std::cout << "resize(5): " << text << '\n';

    std::cout << "length: " << text.length() << '\n';
    std::cout << "pow(2, 3): " << std::pow(2, 3) << '\n';
    std::cout << "abs(-3): " << std::abs(-3) << '\n';
    std::cout << "cos(1 rad): " << std::cos(1.0) << '\n';
    std::cout << "ceil(1.08): " << std::ceil(1.08) << '\n';
    std::cout << "floor(1.99): " << std::floor(1.99) << '\n';
    std::cout << "round(1.45): " << std::round(1.45) << '\n';

    return 0;
}