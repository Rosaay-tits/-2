#include <iostream>
#include "Rational.h"
#include <clocale>
#include <Windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "ukr");

    cout << "=== Тестування класу Rational ===" << endl << endl;

    Rational r1, r2;

    cout << "Введення першого дробу:" << endl;
    r1.Read();
    cout << endl;

    cout << "Введення другого дробу:" << endl;
    r2.Read();
    cout << endl;

    cout << "Дроби:" << endl;
    cout << "r1 = ";
    r1.Display();
    cout << " (" << r1.toString() << ")" << endl;
    cout << "r2 = ";
    r2.Display();
    cout << " (" << r2.toString() << ")" << endl;
    cout << endl;

    cout << "Арифметичнi операцiї:" << endl;

    Rational sum = r1.add(r2);
    cout << "Сума: ";
    r1.Display();
    cout << " + ";
    r2.Display();
    cout << " = ";
    sum.Display();
    cout << endl;

    Rational diff = r1.sub(r2);
    cout << "Рiзниця: ";
    r1.Display();
    cout << " - ";
    r2.Display();
    cout << " = ";
    diff.Display();
    cout << endl;

    Rational prod = r1.mul(r2);
    cout << "Добуток: ";
    r1.Display();
    cout << " * ";
    r2.Display();
    cout << " = ";
    prod.Display();
    cout << endl;

    Rational quot = r1.div(r2);
    cout << "Частка: ";
    r1.Display();
    cout << " / ";
    r2.Display();
    cout << " = ";
    quot.Display();
    cout << endl;
    cout << endl;

    cout << "Порiвняння:" << endl;
    cout << "r1 == r2: ";
    r1.Display();
    cout << " == ";
    r2.Display();
    cout << " -> " << (r1.equal(r2) ? "так" : "нi") << endl;

    cout << "r1 > r2:  ";
    r1.Display();
    cout << " > ";
    r2.Display();
    cout << " -> " << (r1.greater(r2) ? "так" : "нi") << endl;

    cout << "r1 < r2:  ";
    r1.Display();
    cout << " < ";
    r2.Display();
    cout << " -> " << (r1.less(r2) ? "так" : "нi") << endl;
    cout << endl;

    return 0;
}