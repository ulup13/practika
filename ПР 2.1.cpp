#include <iostream>
#include <time.h>
using namespace std;
int main() {
    setlocale(0, "");
    clock_t start_clock = clock();
    time_t start_time, end_time;
    time(&start_time);
    // Создаем и заполняем матрицу 3x3
    int matrix[3][3];
    int value = 1;
    // Заполняем матрицу значениями и выполняем вычисления
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            matrix[i][j] = value * (i + 1) * (j + 2); // Произвольное вычисление
            value++;
        }
    }

    // Выводим матрицу и результаты 
    cout << "Матрица 3x3:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }


    time(&end_time);
    clock_t end_clock = clock();

    // Расчет времени
    double time_clock = (double)(end_clock - start_clock) / CLOCKS_PER_SEC;
    double time_time = difftime(end_time, start_time);

    // Вывод времени через cout
    cout << "Время по clock(): " << time_clock << " сек" << endl;
    cout << "Время по time():  " << time_time << " сек" << endl;

    try {
        // Вычисляем сумму всех элементов матрицы
        int sum = 0;
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                sum += matrix[i][j];
            }
        }

        cout << "Сумма всех элементов: " << sum << endl;

        // Искусственно создаем исключение для демонстрации
        if (sum > 0) {
            throw exception("Исключение: сумма элементов матрицы положительная");
        }

        cout << "Эта строка не выполнится из-за исключения" << endl;
    }
    catch (const exception& e) {
        cerr << "Сработало исключение: " << e.what() << endl;
    }

    return 0;
}