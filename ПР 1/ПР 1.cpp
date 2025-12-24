#include <iostream>

int main()
{
    using namespace std;
    setlocale(0, "");
    double a, b;
    cout << "Введите два целых числа ";
    cin >> a;
    cin >> b;
    double res;
    double& ref = res;
    ref = a / b;
    cout << "Деление " << res << "\n";
    ref = a * b;
    cout << "Умножение " << res << "\n";
    return 0;//коомментарий ааааааааааа//
}