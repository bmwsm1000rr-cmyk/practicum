# C++ Coursework

A set of small, standalone C++ programs written while learning programming fundamentals. Each source file has its own `main()` and should be compiled separately; there is no shared build system.

## Exercise index

| File | Topics |
| --- | --- |
| `print.cpp` | Reads and prints a full line; introduces functions and strings |
| `infun.cpp` | String operations and common functions from `<cmath>` |
| `enum.cpp` | Scoped enum, struct initialization, and switch-based option names |
| `Cerr.cpp` | Throws and catches `std::domain_error` for division by zero |
| `lab5_comb_sort.cpp` | Rejects non-positive sizes, fills a vector with random integers from 0 to 100, and sorts it with comb sort |

## Build and run

The `print.cpp` exercise reads the full input line, including spaces:

```text
Введите текст: Ada Lovelace
Ada Lovelace
```

For example, compile the comb sort exercise with GCC:

```sh
g++ -std=c++17 lab5_comb_sort.cpp -o comb_sort
./comb_sort
```

On Windows PowerShell, run the generated program with `.\comb_sort.exe`. The exercises are independent and can be compiled one at a time with the same pattern.
