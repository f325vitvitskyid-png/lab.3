


#include <iostream>
#include <fstream>
#include <string>
#include <clocale>

#include "CircleInSquare.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    double side;

    cout << "====================================" << endl;
    cout << "ЛАБОРАТОРНА РОБОТА №4" << endl;
    cout << "МНОЖИННЕ УСПАДКУВАННЯ" << endl;
    cout << "====================================" << endl;

    cout << "Введіть сторону квадрата: ";
    cin >> side;

    if (cin.fail() || side <= 0) {
        cout << "Помилка! Сторона повинна бути додатним числом."
            << endl;
        return 1;
    }

    CircleInSquare figure(side);

    string information = figure.getInfo();

    cout << endl << information;

    ofstream file("figure_info.txt");

    if (file.is_open()) {
        file << information;
        file.close();

        cout << endl;
        cout << "Інформацію успішно записано у файл "
            << "figure_info.txt" << endl;
    }
    else {
        cout << "Помилка відкриття файлу!" << endl;
    }

    return 0;
}
