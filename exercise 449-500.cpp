#include <iostream>
#include <iomanip>
#include <cmath>
#include <numbers>
#include <string>
using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");
    
    int m_17 = 5, n_17 = 3;
    int x_17[5] = {3, 6, 9, 10, 12};
    int sum_17 = 0;
    for (int i = 0; i < m_17; i++) {
        if (x_17[i] % n_17 == 0) sum_17 = sum_17 + x_17[i];
    }
    cout << "7.17: Сумма = " << sum_17 << '\n'; // exercise 449 7.17

    int a_18[20];
    for (int i = 0; i < 20; i++) a_18[i] = i + 1;
    int sum_18 = 0;
    for (int i = 1; i < 20; i = i + 2) sum_18 = sum_18 + a_18[i];
    cout << "7.18: Сумма = " << sum_18 << '\n'; // exercise 450 7.18

    double c_19[15];
    for (int i = 0; i < 15; i++) c_19[i] = i + 0.5;
    double sum_19 = 0.0;
    for (int i = 0; i < 15; i = i + 2) sum_19 = sum_19 - c_19[i];
    cout << "7.19: Сумма = " << sum_19 << '\n'; // exercise 451 7.19

    int n_20 = 5;
    int a_20[5] = {10, 20, 30, 40, 50};
    int sum_a_20 = 0, sum_b_20 = a_20[0] + a_20[n_20 - 1], sum_v_20 = a_20[0] - a_20[1];
    bool sign_20 = true;
    for (int i = 0; i < n_20; i++) {
        if (sign_20) sum_a_20 = sum_a_20 + a_20[i];
        else sum_a_20 = sum_a_20 - a_20[i];
        sign_20 = !sign_20;
    }
    cout << "7.20 a): " << sum_a_20 << '\n';
    cout << "7.20 б): " << sum_b_20 << '\n';
    cout << "7.20 в): " << sum_v_20 << '\n'; // exercise 452 7.20

    double price_21[5] = {500.0, 1500.0, 200.0, 3000.0, 1200.0};
    double total_21 = 0.0;
    for (int i = 0; i < 5; i++) if (price_21[i] > 1000.0) total_21 = total_21 + price_21[i];
    cout << "7.21: Общая стоимость = " << total_21 << '\n'; // exercise 453 7.21

    int pages_22[10] = {10, 15, 12, 16, 20, 25, 30, 35, 40, 50};
    int total_pages_22 = 0;
    for (int i = 0; i < 10; i++) if (pages_22[i] > 16) total_pages_22 = total_pages_22 + pages_22[i];
    cout << "7.22: Страниц в журналах = " << total_pages_22 << '\n'; // exercise 454 7.22

    double precip_23[30];
    for (int i = 0; i < 30; i++) precip_23[i] = i % 5;
    double sum_23 = 0.0;
    for (int i = 1; i < 30; i = i + 2) sum_23 = sum_23 + precip_23[i];
    cout << "7.23: Осадки = " << sum_23 << '\n'; // exercise 455 7.23

    int children_24[11] = {20, 22, 25, 20, 18, 19, 24, 21, 23, 20, 22};
    int sum_24 = 0;
    for (int i = 1; i < 11; i = i + 2) sum_24 = sum_24 + children_24[i];
    cout << "7.24: Детей = " << sum_24 << '\n'; // exercise 456 7.24

    int marks_25[20] = {4, 5, 3, 4, 5, 5, 4, 3, 4, 5, 5, 4, 3, 4, 5, 5, 4, 5, 4, 3};
    int count5_25 = 0;
    for (int i = 0; i < 20; i++) if (marks_25[i] == 5) count5_25 = count5_25 + 1;
    cout << "7.25: Пятерок = " << count5_25 << '\n'; // exercise 457 7.25

    double temps_26[30];
    for (int i = 0; i < 30; i++) temps_26[i] = -10 + i % 20;
    int count_below_26 = 0;
    for (int i = 0; i < 30; i++) if (temps_26[i] < 0.0) count_below_26 = count_below_26 + 1;
    cout << "7.26: Ниже 0 = " << count_below_26 << '\n'; // exercise 458 7.26

    double b_27[8] = {50.0, 150.0, 80.0, 99.0, 120.0, 30.0, 100.0, 70.0};
    int count_lt100_27 = 0;
    for (int i = 0; i < 8; i++) if (b_27[i] < 100.0) count_lt100_27 = count_lt100_27 + 1;
    cout << "7.27: Меньше 100 = " << count_lt100_27 << '\n'; // exercise 459 7.27

    int n_28 = 5, p_28 = 20, k_28 = 3;
    int a_28[5] = {10, 25, 5, 15, 30};
    int count_p_28 = 0, count_5_28 = 0, count_k_28 = 0;
    for (int i = 0; i < n_28; i++) {
        if (a_28[i] > p_28) count_p_28 = count_p_28 + 1;
        if (a_28[i] % 10 == 5) count_5_28 = count_5_28 + 1;
        if (a_28[i] % k_28 == 0) count_k_28 = count_k_28 + 1;
    }
    cout << "7.28 a): " << count_p_28 << '\n';
    cout << "7.28 б): " << count_5_28 << '\n';
    cout << "7.28 в): " << count_k_28 << '\n'; // exercise 460 7.28

    int marks_29[20] = {4, 5, 2, 4, 5, 5, 4, 3, 4, 5, 2, 4, 3, 4, 5, 5, 4, 5, 4, 2};
    int count5_29 = 0, count2_29 = 0;
    for (int i = 0; i < 20; i++) {
        count5_29 = count5_29 + (marks_29[i] == 5);
        count2_29 = count2_29 + (marks_29[i] == 2);
    }
    cout << "7.29: Пятерок = " << count5_29 << ", двоек = " << count2_29 << '\n'; // exercise 461 7.29

    int years_30[10] = {1980, 1995, 2000, 1982, 1992, 1975, 1998, 1988, 1991, 1985};
    int before_30 = 0, after_30 = 0;
    for (int i = 0; i < 10; i++) {
        if (years_30[i] < 1985) before_30 = before_30 + 1;
        if (years_30[i] > 1990) after_30 = after_30 + 1;
    }
    cout << "7.30: До 1985 = " << before_30 << ", после 1990 = " << after_30 << '\n'; // exercise 462 7.30

    int wins_31[10] = {5, 3, 7, 2, 8, 4, 6, 1, 9, 2};
    int loses_31[10] = {3, 5, 2, 6, 1, 4, 3, 7, 1, 5};
    int count_gt_31 = 0;
    for (int i = 0; i < 10; i++) if (wins_31[i] > loses_31[i]) count_gt_31 = count_gt_31 + 1;
    cout << "7.31: Больше побед = " << count_gt_31 << '\n'; // exercise 463 7.31

    int marks1_32[10] = {4, 2, 5, 3, 4, 2, 5, 4, 3, 5};
    int marks2_32[10] = {5, 2, 4, 3, 5, 4, 5, 3, 4, 5};
    int count2_32 = 0;
    for (int i = 0; i < 10; i++) if (marks1_32[i] == 2 or marks2_32[i] == 2) count2_32 = count2_32 + 1;
    cout << "7.32: Двоек = " << count2_32 << '\n'; // exercise 464 7.32

    int n_33 = 5;
    double a_33[5] = {-1.5, 2.5, -3.5, 4.5, 0.0};
    int count_neg_33 = 0, count_pos_33 = 0;
    for (int i = 0; i < n_33; i++) {
        if (a_33[i] < 0.0) count_neg_33 = count_neg_33 + 1;
        if (a_33[i] > 0.0) count_pos_33 = count_pos_33 + 1;
    }
    cout << "7.33: Отрицательных = " << count_neg_33 << ", положительных = " << count_pos_33 << '\n'; // exercise 465 7.33

    int m_34 = 5;
    int x_34[5] = {3, 7, 14, 21, 9};
    int count3_34 = 0, count7_34 = 0;
    for (int i = 0; i < m_34; i++) {
        count3_34 = count3_34 + (x_34[i] % 3 == 0);
        count7_34 = count7_34 + (x_34[i] % 7 == 0);
    }
    cout << "7.34: Кратных 3 = " << count3_34 << ", кратных 7 = " << count7_34 << '\n'; // exercise 466 7.34

    int n_35 = 5;
    int a_35[5] = {5, 5, 0, 0, 5};
    int count_eq_35 = 0, count_zero_35 = 0, count_even_35 = 0, count_5_35 = 0;
    for (int i = 0; i < n_35 - 1; i++) {
        if (a_35[i] == a_35[i + 1]) count_eq_35 = count_eq_35 + 1;
        if (a_35[i] == 0 and a_35[i + 1] == 0) count_zero_35 = count_zero_35 + 1;
        if (a_35[i] % 2 == 0 and a_35[i + 1] % 2 == 0) count_even_35 = count_even_35 + 1;
        if (a_35[i] % 10 == 5 and a_35[i + 1] % 10 == 5) count_5_35 = count_5_35 + 1;
    }
    cout << "7.35 a): " << count_eq_35 << '\n';
    cout << "7.35 б): " << count_zero_35 << '\n';
    cout << "7.35 в): " << count_even_35 << '\n';
    cout << "7.35 г): " << count_5_35 << '\n'; // exercise 467 7.35

    int n_36 = 5;
    double x_36[5] = {1.0, 3.0, 2.0, 4.0, 1.0};
    int count_gt_neighbors_36 = 0;
    for (int i = 1; i < n_36 - 1; i++) {
        if (x_36[i] > x_36[i - 1] and x_36[i] > x_36[i + 1]) count_gt_neighbors_36 = count_gt_neighbors_36 + 1;
    }
    cout << "7.36: Больше соседей = " << count_gt_neighbors_36 << '\n'; // exercise 468 7.36

    int seq_37[] = {10, -4, 12, 56, -4, 0};
    int sign_changes_37 = 0, i_37 = 0;
    bool prev_pos_37 = true;
    while (seq_37[i_37] != 0) {
        bool curr_pos_37 = seq_37[i_37] > 0;
        if (i_37 > 0) sign_changes_37 = sign_changes_37 + (curr_pos_37 != prev_pos_37);
        prev_pos_37 = curr_pos_37;
        i_37 = i_37 + 1;
    }
    cout << "7.37: Смена знака = " << sign_changes_37 << '\n'; // exercise 469 7.37

    int n_38 = 4;
    int triples_38[4][3] = {{3, 4, 5}, {2, 2, 2}, {1, 2, 10}, {6, 8, 10}};
    int count_triangles_38 = 0;
    for (int i = 0; i < n_38; i++) {
        int a = triples_38[i][0], b = triples_38[i][1], c = triples_38[i][2];
        if (a + b > c and a + c > b and b + c > a) count_triangles_38 = count_triangles_38 + 1;
    }
    cout << "7.38: Треугольников = " << count_triangles_38 << '\n'; // exercise 470 7.38

    int n_39 = 5;
    double v0_39[5] = {50.0, 60.0, 70.0, 80.0, 90.0};
    double alpha_39[5] = {30.0, 45.0, 60.0, 30.0, 45.0};
    double R_39 = 100.0, H_39 = 10.0, P_39 = 5.0;
    int hits_39 = 0;
    for (int i = 0; i < n_39; i++) {
        double rad = alpha_39[i] * numbers::pi / 180.0;
        double t_39 = R_39 / (v0_39[i] * cos(rad));
        double y_39 = v0_39[i] * t_39 * sin(rad) - 9.8 * t_39 * t_39 / 2.0;
        if (y_39 >= H_39 and y_39 <= H_39 + P_39) hits_39 = hits_39 + 1;
    }
    cout << "7.39: Процент попаданий = " << (hits_39 * 100.0 / n_39) << "%\n"; // exercise 471 7.39

    int removals_40[24][2] = {{1, 2}, {2, 5}, {1, 10}, {2, 2}, {1, 2}, {2, 5}, {1, 10}, {2, 2}, {1, 2}, {2, 5}, {1, 10}, {2, 2}, {1, 2}, {2, 5}, {1, 10}, {2, 2}, {1, 2}, {2, 5}, {1, 10}, {2, 2}, {1, 2}, {2, 5}, {1, 10}, {2, 2}};
    int count1_40 = 0, count2_40 = 0, time1_40 = 0, time2_40 = 0;
    for (int i = 0; i < 24; i++) {
        if (removals_40[i][0] == 1) { count1_40 = count1_40 + 1; time1_40 = time1_40 + removals_40[i][1]; }
        else { count2_40 = count2_40 + 1; time2_40 = time2_40 + removals_40[i][1]; }
    }
    cout << "7.40: Команда 1: " << count1_40 << " уд., " << time1_40 << " мин\n";
    cout << "7.40: Команда 2: " << count2_40 << " уд., " << time2_40 << " мин\n"; // exercise 472 7.40

    int marks_41[20] = {5, 4, 3, 5, 5, 4, 3, 5, 4, 3, 5, 5, 4, 3, 5, 5, 4, 3, 5, 4};
    int count5_41 = 0, count4_41 = 0, count3_41 = 0;
    for (int i = 0; i < 20; i++) {
        count5_41 = count5_41 + (marks_41[i] == 5);
        count4_41 = count4_41 + (marks_41[i] == 4);
        count3_41 = count3_41 + (marks_41[i] == 3);
    }
    cout << "7.41: 5-к = " << count5_41 << ", 4-к = " << count4_41 << ", 3-к = " << count3_41 << '\n'; // exercise 473 7.41

    int points_42[10] = {3, 1, 0, 3, 3, 1, 0, 3, 3, 1};
    int count_w_42 = 0, count_d_42 = 0, count_l_42 = 0;
    for (int i = 0; i < 10; i++) {
        count_w_42 = count_w_42 + (points_42[i] == 3);
        count_d_42 = count_d_42 + (points_42[i] == 1);
        count_l_42 = count_l_42 + (points_42[i] == 0);
    }
    cout << "7.42: Побед = " << count_w_42 << ", ничьих = " << count_d_42 << ", поражений = " << count_l_42 << '\n'; // exercise 474 7.42

    double b_43[5] = {5.0, 15.0, 20.0, 8.0, 12.0};
    double sum_43 = 0.0;
    int count_43 = 0;
    for (int i = 0; i < 5; i++) {
        if (b_43[i] > 10.0) { sum_43 = sum_43 + b_43[i]; count_43 = count_43 + 1; }
    }
    cout << "7.43: Среднее = " << (sum_43 / count_43) << '\n'; // exercise 475 7.43

    int x_44 = 5, n_44 = 10;
    int a_44[5] = {5, 15, 20, 8, 12};
    int sum_44 = 0, count_44 = 0;
    for (int i = 0; i < x_44; i++) {
        if (a_44[i] > n_44) { sum_44 = sum_44 + a_44[i]; count_44 = count_44 + 1; }
    }
    cout << "7.44: Среднее = " << (sum_44 / count_44) << '\n'; // exercise 476 7.44

    int c_45[12] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
    int sum_45 = 0, count_45 = 0;
    for (int i = 0; i < 12; i++) {
        if (c_45[i] % 2 == 0) { sum_45 = sum_45 + c_45[i]; count_45 = count_45 + 1; }
    }
    cout << "7.45: Среднее четных = " << (sum_45 / count_45) << '\n'; // exercise 477 7.45

    int m_46 = 5, n_46 = 3;
    int a_46[5] = {3, 6, 9, 10, 12};
    int sum_46 = 0, count_46 = 0;
    for (int i = 0; i < m_46; i++) {
        if (a_46[i] % n_46 == 0) { sum_46 = sum_46 + a_46[i]; count_46 = count_46 + 1; }
    }
    cout << "7.46: Среднее = " << (sum_46 / count_46) << '\n'; // exercise 478 7.46

    double mass_47[5] = {80.0, 110.0, 70.0, 120.0, 90.0};
    double sum_full_47 = 0.0, sum_rest_47 = 0.0;
    int count_full_47 = 0, count_rest_47 = 0;
    for (int i = 0; i < 5; i++) {
        if (mass_47[i] > 100.0) { sum_full_47 = sum_full_47 + mass_47[i]; count_full_47 = count_full_47 + 1; }
        else { sum_rest_47 = sum_rest_47 + mass_47[i]; count_rest_47 = count_rest_47 + 1; }
    }
    cout << "7.47: Полные = " << (sum_full_47 / count_full_47) << ", остальные = " << (sum_rest_47 / count_rest_47) << '\n'; // exercise 479 7.47

    double height_48[6] = {-170.0, 165.0, -180.0, 160.0, -175.0, 168.0};
    double sum_boys_48 = 0.0, sum_girls_48 = 0.0;
    int count_boys_48 = 0, count_girls_48 = 0;
    for (int i = 0; i < 6; i++) {
        if (height_48[i] < 0) { sum_boys_48 = sum_boys_48 + (-height_48[i]); count_boys_48 = count_boys_48 + 1; }
        else { sum_girls_48 = sum_girls_48 + height_48[i]; count_girls_48 = count_girls_48 + 1; }
    }
    cout << "7.48: Мальчики = " << (sum_boys_48 / count_boys_48) << ", девочки = " << (sum_girls_48 / count_girls_48) << '\n'; // exercise 480 7.48

    int n_49 = 5;
    int a_49[5] = {1, 10, 2, 10, 3};
    int last_10_49 = 0, first_10_49 = 0;
    for (int i = 0; i < n_49; i++) {
        if (a_49[i] == 10) { last_10_49 = i + 1; if (first_10_49 == 0) first_10_49 = i + 1; }
    }
    cout << "7.49 a): Последний = " << last_10_49 << '\n';
    cout << "7.49 б): Первый = " << first_10_49 << '\n'; // exercise 481 7.49

    int n_50 = 5;
    int b_50[5] = {50, 150, 80, 120, 90};
    int last_gt100_50 = 0;
    for (int i = 0; i < n_50; i++) if (b_50[i] > 100) last_gt100_50 = i + 1;
    cout << "7.50: Последний > 100 = " << last_gt100_50 << '\n'; // exercise 482 7.50

    int k_51 = 5;
    int a_51[5] = {5, -3, 8, -1, 10};
    int last_neg_51 = 0;
    for (int i = 0; i < k_51; i++) if (a_51[i] < 0) last_neg_51 = i + 1;
    cout << "7.51: Последний отрицательный = " << last_neg_51 << '\n'; // exercise 483 7.51

    int n_52 = 5;
    double x_52[5] = {1.0, 5.0, 2.0, 4.0, 3.0};
    double max_52 = x_52[0], min_52 = x_52[0];
    for (int i = 1; i < n_52; i++) {
        if (x_52[i] > max_52) max_52 = x_52[i];
        if (x_52[i] < min_52) min_52 = x_52[i];
    }
    cout << "7.52 a): max = " << max_52 << '\n';
    cout << "7.52 б): min = " << min_52 << '\n';
    cout << "7.52 в): max = " << max_52 << ", min = " << min_52 << '\n'; // exercise 484 7.52

    int n_53 = 5;
    int a_53[5] = {10, 50, 20, 50, 30};
    int max_53 = a_53[0], max_pos_53 = 1;
    int min_53 = a_53[0], min_pos_53 = 1;
    for (int i = 1; i < n_53; i++) {
        if (a_53[i] >= max_53) { max_53 = a_53[i]; max_pos_53 = i + 1; }
        if (a_53[i] < min_53) { min_53 = a_53[i]; min_pos_53 = i + 1; }
    }
    cout << "7.53 a): Номер max = " << max_pos_53 << '\n';
    cout << "7.53 б): Номер min = " << min_pos_53 << '\n'; // exercise 485 7.53

    int n_54 = 5;
    int a_54[5] = {10, 50, 20, 50, 30};
    int max_54 = a_54[0], min_54 = a_54[0];
    int max_pos_54 = 1, min_pos_54 = 1;
    for (int i = 1; i < n_54; i++) {
        if (a_54[i] > max_54) { max_54 = a_54[i]; max_pos_54 = i + 1; }
        if (a_54[i] <= min_54) { min_54 = a_54[i]; min_pos_54 = i + 1; }
    }
    cout << "7.54: Номер max = " << max_pos_54 << ", номер min = " << min_pos_54 << '\n'; // exercise 486 7.54

    double results_55[5] = {120.5, 115.0, 130.0, 110.0, 125.0};
    double best_55 = results_55[0];
    for (int i = 0; i < 5; i++) {
        if (results_55[i] < best_55) best_55 = results_55[i];
        cout << "7.55: Лучший результат = " << best_55 << '\n';
    } // exercise 487 7.55

    double dist_56[5] = {100.0, 500.0, 300.0, 800.0, 200.0};
    double max_dist_56 = dist_56[0];
    for (int i = 1; i < 5; i++) if (dist_56[i] > max_dist_56) max_dist_56 = dist_56[i];
    cout << "7.56: Самое удаленное = " << max_dist_56 << '\n'; // exercise 488 7.56

    double speed_57[20];
    for (int i = 0; i < 20; i++) speed_57[i] = 150.0 + i;
    double max_speed_57 = speed_57[0];
    for (int i = 1; i < 20; i++) if (speed_57[i] > max_speed_57) max_speed_57 = speed_57[i];
    cout << "7.57: Максимальная скорость = " << max_speed_57 << '\n'; // exercise 489 7.57

    double areas_58[5] = {100.0, 200.0, 50.0, 150.0, 80.0};
    double min_area_58 = areas_58[0];
    for (int i = 1; i < 5; i++) if (areas_58[i] < min_area_58) min_area_58 = areas_58[i];
    cout << "7.58: Радиус = " << sqrt(min_area_58 / numbers::pi) << '\n'; // exercise 490 7.58

    double sq_areas_59[5] = {100.0, 200.0, 50.0, 150.0, 80.0};
    double max_sq_area_59 = sq_areas_59[0];
    for (int i = 1; i < 5; i++) if (sq_areas_59[i] > max_sq_area_59) max_sq_area_59 = sq_areas_59[i];
    cout << "7.59: Диагональ = " << sqrt(max_sq_area_59 * 2.0) << '\n'; // exercise 491 7.59

    int people_60[5] = {3, 5, 5, 2, 5};
    int max_people_60 = people_60[0], max_flat_60 = 1;
    for (int i = 1; i < 5; i++) {
        if (people_60[i] >= max_people_60) { max_people_60 = people_60[i]; max_flat_60 = i + 1; }
    }
    cout << "7.60: Квартира = " << max_flat_60 << '\n'; // exercise 492 7.60

    double results_61[5] = {120.0, 115.0, 130.0, 115.0, 125.0};
    double best_61 = results_61[0];
    int best_pos_61 = 1;
    for (int i = 1; i < 5; i++) {
        if (results_61[i] < best_61) { best_61 = results_61[i]; best_pos_61 = i + 1; }
    }
    cout << "7.61: Порядковый номер = " << best_pos_61 << '\n'; // exercise 493 7.61
    int points_62[5] = {15, 10, 12, 10, 8};
    int min_62 = points_62[0], min_pos_62 = 1;
    for (int i = 1; i < 5; i++) {
        if (points_62[i] < min_62) { min_62 = points_62[i]; min_pos_62 = i + 1; }
    }
    cout << "7.62: Команда = " << min_pos_62 << '\n'; // exercise 494 7.62

    double precip_63[30];
    for (int i = 0; i < 30; i++) precip_63[i] = i % 5;
    double max_63 = precip_63[0];
    int max_pos_63 = 1;
    for (int i = 1; i < 30; i++) {
        if (precip_63[i] >= max_63) { max_63 = precip_63[i]; max_pos_63 = i + 1; }
    }
    cout << "7.63: Дата = " << max_pos_63 << '\n'; // exercise 495 7.63

    int judges_64 = 5;
    double marks_64[5] = {5.0, 4.5, 4.0, 5.0, 3.5};
    double max_64 = marks_64[0], min_64 = marks_64[0];
    for (int i = 1; i < judges_64; i++) {
        if (marks_64[i] > max_64) max_64 = marks_64[i];
        if (marks_64[i] < min_64) min_64 = marks_64[i];
    }
    double sum_64 = 0.0;
    bool removed_max_64 = false, removed_min_64 = false;
    for (int i = 0; i < judges_64; i++) {
        if (marks_64[i] == max_64 and !removed_max_64) removed_max_64 = true;
        else if (marks_64[i] == min_64 and !removed_min_64) removed_min_64 = true;
        else sum_64 = sum_64 + marks_64[i];
    }
    cout << "7.64: Оценка = " << (sum_64 / (judges_64 - 2)) << '\n'; // exercise 496 7.64

    double heights_65[5] = {170.0, 185.0, 160.0, 175.0, 180.0};
    double max_h_65 = heights_65[0], min_h_65 = heights_65[0];
    for (int i = 1; i < 5; i++) {
        if (heights_65[i] > max_h_65) max_h_65 = heights_65[i];
        if (heights_65[i] < min_h_65) min_h_65 = heights_65[i];
    }
    cout << "7.65: Разность = " << (max_h_65 - min_h_65) << '\n'; // exercise 497 7.65

    int classes_66[20];
    for (int i = 0; i < 20; i++) classes_66[i] = 20 + i % 10;
    int max_c_66 = classes_66[0], min_c_66 = classes_66[0];
    for (int i = 1; i < 20; i++) {
        if (classes_66[i] > max_c_66) max_c_66 = classes_66[i];
        if (classes_66[i] < min_c_66) min_c_66 = classes_66[i];
    }
    cout << "7.66: Разность = " << (max_c_66 - min_c_66) << '\n'; // exercise 498 7.66

    int n_67 = 3;
    int a_67[3] = {2, 5, 10}, b_67[3] = {8, 4, 1};
    int max_sum_67 = a_67[0] + b_67[0], min_prod_67 = a_67[0] * b_67[0];
    for (int i = 1; i < n_67; i++) {
        int curr_sum = a_67[i] + b_67[i];
        int curr_prod = a_67[i] * b_67[i];
        if (curr_sum > max_sum_67) max_sum_67 = curr_sum;
        if (curr_prod < min_prod_67) min_prod_67 = curr_prod;
    }
    cout << "7.67 a): max сумма = " << max_sum_67 << '\n';
    cout << "7.67 б): min произведение = " << min_prod_67 << '\n'; // exercise 499 7.67

    int n_68 = 3;
    double a_68[3] = {2.0, 5.0, 10.0}, b_68[3] = {8.0, 4.0, 1.0};
    double max_avg_68 = (a_68[0] + b_68[0]) / 2.0, min_geo_68 = sqrt(a_68[0] * b_68[0]);
    int max_avg_pos_68 = 1, min_geo_pos_68 = 1;
    for (int i = 0; i < n_68; i++) {
        double avg = (a_68[i] + b_68[i]) / 2.0;
        double geo = sqrt(a_68[i] * b_68[i]);
        if (avg >= max_avg_68) { max_avg_68 = avg; max_avg_pos_68 = i + 1; }
        if (geo < min_geo_68) { min_geo_68 = geo; min_geo_pos_68 = i + 1; }
    }
    cout << "7.68 a): Пара с max средним = " << max_avg_pos_68 << '\n';
    cout << "7.68 б): Пара с min средним геом. = " << min_geo_pos_68 << '\n'; // exercise 500 7.68

    return 0;
}
