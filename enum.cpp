#include <iostream>
#include <string>

enum class Options
{
    open = 4,
    close,
    wait,
    del
};

struct File
{
    float weight;
    std::string name;
    Options options;
};

std::string optionName(Options option)
{
    switch (option)
    {
    case Options::open:
        return "open";
    case Options::close:
        return "close";
    case Options::wait:
        return "wait";
    case Options::del:
        return "delete";
    }

    return "unknown";
}

int main()
{
    const File file{1.5f, "text.txt", Options::open};

    std::cout << "File: " << file.name << '\n'
              << "Weight: " << file.weight << '\n'
              << "Option: " << optionName(file.options) << '\n';

    return 0;
}