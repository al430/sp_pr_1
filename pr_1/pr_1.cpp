// pr_1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <climits>
#include <cmath>
using namespace std;

int main() 
{
    int n;
    std::cin >> n;

    int min = n;
    int max = n;

    int oper_n = n;
    int len = 0;

    while (oper_n > 0)
    {
        len++;
        oper_n = floor(oper_n / 10);
    }

    oper_n = n;
    for (int i = 0; i < len; i++) 
    {
        int mod = oper_n % 10;
        oper_n = oper_n / 10;
        oper_n += mod * pow(10, len-1);

        if (oper_n > max) {
            max = oper_n;
        }
        else if (oper_n < min)
        {
            min = oper_n;
        }
    }

    std::cout << max << "\n";
    std::cout << min;

    return 0;
}
