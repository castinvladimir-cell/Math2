#include <iostream>
#include "division.h"
using namespace std;

int main() {
    int a, b;
    cout << "Задание 2: Безопасное деление" << endl;
    
    cout << "Введите делимое: ";
    cin >> a;
    cout << "Введите делитель: ";
    cin >> b;

    int result = safe_divide(a, b);
    
    cout << "Результат: " << result << endl;

    // Примеры для проверки 
    cout << "\nТестовые проверки:" << endl;
    cout << "10 / 3 = " << safe_divide(10, 3) << endl;
    cout << "7 / -3 = " << safe_divide(7, -3) << endl;
    cout << "INT_MIN / -1 = " << safe_divide(-2147483648, -1) << " (Saturation)" << endl;

    return 0;
}