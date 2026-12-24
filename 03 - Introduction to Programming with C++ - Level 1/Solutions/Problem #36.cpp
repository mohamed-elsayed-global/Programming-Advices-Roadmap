// Problem #36: Simple Calculator (Lesson #45)

#include <iostream>
using namespace std;

int main()
{
    float Number1, Number2;
    char OperationType;

    cout << "Please enter Number 1?" << endl;
    cin >> Number1;
    cout << "Please enter Number 2?" << endl;
    cin >> Number2;
    cout << "Please enter Operation Type \' + \' or \' - \' or \' * \' or  \' / \' ? " << endl;
    cin >> OperationType;

    switch (OperationType)
    {
    case '*':
        cout << Number1 * Number2 << endl;
        break;
    case '/':
        if (Number2 != 0) {
            cout << Number1 / Number2 << endl;

        }
        else {
            cout << "Not Defined." << endl;
        }
        break;
    case '+':
        cout << Number1 + Number2 << endl;
        break;
    case '-':
        cout << Number1 - Number2 << endl;
        break;
    default:
        cout << "Invalid Operation Type." << endl;


    }
  
    return 0;
}
