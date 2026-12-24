// Lesson #28 - 🔹 Example 2: Multiple Enumerations & Custom Values in Practice

#include <iostream>
using namespace std;

enum Color { Red = 100, Green = 200, Yellow = 300, Blue = 400 };
enum Direction { North, South, East, West };
enum Week { Sat, Sun, Mon, Tue, Wed, Thu, Fri };
enum Gender { Male, Female };
enum Status { Single, Married };

int main() {
    Color MyColor;
    Direction MyDirection;
    Week Today;
    Status MyStatus;

    MyColor = Color::Blue;
    MyDirection = Direction::North;
    Today = Week::Sun;
    MyStatus = Status::Single;

    cout << "Color: " << MyColor << endl;         // Outputs: 400
    cout << "Direction: " << MyDirection << endl; // Outputs: 0
    cout << "Today: " << Today << endl;             // Outputs: 1
    cout << "Status: " << MyStatus << endl;       // Outputs: 0

    return 0;
}
