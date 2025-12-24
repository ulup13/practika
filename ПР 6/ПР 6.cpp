#include <iostream>
#include <stdexcept>
#include <cstdlib>
#include <ctime>
using namespace std;

struct ProverkaMassiva {
    static void isEmpty(const int arr[], int size) {
        if (size <= 0) {
            throw invalid_argument("Размер массива должен быть положительным.\n");
        }
        if (size == 0) {
            cout << "Массив пустой\n";
        }
        else {
            cout << "Массив не пустой\n";
        }
    }
    static void containsElement(const int arr[], int size, int elem) {
        if (size <= 0) {
            throw invalid_argument("Размер массива должен быть положительным.\n");
        }
        for (int i = 0; i < size; i++) {
            if (arr[i] == elem) {
                cout << "Элемент " << elem << " содержится в массиве.\n";
                return;
            }
        }
        cout << "Элемент " << elem << " не содержится в массиве.\n";
    }
    static void isPalindrome(const int arr[], const int size) {
        if (size <= 0) {
            throw invalid_argument("Размер массива должен быть положительным.\n");
        }
        for (int i = 0; i < size / 2; i++) {
            if (arr[i] != arr[size - i - 1]) {
                cout << "Массив не является палиндромом.\n";
                return;
            }
        }
        cout << "Массив является палиндромом.\n";
    }
    static void hasDublicate(int arr[], int size) {
        if (size <= 0) {
            throw invalid_argument("Размер массива должен быть положительным.\n");
        }
        for (int i = 0; i < size; i++) {
            for (int j = i + 1; j < size; j++) {
                if (arr[i] == arr[j]) {
                    cout << "В массиве есть повторяющиеся элементы.\n";
                    return;
                }
            }
        }
        cout << "В массиве нет повторяющихся элементов.\n";
    }
};
int main() {
    setlocale(0, "");
    srand(time(0));
    int size;
    cout << "Введите размер массива: ";
    cin >> size;
    int element = rand() % 10;
    int* num = new int[size];
    cout << "Массив: \n";
    for (int i = 0; i < size; i++) {
        num[i] = rand() % 10;
        cout << num[i] << " ";
    }
    cout << "\n";
    try {
        ProverkaMassiva::isEmpty(num, size);
        ProverkaMassiva::containsElement(num, size, element);
        ProverkaMassiva::hasDublicate(num, size);
        ProverkaMassiva::isPalindrome(num, size);
    }
    catch (const std::exception& e) {
        std::cout << "Ошибка: " << e.what() << std::endl;
    }
    return 0;
}