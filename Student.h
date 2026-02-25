// Student.h
#pragma once
#include <iostream>
#include <string>
#include <vector>


using namespace std;

class Student
{
private:
	string surname;
	int RecordBookNumber;
	int grades[5];

public:
    string getSurname() const { return surname; }
    int getRecordBookNumber() const { return RecordBookNumber; }
    const int* getGrades() const { return grades; }

    
    void setSurname(string value);
    bool setRecordBookNumber(int value);
    bool setGrade(int index, int value);

    // Специфічні методи варіанту
    double calculateAverage() const;
    int countUnsatisfactory() const;

    // Обов'язкові методи за умовою
    bool Init(string surname, int id, int g[5]);
    void Read();
    void Display() const;
};

