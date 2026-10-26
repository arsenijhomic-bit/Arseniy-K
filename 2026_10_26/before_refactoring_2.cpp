#include <iostream>
#include <cmath>

int main()
{
    const int mas_size = 10;
    int mas[mas_size];
    std::cout << "Nado vvesti massiv iz 10 elementov" << std::endl;
    for (int i = 0; i < mas_size; i++)
    {
        std::cout << "vvedite " << i + 1 << " element" << std::endl;
        std::cin >> mas[i];
    }
    int is_up = true;
    int i = 0;
    while (i < mas_size - 1)
    {
        if (mas[i] > mas[i + 1]) {
            is_up = false;
            break;
        }
        i++;
    }
    if (is_up) {
        std::cout << "posledovatelnost vozrastauchaja" << std::endl;
    }
    else {
        std::cout << "posledovatelnost ne vozrastauchaja" << std::endl;
    }

    return 0;
}
