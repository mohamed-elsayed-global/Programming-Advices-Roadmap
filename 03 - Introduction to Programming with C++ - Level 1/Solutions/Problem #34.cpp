// Problem #34: Commission Percentage (Lesson #43)

#include <cmath>
#include <iostream>
using namespace std;

int main()
{
    float TotalSales, Commission;

    cout << "Please enter your Total Sales?" << endl;
    cin >> TotalSales;

    if (TotalSales > pow(10,6) ) {
        Commission = TotalSales * 0.01;
        cout << "Commission = " << Commission << endl;

    }
    else if (TotalSales > ( pow(10, 5) * 5 ) && TotalSales <= pow(10, 6)) {
        Commission = TotalSales * 0.02;
        cout << "Commission = " << Commission << endl;
    }
    else if (TotalSales > (pow(10, 5) * 1) && TotalSales <= (pow(10, 5) * 5)) {
        Commission = TotalSales * 0.03;
        cout << "Commission = " << Commission << endl;
    }
    else if (TotalSales > (pow(10, 4) * 5) && TotalSales <= (pow(10, 5) * 1)) {
        Commission = TotalSales * 0.05;
        cout << "Commission = " << Commission << endl;
    }
    else {
        Commission = TotalSales * 0;
        cout << "Commission = " << Commission << endl;
    }

    return 0;
}
