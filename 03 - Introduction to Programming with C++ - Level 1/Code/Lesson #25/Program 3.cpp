// Lesson #25 - Part 1: Grid of 24 Expressions (4 Columns  6 Rows)

#include <iostream>
using namespace std;

int main()
{
    bool Result;

    // ================= Column 1 =================
    Result = (12 >= 12);
    cout << "12 >= 12 : " << Result << endl; // 1

    Result = (12 > 7);
    cout << "12 > 7 : " << Result << endl; // 1

    Result = (8 < 6);
    cout << "8 < 6 : " << Result << endl; // 0

    Result = (8 == 8);
    cout << "8 = 8 : " << Result << endl; // 1

    Result = (12 <= 12);
    cout << "12 <= 12 : " << Result << endl; // 1

    Result = (7 == 5);
    cout << "7 = 5 : " << Result << endl; // 0

    cout << "-----------------------------------\n";

    // ================= Column 2 =================
    Result = !(12 >= 12);
    cout << "NOT(12 >= 12) : " << Result << endl; // 0

    Result = !(12 < 7);
    cout << "NOT(12 < 7) : " << Result << endl; // 1

    Result = !(8 < 6);
    cout << "NOT(8 < 6) : " << Result << endl; // 1

    Result = !(8 == 8);
    cout << "NOT(8 = 8) : " << Result << endl; // 0

    Result = !(12 <= 12);
    cout << "NOT(12 <= 12) : " << Result << endl; // 0

    Result = !(7 == 5);
    cout << "NOT(7 = 5) : " << Result << endl; // 1

    cout << "-----------------------------------\n";

    // ================= Column 3 =================
    Result = (1 && 1);
    cout << "1 AND 1 : " << Result << endl; // 1

    Result = (true && 0);
    cout << "True AND 0 : " << Result << endl; // 0

    Result = (0 || 1);
    cout << "0 OR 1 : " << Result << endl; // 1

    Result = (0 || 0);
    cout << "0 OR 0 : " << Result << endl; // 0

    Result = !0;
    cout << "Not 0 : " << Result << endl; // 1

    Result = !(1 || 0);
    cout << "Not (1 OR 0) : " << Result << endl; // 0

    cout << "-----------------------------------\n";

    // ================= Column 4 =================
    Result = (7 == 7) && (7 > 5);
    cout << "(7 = 7) and (7 > 5) : " << Result << endl; // 1

    Result = (7 == 7) && (7 < 5);
    cout << "(7 = 7) and (7 < 5) : " << Result << endl; // 0

    Result = (7 == 7) || (7 < 5);
    cout << "(7 = 7) OR (7 < 5) : " << Result << endl; // 1

    Result = (7 < 7) || (7 > 5);
    cout << "(7 < 7) OR (7 > 5) : " << Result << endl; // 1

    Result = !(7 == 7) && (7 > 5);
    cout << "NOT (7 = 7) and (7 > 5) : " << Result << endl; // 0

    Result = (7 == 7) && !(7 < 5);
    cout << "(7 = 7) and Not (7 < 5) : " << Result << endl; // 1

    return 0;
}
