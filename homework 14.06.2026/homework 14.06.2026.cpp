#include <iostream>
#include <Windows.h>

using namespace std;


int maxArray(int arr[], int size);

int minArray(int arr[], int size);

int avgArray(int arr[], int size);

int Action(
    int arr1[],
    int size1,
    int arr2[],
    int size2,
    int (*func)(int[], int)
);


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int size1 = 5;
    const int size2 = 5;

    int arr1[size1] = { 3, 7, 1, 9, 5 };
    int arr2[size2] = { 10, 2, 8, 4, 6 };

    int choice;

    cout << "Массив A: ";
    for (int i = 0; i < size1; i++) {
        cout << arr1[i] << ' ';
    }

    cout << '\n';

    cout << "Массив B: ";
    for (int i = 0; i < size2; i++) {
        cout << arr2[i] << ' ';
    }

    cout << "\n\n";

    cout << "1 - max\n";
    cout << "2 - min\n";
    cout << "3 - avg\n";

    cout << "Выберите действие: ";
    cin >> choice;

    cout << '\n';

    if (choice == 1) {

        cout << "Максимум массива A: ";
        cout << Action(arr1, size1, arr2, size2, maxArray);

        cout << '\n';

        cout << "Максимум массива B: ";
        cout << Action(arr2, size2, arr1, size1, maxArray);
    }

    else if (choice == 2) {

        cout << "Минимум массива A: ";
        cout << Action(arr1, size1, arr2, size2, minArray);

        cout << '\n';

        cout << "Минимум массива B: ";
        cout << Action(arr2, size2, arr1, size1, minArray);
    }

    else if (choice == 3) {

        cout << "Среднее массива A: ";
        cout << Action(arr1, size1, arr2, size2, avgArray);

        cout << '\n';

        cout << "Среднее массива B: ";
        cout << Action(arr2, size2, arr1, size1, avgArray);
    }

    else {
        cout << "Неверный выбор";
    }

}


int maxArray(int arr[], int size) {

    int max = arr[0];

    for (int i = 1; i < size; i++) {

        if (arr[i] > max) {
            max = arr[i];
        }
    }

    return max;
}


int minArray(int arr[], int size) {

    int min = arr[0];

    for (int i = 1; i < size; i++) {

        if (arr[i] < min) {
            min = arr[i];
        }
    }

    return min;
}


int avgArray(int arr[], int size) {

    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }

    return sum / size;
}


int Action(
    int arr1[],
    int size1,
    int arr2[],
    int size2,
    int (*func)(int[], int)
) {

    return func(arr1, size1);
}