#include <iostream>
#include <string>
#include <cmath> // Для функции abs()
#include <cstdlib> // Для функции system("CLS") или system("clear")
#include <limits> // Для очистки буфера ввода

using namespace std;

void clearScreen() {
    // Очистка экрана консоли. Работает на Windows, Mac и Linux.
#ifdef _WIN32
    system("CLS"); // Для Windows
#else
    system("clear"); // Для Mac/Linux
#endif
}

void drawRhomb(int size, char texture) {
    int totalRows = 2 * size - 1;

    for (int i = 0; i < totalRows; ++i) {
        // Вычисление расстояния от центральной строки
        int distFromCenter = abs(i - (size - 1));
        // Количество пробелов перед символами
        int spaces = distFromCenter;
        // Количество символов в строке
        int chars = totalRows - 2 * distFromCenter;

        // Вывод пробелов
        for (int j = 0; j < spaces; ++j) {
            cout << " ";
        }

        // Вывод символов
        for (int j = 0; j < chars; ++j) {
            cout << texture;
        }

        cout << endl;
    }
}

int main() {
    // Настройка локали для корректного отображения русского языка в консоли (может потребовать настройки в IDE)
    // setlocale(LC_ALL, "ru_RU.UTF-8"); 

    int size;
    char texture;
    int figureChoice;

    cout << "[19] Самостоятельная работа | М" << endl;
    cout << "Тема: [FOR]" << endl;
    cout << "Продолжение программы \"Геометрические фигуры\"." << endl;
    cout << "[+] Программа \"Геометрические фигуры\"" << endl;
    cout << "[7] Плюс" << endl;
    cout << "[8] Ромб" << endl;
    cout << "[+] Выберите фигуру: ";
    cin >> figureChoice;

    if (figureChoice != 8) {
        cout << "Выбрана неверная фигура. Программа завершена." << endl;
        return 1;
    }

    clearScreen(); // Очистка консоли

    cout << "[+] Фигура: \"Ромб\"" << endl; // Отображение шапки

    cout << "[+] Размер: ";
    while (!(cin >> size) || size <= 0) { // Проверка на корректный ввод размера
        cout << "Некорректный ввод. Пожалуйста, введите положительное число: ";
        cin.clear(); // Очистка флагов ошибок ввода
        cin.ignore(numeric_limits<streamsize>::max(), '\\n'); // Очистка буфера ввода
    }

    cout << "[+] Текстура: ";
    cin >> texture;

    cout << "[+] Результат:" << endl;

    drawRhomb(size, texture); // Вывод ромба

    return 0;
}
