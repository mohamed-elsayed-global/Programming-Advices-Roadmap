// Lesson #25 - Part 2: Nested Compound Expressions (6 Problems)

#include <iostream>
using namespace std;

int main()
{
    bool Result;

    // 1. (5 > 6 and 7 = 7) OR (1 Or 0)
    //    (0 && 1) || (1 || 0)  -->  0 || 1  -->  1
    Result = (5 > 6 && 7 == 7) || (1 || 0);
    cout << "1) " << Result << endl; // 1

    // 2. NOT(5 > 6 and 7 = 7) OR (1 Or 0)
    //    !(0 && 1) || (1 || 0)  -->  !0 || 1  -->  1 || 1  -->  1
    Result = !(5 > 6 && 7 == 7) || (1 || 0);
    cout << "2) " << Result << endl; // 1

    // 3. NOT(5 > 6 and 7 = 7) OR NOT(1 Or 0)
    //    !(0 && 1) || !(1 || 0)  -->  1 || 0  -->  1
    Result = !(5 > 6 && 7 == 7) || !(1 || 0);
    cout << "3) " << Result << endl; // 1

    // 4. NOT(5 > 6 OR 7 = 7) AND NOT(1 Or 0)
    //    !(0 || 1) && !(1 || 0)  -->  0 && 0  -->  0
    Result = !(5 > 6 || 7 == 7) && !(1 || 0);
    cout << "4) " << Result << endl; // 0

    // 5. ((5 > 6 AND 7 <= 8) OR (8 > 1 and 4 <= 3)) AND True
    //    ((0 && 1) || (1 && 0)) && 1  -->  (0 || 0) && 1  -->  0
    Result = ((5 > 6 && 7 <= 8) || (8 > 1 && 4 <= 3)) && true;
    cout << "5) " << Result << endl; // 0

    // 6. ((5 > 6 AND NOT(7 <= 8)) AND (8 > 1 OR 4 <= 3)) OR True
    //    ((0 && !1) && (1 || 0)) || 1  -->  (0 && 1) || 1  -->  0 || 1  -->  1
    Result = ((5 > 6 && !(7 <= 8)) && (8 > 1 || 4 <= 3)) || true;
    cout << "6) " << Result << endl; // 1

    return 0;
}
