#include <iostream>
#include <vector>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    size_t count_of_students = 30;
    size_t count_of_subjects = 10;
    vector<vector<int>> marks;
    marks.reserve(count_of_students);
    char enter_next = 'y';

    for (size_t i = 0; enter_next == 'y'; ++i) {
        marks.resize(i + 1);
        marks[i].reserve(count_of_subjects);
        cout << "Введите оценки студента "
             << "(0 для окончания): ";
        for (; ; ) {
            int mark;
            cin >> mark;
            if (mark != 0)
                marks[i].push_back(mark);
            else
                break;
        }
        cout << "Ввести оценки следующего "
             << "студента? (y/n): ";
        cin >> enter_next;
    }

    // Вывод оценок и среднего балла (пункт 2)
    for (size_t i = 0; i != marks.size(); ++i) {
        double sum = 0;
        for (size_t j = 0; j != marks[i].size(); ++j) {
            cout << marks[i][j] << " ";
            sum += marks[i][j];
        }

        if (!marks[i].empty()) {
            double average = sum / marks[i].size();
            cout << " Средний балл: " << average;
        } else {
            cout << " Оценок нет";
        }

        cout << endl;
    }

    return 0;
}
