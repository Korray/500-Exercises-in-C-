#include <iostream>
#include <iomanip>
#include <cmath>
#include <numbers>
#include <string>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    
    double area_100 = 100.0, yield_100 = 20.0;
    double total_harvest_100 = 0.0;
    int year_yield_100 = 0, year_area_100 = 0, year_total_100 = 0;
    for (int year = 1; year <= 100; year++) {
        if (yield_100 > 22.0 and year_yield_100 == 0) year_yield_100 = year;
        if (area_100 > 120.0 and year_area_100 == 0) year_area_100 = year;
        total_harvest_100 = total_harvest_100 + (area_100 * yield_100);
        if (total_harvest_100 > 800.0 and year_total_100 == 0) year_total_100 = year;
        yield_100 = yield_100 * 1.02;
        area_100 = area_100 * 1.05;
    }
    cout << "6.100 a): Год = " << year_yield_100 << '\n';
    cout << "6.100 б): Год = " << year_area_100 << '\n';
    cout << "6.100 в): Год = " << year_total_100 << '\n'; // exercise 422 6.100

    int a_101 = 48, b_101 = 60;
    int x_101 = a_101, y_101 = b_101;
    while (y_101 != 0) { int temp_101 = y_101; y_101 = x_101 % y_101; x_101 = temp_101; }
    cout << "6.101: НОД = " << x_101 << '\n'; // exercise 423 6.101

    int a_102 = 48, b_102 = 60;
    int x_102 = a_102, y_102 = b_102;
    while (y_102 != 0) { int temp_102 = y_102; y_102 = x_102 % y_102; x_102 = temp_102; }
    int gcd_102 = x_102;
    cout << "6.102: НОК = " << (a_102 * b_102 / gcd_102) << '\n'; // exercise 424 6.102

    int a_103 = 48, b_103 = 60;
    int x_103 = a_103, y_103 = b_103;
    while (y_103 != 0) { int temp_103 = y_103; y_103 = x_103 % y_103; x_103 = temp_103; }
    int gcd_103 = x_103;
    cout << "6.103: Дробь = " << (a_103 / gcd_103) << "/" << (b_103 / gcd_103) << '\n'; // exercise 425 6.103

    int a_104 = 425, b_104 = 131;
    int count_131_104 = 0;
    while (a_104 >= b_104) {
        a_104 = a_104 - b_104;
        count_131_104 = count_131_104 + 1;
    }
    cout << "6.104: Квадратов 131 = " << count_131_104 << ", квадратов " << a_104 << " = 1\n"; // exercise 426 6.104

    int a_105 = 425, b_105 = 131;
    cout << "6.105: ";
    while (a_105 > 0 and b_105 > 0) {
        if (a_105 >= b_105) {
            int cnt = a_105 / b_105;
            cout << b_105 << "x" << b_105 << " (" << cnt << " шт), ";
            a_105 = a_105 % b_105;
        } else {
            int cnt = b_105 / a_105;
            cout << a_105 << "x" << a_105 << " (" << cnt << " шт), ";
            b_105 = b_105 % a_105;
        }
    }
    cout << '\n'; // exercise 427 6.105

    int a_106 = 25, b_106 = 4;
    int q_106 = 0, r_106 = a_106;
    while (r_106 >= b_106) { r_106 = r_106 - b_106; q_106 = q_106 + 1; }
    cout << "6.106 a): Частное = " << q_106 << '\n';
    cout << "6.106 б): Остаток = " << r_106 << '\n'; // exercise 428 6.106

    int m_107 = 3, n_107 = 4;
    cout << "6.107 способ 1: ";
    int num_107 = m_107 * n_107;
    while (num_107 >= m_107 * n_107) { cout << num_107 << " "; break; }
    cout << '\n';
    cout << "6.107 способ 2: ";
    int i_107 = 1;
    while (i_107 * m_107 <= m_107 * n_107) { cout << (i_107 * m_107) << " "; i_107 = i_107 + 1; }
    cout << '\n'; // exercise 429 6.107

    int n_108 = 100;
    int nominals_108[7] = {64, 32, 16, 8, 4, 2, 1};
    cout << "6.108: ";
    for (int i = 0; i < 7; i++) {
        int cnt = n_108 / nominals_108[i];
        if (cnt > 0) cout << nominals_108[i] << " x " << cnt << ", ";
        n_108 = n_108 % nominals_108[i];
    }
    cout << '\n'; // exercise 430 6.108

    long long num_109 = 12345;
    int sum_even_109 = 0, sum_odd_109 = 0, pos_109 = 0;
    long long temp_109 = num_109;
    while (temp_109 > 0) {
        int d = temp_109 % 10;
        if (pos_109 % 2 == 0) sum_even_109 = sum_even_109 + d;
        else sum_odd_109 = sum_odd_109 + d;
        pos_109 = pos_109 + 1;
        temp_109 = temp_109 / 10;
    }
    cout << "6.109 a): a0 - a1 + ... = " << (sum_even_109 - sum_odd_109) << '\n';
    cout << "6.109 б): ak - ak-1 + ... = " << (sum_odd_109 - sum_even_109) << '\n'; // exercise 431 6.109

    long long num_110 = 12345;
    long long rev_110 = 0, temp_110 = num_110;
    while (temp_110 > 0) { rev_110 = rev_110 * 10 + (temp_110 % 10); temp_110 = temp_110 / 10; }
    cout << "6.110 a): " << rev_110 << '\n';
    
    long long len_110 = 1;
    temp_110 = num_110;
    while (temp_110 >= 10) { len_110 = len_110 * 10; temp_110 = temp_110 / 10; }
    cout << "6.110 б): " << (2 * len_110 * 10 + num_110 * 10 + 2) << '\n';
    
    long long num_110v = 0, temp_110v = num_110, mult_110 = 1;
    while (temp_110v > 0) {
        int d = temp_110v % 10;
        if (d != 3) { num_110v = num_110v + d * mult_110; mult_110 = mult_110 * 10; }
        temp_110v = temp_110v / 10;
    }
    cout << "6.110 в): " << num_110v << '\n';
    
    long long first_110 = 1, last_110 = num_110 % 10;
    temp_110 = num_110;
    while (temp_110 >= 10) { temp_110 = temp_110 / 10; first_110 = temp_110; }
    cout << "6.110 г): " << last_110 << (num_110 / 10 % len_110) << first_110 << '\n';
    
    cout << "6.110 д): " << (num_110 * len_110 * 10 + num_110) << '\n'; // exercise 432 6.110

    long long fact_111 = 120;
    long long n_111 = 1, f_111 = 1;
    while (f_111 < fact_111) { n_111 = n_111 + 1; f_111 = f_111 * n_111; }
    cout << "6.111: Число = " << n_111 << '\n'; // exercise 433 6.111

    long long num_112 = 34323;
    int pos3_112 = 0, pos_112 = 1;
    long long temp_112 = num_112;
    while (temp_112 > 0) {
        if (temp_112 % 10 == 3) pos3_112 = pos_112;
        pos_112 = pos_112 + 1;
        temp_112 = temp_112 / 10;
    }
    cout << "6.112: Номер правой 3 с конца = " << pos3_112 << '\n'; // exercise 434 6.112

    long long num_113 = 123456;
    int m_113 = 3, sum_113 = 0;
    long long temp_113 = num_113;
    for (int i = 0; i < m_113; i++) {
        sum_113 = sum_113 + (temp_113 % 10);
        temp_113 = temp_113 / 10;
    }
    cout << "6.113: Сумма последних m цифр = " << sum_113 << '\n'; // exercise 435 6.113

    long long num_114 = 49;
    long long div_114 = 2;
    while (num_114 % div_114 != 0) div_114 = div_114 + 1;
    cout << "6.114: Наименьший делитель = " << div_114 << '\n'; // exercise 436 6.114

    double a_115 = 0.0, b_115 = 1.0;
    while (b_115 - a_115 > 0.001) {
        double mid = (a_115 + b_115) / 2.0;
        double f_mid = mid * mid * mid * mid + 2 * mid * mid * mid - mid - 1;
        double f_a = a_115 * a_115 * a_115 * a_115 + 2 * a_115 * a_115 * a_115 - a_115 - 1;
        if (f_mid * f_a <= 0) b_115 = mid; else a_115 = mid;
    }
    cout << "6.115 a): Корень = " << (a_115 + b_115) / 2.0 << '\n';
    
    a_115 = 1.0; b_115 = 1.5;
    while (b_115 - a_115 > 0.001) {
        double mid = (a_115 + b_115) / 2.0;
        double f_mid = mid * mid * mid - 0.2 * mid * mid - 0.2 * mid - 1.2;
        double f_a = a_115 * a_115 * a_115 - 0.2 * a_115 * a_115 - 0.2 * a_115 - 1.2;
        if (f_mid * f_a <= 0) b_115 = mid; else a_115 = mid;
    }
    cout << "6.115 б): Корень = " << (a_115 + b_115) / 2.0 << '\n'; // exercise 437 6.115

    cout << "7.6: ";
    for (int i = 1000; i <= 9999; i++) {
        if (i % 133 == 125 and i % 134 == 111) cout << i << " ";
    }
    cout << '\n'; // exercise 438 7.6

    int count_7_7 = 0;
    for (int i = 100; i <= 500; i++) {
        int sum = (i / 100) + ((i / 10) % 10) + (i % 10);
        if (sum == 15) count_7_7 = count_7_7 + 1;
    }
    cout << "7.7: Количество = " << count_7_7 << '\n'; // exercise 439 7.7

    int n_7_8 = 10, count_7_8 = 0;
    for (int i = 100; i <= 999; i++) {
        int sum = (i / 100) + ((i / 10) % 10) + (i % 10);
        if (sum == n_7_8) count_7_8 = count_7_8 + 1;
    }
    cout << "7.8: Количество = " << count_7_8 << '\n'; // exercise 440 7.8

    cout << "7.9 a): ";
    for (int i = 10; i <= 99; i++) {
        int d1 = i / 10, d2 = i % 10;
        if ((d1 * d1 + d2 * d2) % 13 == 0) cout << i << " ";
    }
    cout << '\n';
    cout << "7.9 б): ";
    for (int i = 10; i <= 99; i++) {
        int d1 = i / 10, d2 = i % 10;
        int sum = d1 + d2;
        if (sum + sum * sum == i) cout << i << " ";
    }
    cout << '\n'; // exercise 441 7.9

    int n_7_10 = 4;
    cout << "7.10: ";
    for (int i = 10; i <= 99; i++) {
        if (i % n_7_10 == 0 or (i / 10 == n_7_10) or (i % 10 == n_7_10)) cout << i << " ";
    }
    cout << '\n'; // exercise 442 7.10

    cout << "7.11 a): ";
    for (int i = 100; i <= 999; i++) {
        if ((i * i) % 1000 == i) cout << i << " ";
    }
    cout << '\n';
    cout << "7.11 б): ";
    for (int i = 100; i <= 999; i++) {
        int sum = (i / 100) + ((i / 10) % 10) + (i % 10);
        if (i % 7 == 0 and sum % 7 == 0) cout << i << " ";
    }
    cout << '\n'; // exercise 443 7.11

    int sum_7_12 = 0;
    for (int i = 31; i < 100; i++) {
        if (i % 3 == 0 and (i % 10 == 2 or i % 10 == 4 or i % 10 == 8)) sum_7_12 = sum_7_12 + i;
    }
    cout << "7.12: Сумма = " << sum_7_12 << '\n'; // exercise 444 7.12

    int num_7_13 = 24, d_7_13 = 3;
    cout << "7.13 a): ";
    for (int i = 1; i <= num_7_13; i++) if (num_7_13 % i == 0) cout << i << " ";
    cout << '\n';
    int sum_7_13b = 0;
    for (int i = 1; i <= num_7_13; i++) if (num_7_13 % i == 0) sum_7_13b = sum_7_13b + i;
    cout << "7.13 б): Сумма = " << sum_7_13b << '\n';
    int sum_7_13v = 0;
    for (int i = 1; i <= num_7_13; i++) if (num_7_13 % i == 0 and i % 2 == 0) sum_7_13v = sum_7_13v + i;
    cout << "7.13 в): Сумма четных = " << sum_7_13v << '\n';
    int count_7_13g = 0;
    for (int i = 1; i <= num_7_13; i++) if (num_7_13 % i == 0) count_7_13g = count_7_13g + 1;
    cout << "7.13 г): Количество = " << count_7_13g << '\n';
    int count_7_13d = 0;
    for (int i = 1; i <= num_7_13; i++) if (num_7_13 % i == 0 and i % 2 != 0) count_7_13d = count_7_13d + 1;
    cout << "7.13 д): Нечетных = " << count_7_13d << '\n';
    cout << "7.13 е): Всего = " << count_7_13g << ", четных = " << count_7_13g - count_7_13d << '\n';
    int count_7_13zh = 0;
    for (int i = 1; i <= num_7_13; i++) if (num_7_13 % i == 0 and i > d_7_13) count_7_13zh = count_7_13zh + 1;
    cout << "7.13 ж): Больше d = " << count_7_13zh << '\n'; // exercise 445 7.13

    double a_7_14[8] = {10.0, 11.0, 12.0, 10.5, 10.8, 15.0, 9.0, 10.76};
    double sum_7_14 = 0.0;
    for (int i = 0; i < 8; i++) if (a_7_14[i] > 10.75) sum_7_14 = sum_7_14 + a_7_14[i];
    cout << "7.14: Сумма = " << sum_7_14 << '\n'; // exercise 446 7.14

    int n_7_15 = 5, p_7_15 = 10;
    double b_7_15[5] = {5.0, 15.0, 8.0, 20.0, 12.0};
    double sum_7_15 = 0.0;
    for (int i = 0; i < n_7_15; i++) if (b_7_15[i] > p_7_15) sum_7_15 = sum_7_15 + b_7_15[i];
    cout << "7.15: Сумма = " << sum_7_15 << '\n'; // exercise 447 7.15

    int d_7_16[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int sum_7_16 = 0;
    for (int i = 0; i < 10; i++) if (d_7_16[i] % 2 == 0) sum_7_16 = sum_7_16 + d_7_16[i];
    cout << "7.16: Сумма четных = " << sum_7_16 << '\n'; // exercise 448 7.16

    return 0;
}
