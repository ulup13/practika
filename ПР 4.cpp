#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void SetColor(const string& color) { //функция для установки цвета текста
    if (color == "red") {
        system("color 04"); //черный фон + красный текст
    }
    else if (color == "blue") {
        system("color 01"); //черный фон + синий текст
    }
    else if (color == "green") {
        system("color 02"); //черный фон + зелёный текст
    }
    else if (color == "yellow") {
        system("color 06"); //черный фон + жёлтый текст
    }
    else if (color == "black") {
        system("color F0"); //белый фон + чёрный текст
    }
    else if (color == "goluboy") {
        system("color DB"); //розовый фон + голубой текст
    }
    else if (color == "pink") {
        system("color FD"); //белый фон + розовый текст
    }
    else if (color == "fioletovy") {
        system("color F9"); //белый фон + темно-синий текст
    }
    else {
        system("color 0F"); //по умолчанию: черный фон + белый текст
    }
}

int main() {
    setlocale(0, "");
    string color;
    int mat[3][3];
    ifstream fin("settings.txt"); //Создает объект fin для чтения из файла и открывает файл
    if (fin.is_open()) { // Проверка открытия файла
        fin >> color; // чтение сохранённого цвета
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                fin >> mat[i][j]; //чтение сохранённой матрицы
            }
        }
        fin.close(); //закрывает файл
        SetColor(color);
        cout << "Сохранённое:" << endl;
        cout << "Цвет: " << color << endl;
        cout << "Матрица: " << endl;
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                cout << mat[i][j] << " ";
            }
            cout << endl;
        }
        char choice;
        cout << "\nХотите изменить? (y/n): ";
        cin >> choice;
        if (choice == 'y') {
            cout << "Введите новый цвет: ";
            cin >> color;
            SetColor(color);
            cout << "Введите новую матрицу: ";
            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 3; j++) {
                    cin >> mat[i][j];
                }
            }
            for (int i = 0; i < 3; i++) { //транспонирование матрицы
                for (int j = i + 1; j < 3; j++) {
                    int temp = mat[i][j];
                    mat[i][j] = mat[j][i];
                    mat[j][i] = temp;
                }
            }
            cout << "Транспонированная матрица: \n";
            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 3; j++) {
                    cout << mat[i][j] << " ";
                }
                cout << endl;
            }
            ofstream fout("settings.txt"); //Создает объект fout для записи в файл и открывает файл
            fout << color << " "; //Записывает данные в файл 
            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 3; j++) {
                    fout << mat[i][j]<<" ";
                }
                fout << endl;
            }
            fout.close();
            cout << "Настройки обновлены!" << endl;
        }
    }
    else { // если файла нет – вводим новые настройки
        cout << "Введите цвет: ";
        cin >> color;
        SetColor(color);
        cout << "Введите матрицу: ";
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                cin >> mat[i][j];
            }
        }
        for (int i = 0; i < 3; i++) {
            for (int j = i + 1; j < 3; j++) {
                int temp = mat[i][j];
                mat[i][j] = mat[j][i];
                mat[j][i] = temp;
            }
        }
        cout << "Транспонированная матрица: ";
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                cout << mat[i][j] << " ";
            }
            cout << endl;
        }
        ofstream fout("settings.txt");
        fout << color << " ";
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                fout << mat[i][j]<<" ";
            }
            fout << endl;
        }
        fout.close();
        cout << "Настройки сохранены!" << endl;
    }
    return 0;
}