#include <iostream>
#include <windows.h>
using namespace std;

void main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    const int array_a_size = 20;
    int array_a[array_a_size];
    srand(time(NULL));

    for (int i = 0; i < array_a_size; i++) {
        array_a[i] = rand() % 21;
    }
    cout << "The array of integers before sorting: " << endl;

    for (int i = 0; i < array_a_size; i++) {
        cout << array_a[i] << " ";
    }

    int array_b_size = 0;
    int array_b[20];
    for (int i = 0; i < 20; i++) {
        if (array_a[i] % 2 == 0) {
            array_b[array_b_size] = array_a[i];
            array_b_size++;
        }
    }
    cout << "\nThe array of paired elements before sorting: " << endl;
    for (int i = 0; i < array_b_size; i++) {
        cout << array_b[i] << " ";
    }

    int min = 0; // для запису мінімального значення
    int temp; // тимчасова змінна для обміну елементів місцями
    
    for (int i = 0; i < array_b_size; i++) {
        min = i; // запам'ятовуємо номер поточного елемента
        for (int j = i + 1; j < array_b_size; j++)
            min = (array_b[j] < array_b[min] ? j : min);
            // Зробити перестановку цього елемента, помінявши його місцями з поточним
        if (i != min) {
            temp = array_b[i];
            array_b[i] = array_b[min];
            array_b[min] = temp;
        }
    }
    cout << "\nThe array of paired elements AFTER sorting: " << endl;
    for (int i = 0; i < array_b_size; i++) {
        cout << array_b[i] << " ";
    }
    cout << endl;
}

