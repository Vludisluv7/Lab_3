#include <iostream>
#include <cmath>
#include <locale.h>

using namespace std;

int main() {
    setlocale(LC_ALL, "rus");
    double x, y, h;
    int k, l, m, n;

    cout << "Введите x = ";
    cin >> x;
    cout << "Введите y = ";
    cin >> y;

    // Вычисление выражения
    h = (208 * log10(x) + pow(x, 2)) / (abs(x - pow(y, 2)) - exp(-y));

    k = h;                          // неявное усечение
    l = (int)h;                     // явное усечение
    m = ceil(h);                    // округление в большую сторону
    n = floor(h);                   // округление в меньшую сторону

    // Вывод результатов преобразования
    cout << endl << "Вещественное h = " << h;
    cout << endl << "Целая часть (неявно) k = " << k;
    cout << endl << "Целая часть (явно) l = " << l;
    cout << endl << "Округление в большую сторону m = " << m;
    cout << endl << "Округление в меньшую сторону n = " << n << endl;
    cout << endl << "Значение префиксного инкремента ++k = " << ++k;
    cout << endl << "Значение постфиксного инкремента l++ = " << l++;
    cout << endl << "Значение k после приращения = " << k;
    cout << endl << "Значение l после приращения = " << l << endl;

    system("PAUSE");
    return 0;
}