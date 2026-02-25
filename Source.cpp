// Source.cpp
#include<iostream>
#include "Student.h"

using namespace std;

Student makeStudent(string  surname, int rbn, int g[5]) {
	Student s;
	if (!s.Init(surname, rbn, g)) {
		cout << "Error" << endl;
		exit(1);
	}
	return s;
}

int main() {
	Student s1;
	cout << "Enter student information s1:" << endl;
	s1.Read();
	s1.Display();


	cout << "\n Creating student s2 with makeStudent" << endl;
	int testGrades[5] = { 85, 90, 78, 92, 88 };
	Student s2 = makeStudent("Boris", 12345, testGrades);
	s2.Display();

	return 0;
}
