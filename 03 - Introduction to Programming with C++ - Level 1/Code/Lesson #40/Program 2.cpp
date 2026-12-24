// Lesson #40 - 🔹 My Solution

#include <iostream>
using namespace std;

void ReadArrayGrades(float Grades[3]) {
    cout << "Please Enter Grade1 ?" << endl;
    cin >> Grades[0];
    cout << "Please Enter Grade2 ?" << endl;
    cin >> Grades[1];
    cout << "Please Enter Grade3 ?" << endl;
    cin >> Grades[2];
}

void PrintAverageGrades(float Grades[3]) {
    float avg = (Grades[0] + Grades[1] + Grades[2]) / 3;
    cout << "*****************************" << endl;
    cout << "The average of grades is " << avg << endl;
}

int main()
{
    float Grades[3];

    ReadArrayGrades(Grades);
    PrintAverageGrades(Grades);

    return 0;
}
