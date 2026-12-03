#include <iostream>
#include <stdexcept>

float divide(float numerator, float denominator)
{
    if (denominator == 0.0f)
    {
        throw std::domain_error("divisor must not be zero");
    }

    return numerator / denominator;
}

int main()
{
    try
    {
        std::cout << divide(5.2f, 0.0f) << '\n';
    }
    catch (const std::domain_error &error)
    {
        std::cerr << "Division failed: " << error.what() << '\n';
    }

    return 0;
}