#include <iostream>
#include <cmath>
using namespace std;

// ===================== ОГОЛОШЕННЯ ФУНКЦІЙ =====================

// --- Завдання 1, Proc38 ---
int  DigitCount(int K);              // кількість цифр числа 0<K<10000
bool in_K(int & pK);                 // введення K з перевіркою (true = помилка)
void task_Proc38();                  // задача Proc38 цілком

// --- Завдання 1, Proc49 ---
double CalcMedian(double a, double b, double c); // медіана до сторони a
bool in_triangle(double & pa, double & pb, double & pc); // введення сторін (true = помилка)
void out_median(double pm);          // виведення медіани
void task_Proc49();                  // задача Proc49 цілком

// --- Завдання 2, Integer21 ---
bool in_N(int & pN);                 // введення N з перевіркою (true = помилка)
int  sec_in_minute(int pN);          // підрахунок: секунди останньої хвилини
void out_res(int pr);                // виведення результату
void task_Int21();                   // задача Integer21 цілком

// --- Завдання 3 ---
void menu();                         // меню вибору завдання

int main()
{
    menu();
    return 0;
}

// ===================== ВИЗНАЧЕННЯ ФУНКЦІЙ =====================

// ---------- Proc38 ----------
int DigitCount(int K)                // результат - ціле, параметр за значенням
{
    if (K < 10)   return 1;          // 1..9
    if (K < 100)  return 2;          // 10..99
    if (K < 1000) return 3;          // 100..999
    return 4;                        // 1000..9999
}

bool in_K(int & pK)
{
    cin >> pK;
    if (cin.fail()) return true;             // введено не число
    if (pK <= 0 || pK >= 10000) return true; // поза діапазоном 0<K<10000
    return false;
}

void task_Proc38()
{
    int k1, k2, k3, k4, k5;          // п'ять даних чисел
    cout << "Proc38. Введіть 5 цілих чисел (0<K<10000): ";
    // цикли заборонені, тому п'ять викликів; || зупиняє перевірку на першій помилці
    if (in_K(k1) || in_K(k2) || in_K(k3) || in_K(k4) || in_K(k5))
        cout << "Некоректні вхідні дані!" << endl;
    else
    {
        cout << "Кількість цифр: ";
        cout << DigitCount(k1) << " ";
        cout << DigitCount(k2) << " ";
        cout << DigitCount(k3) << " ";
        cout << DigitCount(k4) << " ";
        cout << DigitCount(k5) << endl;
    }
}

// ---------- Proc49 ----------
double CalcMedian(double a, double b, double c)
{
    // m_a = 1/2 * sqrt(2b^2 + 2c^2 - a^2)
    return 0.5 * sqrt(2 * b * b + 2 * c * c - a * a);
}

bool in_triangle(double & pa, double & pb, double & pc)
{
    cin >> pa >> pb >> pc;
    if (cin.fail()) return true;                         // не числа
    if (pa <= 0 || pb <= 0 || pc <= 0) return true;      // сторони додатні
    if (pa > 100 || pb > 100 || pc > 100) return true;   // діапазон до 100
    if (pa + pb <= pc || pa + pc <= pb || pb + pc <= pa) // нерівність трикутника
        return true;
    return false;
}

void out_median(double pm)
{
    cout << "Медіана m_a = " << pm << endl;
}

void task_Proc49()
{
    double a1, b1, c1, a2, b2, c2, a3, b3, c3; // сторони трьох трикутників
    cout << "Proc49. Введіть сторони (a b c) трьох трикутників (9 чисел): ";
    if (in_triangle(a1, b1, c1) || in_triangle(a2, b2, c2) || in_triangle(a3, b3, c3))
        cout << "Некоректні вхідні дані!" << endl;
    else
    {
        out_median(CalcMedian(a1, b1, c1));
        out_median(CalcMedian(a2, b2, c2));
        out_median(CalcMedian(a3, b3, c3));
    }
}

// ---------- Integer21 ----------
bool in_N(int & pN)
{
    cout << "Integer21." << endl << "N (с) = ";
    cin >> pN;
    if (cin.fail()) return true;                // не ціле число
    if (pN < 0 || pN > 86399) return true;      // секунди в межах доби
    return false;
}

int sec_in_minute(int pN)
{
    return pN % 60;                             // залишок від ділення на 60
}

void out_res(int pr)
{
    cout << "Секунд від початку останньої хвилини: " << pr << endl;
}

void task_Int21()
{
    int N;
    if (in_N(N))
        cout << "N must be integer in [0, 86399]!" << endl;
    else
        out_res(sec_in_minute(N));
}

// ---------- Меню ----------
void menu()
{
    int choice;
    cout << "1 - Proc38 (кількість цифр)" << endl;
    cout << "2 - Proc49 (медіана трикутника)" << endl;
    cout << "3 - Integer21 (секунди хвилини)" << endl;
    cout << "Ваш вибір: ";
    cin >> choice;
    switch (choice)
    {
    case 1: task_Proc38(); break;
    case 2: task_Proc49(); break;
    case 3: task_Int21();  break;
    default: cout << "Невірний пункт меню!" << endl;
    }
}