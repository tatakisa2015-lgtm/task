/*task.cpp : Этот файл содержит решение задач
Задача 1. Напишите программу, проверяющую число, введенное с клавиатуры на четность*/ 

#include <iostream>
int main()
{
    setlocale(LC_ALL, "ru");
    int a, b, c = 0;

    std::cout << "Введите значение: ";
    std::cin >> a;

    b = a % 2;
    if (b > c) {
        //если выражение верно, то на консоли получаем результат: нечетное
        std::cout << "Результат: нечетное" << std::endl;
    }
    else {
        //если выражение не верно, то на консоли результат: четное
        std::cout << "Результат: четное" << std::endl;
    }
    return 0;
}
/*Задача 2. Дано натуральное число a (a<100). 
Напишите программу, выводящую на экран количество цифр в этом числе и сумму этих цифр.*/

#include<iostream>

int main()
{
    setlocale(LC_ALL, "ru");
    int a, colvo, sum;
    std::cout << "Введите значение а (а<100): ";
    std::cin >> a;


    if (a > 0 && a < 10) {
        colvo = 1;
        sum = a;
        std::cout << "Количество цифр: " << colvo << std::endl;
        std::cout << "Сумма цифр: " << sum << std::endl;
    }
    else if (a >= 10 && a < 100) {
        colvo = 2;
        sum = (a / 10) + (a % 10);
        std::cout << "Количество цифр: " << colvo << std::endl;
        std::cout << "Сумма цифр: " << sum << std::endl;
    }
    else {
        std::cout << "Ошибка, не соответствует условию: а<100." << std::endl;
    }

    return 0;
}

/*Задача 3. Известно, что 1 дюйм равен 2.54 см. 
Разработать приложение, переводящее дюймы в сантиметры и наоборот. 
Диалог с пользователем реализовать через систему меню.*/

#include<iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "ru");
    const float duim = 2.54;
    float a, b, c;

    cout << "Меню: " << endl;
    cout << "Дюймы в сантиметры - 1" << endl;
    cout << "Сантиметры в дюймы - 2" << endl;
    cout << "Завершение программы - 0" << endl;
    cout << "Ваш выбор (указать цифру, их предложенного меню): " << endl;
    cin >> a;

    if (a == 1) {
        cout << "Дюйм: " << endl;
        cin >> b;
        c = b * duim;
        cout << "См: " << endl;
        cout << c;
    }
    else if (a == 2) {
        cout << "См: " << endl;
        cin >> b;
        c = b / duim;
        cout << "Дюйм: " << endl;
        cout << c;
    }
    else {
        cout << "Завершение программы ";
    }

    return 0;
}

/*Задача 4. Написать программу-калькулятор. 
Пользователь вводит два числа и выбирает арифметическое действие (+,-,*,/, максимум, минимум.
Вывести на экран результат действия.*/

#include<iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "ru");
    float a, b, c, d;

    cout << "Введите первое число: " << endl;
    cin >> a;
    cout << "Введите второе число: " << endl;
    cin >> b;

    cout << "Выбирете вариант" << endl;
    cout << "Сложение - 1" << endl;
    cout << "Вычитание - 2" << endl;
    cout << "Умножение - 3" << endl;
    cout << "Деление - 4" << endl;
    cout << "Min - 5" << endl;
    cout << "Max - 6" << endl;
    cout << "Ваш выбор (указать цифру, их предложенных вариантов выше): " << endl;
    cin >> d;

    if (d == 1) {
        c = a + b;
        cout << "Результат: " << c;
    }
    else if (d == 2) {
        c = a - b;
        cout << "Результат: " << c;
    }
    else if (d == 3) {
        c = a * b;
        cout << "Результат " << c;
    }
    else if (d == 4) {
        if (b != 0) {
            c = a / b;
            cout << "Результат " << c;
        }
        else cout << "Ошибка на 0 делить нельзя";
    }
    else if (d == 5) {
        float min = (a < b) ? a : b;
        cout << "Результат " << min;
    }
    else if (d == 6) {
        float max = (a > b) ? a : b;
        cout << "Результат " << max;
    }
    else {
        cout << "Неверно выбран оператор" << endl;
    }

    return 0;
}
/*Задача 4 (вариант второй решения). 
Написать программу-калькулятор.
Пользователь вводит два числа и выбирает арифметическое действие (+,-,*,/, максимум, минимум.
Вывести на экран результат действия.*/

#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, "ru");
    float a, b, c;

    cout << "Введите первое число: " << endl;
    cin >> a;
    cout << "Введите второе число: " << endl;
    cin >> b;

    char operation;
    cout << "Выбирете вариант" << endl;
    cout << "Сложение - '+'" << endl;
    cout << "Вычитание - '-'" << endl;
    cout << "Умножение - '*'" << endl;
    cout << "Деление - '/'" << endl;
    /*cout << "Min - 'min'" << endl;
    cout << "Max - 'max'" << endl;
    cout << "Ваш выбор (указать цифру, их предложенных вариантов выше): " << endl;
    Эта часть не работает почему не понимаю*/
    cin >> operation;

    if (operation == '+') {
        c = a + b;
        cout << "Результат: " << c;
    }
    else if (operation == '-') {
        c = a - b;
        cout << "Результат: " << c;
    }
    else if (operation == '*') {
        c = a * b;
        cout << "Результат " << c;
    }
    else if (operation == '/') {
        if (b != 0) {
            c = a / b;
            cout << "Результат " << c;
        }
        else  cout << "Ошибка на 0 делить нельзя";
    }
    /*else if (operation == 'min') {
        float min = (a < b) ? a : b;
        cout << "Результат " << min;
    }
    else if (operation == 'max') {
        float max = (a > b) ? a : b;
        cout << "Результат " << max;
    }*/
    else {
        cout << "Неверно выбран оператор" << endl;
    }

    return 0;
}