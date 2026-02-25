// Student.cpp
#include "Student.h"

void Student::setSurname(string value) {
    surname = value;
}

bool Student::setRecordBookNumber(int value) {
    if (value > 0) {
        RecordBookNumber = value;
        return true;
    }
    else {
        RecordBookNumber = 0;
        return false;
    }
}

bool Student::setGrade(int index, int value) {
    if (index >= 0 && index < 5 && value >= 0 && value <= 100) {
        grades[index] = value;
        return true;
    }
    return false;
}

double Student::calculateAverage() const {
    double sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += grades[i];
    }
    return sum / 5.0;
}

int Student::countUnsatisfactory() const {
    int count = 0;
    for (int i = 0; i < 5; i++) {
        if (grades[i] < 60) { // Припустимо, менше 60 — незадовільно
            count++;
        }
    }
    return count;
}

bool Student::Init(string s, int id, int g[5]) {
    setSurname(s);
    bool ok = setRecordBookNumber(id);
    for (int i = 0; i < 5; i++) {
        if (!setGrade(i, g[i])) ok = false;
    }
    return ok;
}

void Student::Read() {
    string s;
    int id;
    int g[5];

    cout << "Surname: "; cin >> s;
    do {
        cout << "Number of record book (>0): "; cin >> id;
        cout << "enter 5 grades (0-100):" << endl;
        for (int i = 0; i < 5; i++) {
            cout << "grade [" << i + 1 << "]: "; cin >> g[i];
        }
    } while (!Init(s, id, g));
}

void Student::Display() const {
    cout << "\n-----------------------" << endl;
    cout << "Student: " << surname << endl;
    cout << "Recording book №: " << RecordBookNumber << endl;
    cout << "Grades: ";
    for (int i = 0; i < 5; i++) cout << grades[i] << " ";
    cout << "\nAverage grade: " << calculateAverage() << endl;
    cout << "Amount 'unssatisfied': " << countUnsatisfactory() << endl;
    cout << "-----------------------" << endl;
}