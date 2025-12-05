#include <iostream>
#include <vector>
#include <limits>

using namespace std;

double findMax(const vector<double>& numbers) {
    if (numbers.empty()) {
        return numeric_limits<double>::lowest();
    }

    double maxValue = numbers[0];
    for (double num : numbers) {
        if (num > maxValue) {
            maxValue = num;
        }
    }

    return maxValue;
}

int main() {
    int n;
    cout << "Введите количество элементов в массиве: ";
    cin >> n;

    if (n <= 0) {
        cout << "Неверное количество элементов!" << endl;
        return 1;
    }

    vector<double> numbers(n);

    cout << "Введите " << n << " элементов массива:" << endl;
    for (int i = 0; i < n; ++i) {
        cout << "Элемент " << i + 1 << ": ";
        cin >> numbers[i];
    }

    double maxValue = findMax(numbers);
    cout << "Максимальное значение в массиве: " << maxValue << endl;

    return 0;
}