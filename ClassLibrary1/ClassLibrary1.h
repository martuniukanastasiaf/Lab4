#include <iostream>
#include <string>
#include <Windows.h> 

using namespace std;


struct Student {
    string fullName;    // ПІБ
    int groupNumber;    // Номер групи
    int birthYear;      // Рік народження
};

int main() {
    // Налаштування кодування для коректного відображення української мови
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    // Виведення інформації про автора
    cout << "------------------------------------------------" << endl;
    cout << " Лабораторна робота №4. Варіант 4" << endl;
    cout << " Виконала: Мартинюк Анастасія Ігорівна" << endl;
    cout << " Група: 4СОМ" << endl;
    cout << "------------------------------------------------" << endl << endl;

    const int N = 10; // Кількість студентів за завданням
    Student students[N]; // Масив структур

    // --- 1. ВВЕДЕННЯ ДАНИХ ЧЕРЕЗ ВКАЗІВНИК (як у прикладі 6) ---
    cout << "Введіть дані про " << N << " студентів:\n";

    for (int i = 0; i < N; i++) {
        // Створюємо вказівник на поточний елемент масиву
        Student* ptr = &students[i];

        cout << "\nСтудент №" << i + 1 << ":" << endl;

        cout << "Прізвище та ініціали: ";
        if (i == 0) cin.ignore(); // Очистка буфера перед першим введенням
        getline(cin, ptr->fullName); // Доступ через стрілочку ->

        cout << "Номер групи: ";
        cin >> ptr->groupNumber;     // Доступ через стрілочку ->

        cout << "Рік народження: ";
        cin >> ptr->birthYear;       // Доступ через стрілочку ->

        cin.ignore(); // Очистка для наступного кроку
    }

    // --- 2. СОРТУВАННЯ (за зростанням номеру групи) ---
    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - i - 1; j++) {
            // Для сортування теж можна використати вказівники або прямий доступ
            if (students[j].groupNumber > students[j + 1].groupNumber) {
                Student temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }

    cout << "\n------------------------------------------------" << endl;
    cout << "Дані відсортовано за номером групи." << endl;

    // --- 3. ПОШУК (за роком народження) ЧЕРЕЗ ВКАЗІВНИК ---
    int searchYear;
    cout << "\nВведіть рік народження для пошуку (наприклад, 2004): ";
    cin >> searchYear;

    bool found = false;
    cout << "\nРезультати пошуку:" << endl;

    for (int i = 0; i < N; i++) {
        // Знову використовуємо вказівник
        Student* ptr = &students[i];

        if (ptr->birthYear == searchYear) {
            cout << "ПІБ: " << ptr->fullName
                << " | Група: " << ptr->groupNumber
                << " | Рік: " << ptr->birthYear << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Студентів " << searchYear << " року народження не знайдено." << endl;
    }

    cout << "\nНатисніть Enter, щоб вийти...";
    cin.ignore();
    cin.get();
    return 0;
}