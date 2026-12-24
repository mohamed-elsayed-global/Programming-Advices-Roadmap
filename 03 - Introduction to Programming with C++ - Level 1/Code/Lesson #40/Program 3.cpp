// Lesson #40 - 🔹 Dr. Mohammed's Approach (Structure Reference)

#include <iostream>
using namespace std;

void ReadGrades(float Grades[3]) { /* ... */ }

float CalculateAverageGrades(float Grades[3]) { /* ... */ }

int main()
{
    float Grades[3];

    ReadGrades(Grades);

    cout << "The Average of grades is " << CalculateAverageGrades(Grades) << endl;

    return 0;
}
