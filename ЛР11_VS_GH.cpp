// ЛР11_VS_GH.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
#include <iostream>
#include "ob.h"
using namespace std;
void vivod(int* mass, int n) 
{
    for (int i = 0; i < n; i++) 
    {
        cout << mass[i] << "\t";
    }
    cout << endl;
}
int main()
{
    setlocale(LC_ALL, "rus");
    srand(time(NULL));
    int v1;
    bool flag = true;
    while (flag) {
        cout << "\nВыберите действие:" << endl;
        cout << "1. Сортировка массива по убыванию." << endl;
        cout << "2. Сортировка массива по возрастанию." << endl;
        cout << "3. Выход." << endl;
        cout << "Ответ: ";
        cin >> v1;
        switch (v1) {
        case 1:
        case 2: 
        {
            bool vflag = true;
            while (vflag) {
                cout << "\nВыберите сортировку:" << endl;
                cout << "1. Сортировка Шелла" << endl;
                cout << "2. Быстрая сортировка" << endl;
                cout << "3. Пирамидальная сортировка" << endl;
                cout << "4. Простые вставки" << endl;
                cout << "5. Простой выбор" << endl;
                cout << "6. Простой обмен" << endl;
                cout << "7. Выход." << endl;
                cout << "Ответ: ";
                int v2;
                cin >> v2;
                switch (v2)
                {
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                {
                    int n;
                    cout << "Введите количество элементов массива: ";
                    cin >> n;
                    int* mass = new int[n];
                    cout << "Введенный массив:" << endl;
                    for (int i = 0; i < n; i++) 
                    {
                        mass[i] = rand() % 100;
                        cout << mass[i] << "\t";
                    }
                    cout << "\n--------------------------------------------------------------------------------------------------------------------" << endl;
                    if (v1 == 1)
                    {
                        if (v2 == 1) sort_shell_desc(mass, n);
                        else if (v2 == 2) sort_quick_desc(mass, n);
                        else if (v2 == 3) sort_piramida_desc(mass, n);
                        else if (v2 == 4) pr_vst_desc(mass, n);
                        else if (v2 == 5) pr_vybor_desc(mass, n);
                        else if (v2 == 6) pr_obmen_desc(mass, n);
                    }
                    else 
                    {
                        if (v2 == 1) sort_shell_asc(mass, n);
                        else if (v2 == 2) sort_quick_asc(mass, n);
                        else if (v2 == 3) sort_piramida_asc(mass, n);
                        else if (v2 == 4) pr_vst_asc(mass, n);
                        else if (v2 == 5) pr_vybor_asc(mass, n);
                        else if (v2 == 6) pr_obmen_asc(mass, n);
                    }
                    cout << "Отсортированный массив:" << endl;
                    vivod(mass, n);
                    cout << endl;
                    break;
                }
                case 7:
                    vflag = false;
                    break;
                default:
                    cout << "Выбранного действия нет." << endl;
                    cout << "--------------------------------------------------------------------------------------------------------------------" << endl;
                    break;
                }
            }
            break;
        }
        case 3:
            cout << "Для продолжения нажмите любую клавишу . . ." << endl;
            flag = false;
            break;
        default:
            cout << "Выбранного действия нет." << endl;
            cout << "--------------------------------------------------------------------------------------------------------------------" << endl;
            break;
        }
    }
    return 0;
}
// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"
// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
