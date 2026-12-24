// Lesson #25 - Example 2: Compound Logical Expression Using bool Result

#include <iostream>
using namespace std;

int main()
{
    bool Result;

    // NOT(5 > 6 OR 7 = 7) AND NOT(1 OR false)
    Result = !(5 > 6 || 7 == 7) && !(1 || 0);

    cout << Result << endl; // 0

    return 0;
}
