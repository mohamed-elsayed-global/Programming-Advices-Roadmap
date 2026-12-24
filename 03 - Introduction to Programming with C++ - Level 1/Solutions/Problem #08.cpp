// Problem #8: Conditional Pass / Fail Evaluation (Lesson #42)

#include <iostream>
using namespace std;

void CheckMark(short Mark) {

    if (Mark >= 50) {

        cout << "PASS" << endl;
    }
    else {
        cout << "FAILED" << endl;
    }

}

int main()
{
    short Mark;

    cout << "Please enter your Mark?" << endl;
    cin >> Mark;
    
    CheckMark(Mark);

    return 0;
}
