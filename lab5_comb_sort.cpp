#include <cstddef>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <utility>
#include <vector>

void fillArray(std::vector<int> &numbers)
{
    for (int &number : numbers)
    {
        number = std::rand() % 101;
    }
}

void printArray(const std::vector<int> &numbers)
{
    for (const int number : numbers)
    {
        std::cout << number << ' ';
    }

    std::cout << '\n';
}

void combSort(std::vector<int> &numbers)
{
    if (numbers.size() < 2)
    {
        return;
    }

    constexpr double shrinkFactor = 1.3;
    std::size_t gap = numbers.size();
    bool wasSwap = true;

    while (gap > 1 || wasSwap)
    {
        gap = static_cast<std::size_t>(gap / shrinkFactor);

        if (gap == 0)
        {
            gap = 1;
        }

        wasSwap = false;

        for (std::size_t i = 0; i < numbers.size() - gap; ++i)
        {
            if (numbers[i] > numbers[i + gap])
            {
                std::swap(numbers[i], numbers[i + gap]);
                wasSwap = true;
            }
        }
    }
}

int main()
{
    int n = 0;

    std::cout << "Введите размер массива: ";
    if (!(std::cin >> n) || n <= 0)
    {
        std::cerr << "Ошибка: размер должен быть целым числом больше нуля.\n";
        return 1;
    }

    std::vector<int> numbers(static_cast<std::size_t>(n));
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    fillArray(numbers);
    std::cout << "\nМассив до сортировки:\n";
    printArray(numbers);
    combSort(numbers);
    std::cout << "\nМассив после сортировки расчёской:\n";
    printArray(numbers);

    return 0;
}