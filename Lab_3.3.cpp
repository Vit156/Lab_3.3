// Lab_3.3 cpp
// < Малевич Віталій >
// Лабораторна робота № 3.3
// Лінійні програми.
// Варіант 13
 
#include <iostream> 
#include <cmath> 

using namespace std;

int main()
{
    double x;  // вхідний аргумент 
    double R;  // вхідний параметр 
    double y;  // результат обчислення виразу 

    cout << "R = "; cin >> R;
    cout << "x = "; cin >> x;

    // розгалуження в повній формі 
    if (x <= -R)
        y = x + R;
    else
        if (-R < x && x < 0)
            y = sqrt((R * R) - (x * x));
        else
            if (0 <= x && x <= 6)
                y = -(x / 6) * R + R;
                else
                    y = x - 6;

    cout << endl;
    cout << "y = " << y << endl;

    cin.get();
    return 0;
}