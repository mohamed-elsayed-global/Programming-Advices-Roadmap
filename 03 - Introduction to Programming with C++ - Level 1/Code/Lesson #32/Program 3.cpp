// Lesson #32 - ✅ Complete Solution

#include <iostream>
#include <string>
using namespace std;

void displayMyCardInfo() {
    cout << "*******************************\n";
    cout << "Name: Mohamed El-Sayed" << endl;
    cout << "Age: 18 Years" << endl;
    cout << "City: Cairo" << endl;
    cout << "Country: Egypt" << endl;
    cout << "*******************************\n";
}

void printSquareStars() {
    cout << "********\n";
    cout << "********\n";
    cout << "********" << endl;
    cout << "********" << endl;
}

void printILoveProgramming() {
    cout << "I Love Programming!\n\n";
    cout << "I promise to be the best developer ever!\n\n";
    cout << "I know it will take some time to practice, but I will achieve my goal.";
    cout << std::endl << endl;
    cout << "Best Regards," << endl;
    cout << "Mohamed El-Sayed" << endl;
}

void PrintH() {
    cout << "*   *" << endl;
    cout << "*   *" << endl;
    cout << "*****" << endl;
    cout << "*   *" << endl;
    cout << "*   *" << endl;
}

int main() {
    displayMyCardInfo();
    cout << endl;
    printSquareStars();
    cout << endl;
    printILoveProgramming();
    cout << endl;
    PrintH();

    return 0;
}
