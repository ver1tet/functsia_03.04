#include <iostream>
#include <Windows.h>
using namespace std;

//1
//double power(double base, int exponent) {
//    double result = 1;
//    for (int i = 0; i < exponent; i++) {
//        result *= base;
//    }
//    return result;
//}
//int main() {
//    double base;
//    int exponent;
//    cout << "Введите основание степени: ";
//    cin >> base;
//    cout << "Введите показатель степени: ";
//    cin >> exponent;
//
//    cout << "Результат: " << power(base, exponent) << endl;
//    return 0;
//}



//2
//int rangeSum(int a, int b) {
//    int sum = 0;
//    if (a > b) {
//        int temp = a;
//        a = b;
//        b = temp;
//    }
//    for (int i = a; i <= b; i++) {
//        sum += i;
//    }
//    return sum;
//}
//
//int main() {
//    int x, y;
//    cout << "Введите два целых числа -  ";
//    cin >> x >> y;
//
//    cout << "Сумма чисел в диапазоне -  " << rangeSum(x, y) << endl;
//    return 0;
//}

//3

//bool isPerfect(int n) {
//    int sum = 0;
//    for (int i = 1; i < n; i++) {
//        if (n % i == 0) {
//            sum += i;
//        }
//    }
//    return sum == n;
//}
//
//int main() {
//    int a, b;
//    cout << "Введите интервал [a, b]: ";
//    cin >> a >> b;
//
//    cout << "Совершенные числа: ";
//    for (int i = a; i <= b; i++) {
//        if (isPerfect(i)) {
//            cout << i << " ";
//        }
//    }
//    cout << endl;
//    return 0;
//}

//4

//void printCard(int value, int suit) {
//    string values[] = { "", "Туз", "2", "3", "4", "5", "6", "7", "8", "9", "10", "Валет", "Дама", "Король" };
//    string suits[] = { "Черви", "Бубны", "Трефы", "Пики" };
//
//    cout << values[value] << " " << suits[suit] << endl;
//}
//
//int main() {
//    int value, suit;
//    cout << "Введите значение карты (1-13): ";
//    cin >> value;
//    cout << "Введите масть (0-Черви, 1-Бубны, 2-Трефы, 3-Пики): ";
//    cin >> suit;
//
//    printCard(value, suit);
//    return 0;
//}

//5
//bool isLucky(int num) {
//    int d1 = num / 100000 % 10;
//    int d2 = num / 10000 % 10;
//    int d3 = num / 1000 % 10;
//    int d4 = num / 100 % 10;
//    int d5 = num / 10 % 10;
//    int d6 = num % 10;
//
//    return (d1 + d2 + d3) == (d4 + d5 + d6);
//}
//
//int main() {
//    int number;
//    cout << "Введите шестизначное число: ";
//    cin >> number;
//
//    if (isLucky(number)) {
//        cout << "Число счастливое!" << endl;
//    }
//    else {
//        cout << "Число не счастливое." << endl;
//    }
//    return 0;
//}

//6
//int linearSearch(int arr[], int size, int key) {
//    for (int i = 0; i < size; i++) {
//        if (arr[i] == key) return i; // возвращаем индекс
//    }
//    return -1; // если не найден
//}
//
//int main() {
//    int n;
//    cout << "Введите размер массива: ";
//    cin >> n;
//
//    int arr[100];
//    cout << "Введите элементы массива: ";
//    for (int i = 0; i < n; i++) cin >> arr[i];
//
//    int key;
//    cout << "Введите число для поиска: ";
//    cin >> key;
//
//    int pos = linearSearch(arr, n, key);
//    if (pos != -1) cout << "Элемент найден на позиции " << pos << endl;
//    else cout << "Элемент не найден." << endl;
//    return 0;
//}


//8
//int binaryToDecimal(long long binary) {
//    int decimal = 0, base = 1;
//    while (binary > 0) {
//        int lastDigit = binary % 10;
//        decimal += lastDigit * base;
//        base *= 2;
//        binary /= 10;
//    }
//    return decimal;
//}
//
//int main() {
//    long long binary;
//    cout << "Введите двоичное число: ";
//    cin >> binary;
//
//    cout << "Десятичное представление: " << binaryToDecimal(binary) << endl;
//    return 0;
//}


//9
//
//double average(int arr[], int size) {
//	int sum = 0;
//	for (int i = 0; i < size; i++) sum += arr[i];
//	return (double)sum / size;
//}
//
//
//int main() {
//	int n;
//	cout << "Введите размер масива - ";
//	cin >> n;
//
//	int arr[100];
//	cout << "Введите елементы масива - ";
//
//	for (int i = 0; i < n; i++) cin >> arr[i];
//
//	cout << "Среденее арифметическое -" << average(arr, n) << endl;
//	return 0;
//
//
//}