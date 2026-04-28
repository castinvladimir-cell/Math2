#include "division.h"
#include <climits>
#include <cmath>
using namespace std;

int safe_divide(int dividend, int divisor) {
    // Обработка переполнения и деления на ноль
    if (dividend == INT_MIN && divisor == -1) return INT_MAX;
    if (divisor == 0) return (dividend >= 0) ? INT_MAX : INT_MIN;

    bool negative = (dividend < 0) ^ (divisor < 0);

    //long long = корректная обработка abs(INT_MIN)
    long long a = abs((long long)dividend);
    long long b = abs((long long)divisor);
    long long quotient = 0;

    // Алгоритм деления через сдвиги 
    for (int i = 31; i >= 0; i--) {
        if ((b << i) <= a) {
            a -= (b << i);
            quotient |= (1LL << i);
        }
    }

    long long final_res = negative ? -quotient : quotient;
    
    // Проверка на выход за границы int 
    if (final_res > INT_MAX) return INT_MAX;
    if (final_res < INT_MIN) return INT_MIN;

    return (int)final_res;
}