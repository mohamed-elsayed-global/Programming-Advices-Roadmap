// Problem #5: Hire a Driver (Case 2)

#include <iostream>
using namespace std;

struct stApplicant
{
    short Age;
    bool HasDriverLicense;
    bool HasRecommendation;
};

stApplicant ReadInfo()
{
    stApplicant Applicant;
    cout << "Please enter your age?" << endl;
    cin >> Applicant.Age;
    cout << "Do you have a driver license? (1 = Yes, 0 = No)" << endl;
    cin >> Applicant.HasDriverLicense;
    cout << "Do you have a recommendation? (1 = Yes, 0 = No)" << endl;
    cin >> Applicant.HasRecommendation;
    return Applicant;
}

bool IsAccepted(stApplicant Applicant)
{
    // A recommendation is enough on its own
    if (Applicant.HasRecommendation)
        return true;

    return (Applicant.Age > 21 && Applicant.HasDriverLicense);
}

void PrintResult(stApplicant Applicant)
{
    if (IsAccepted(Applicant))
        cout << "Hired" << endl;
    else
        cout << "Rejected" << endl;
}

int main()
{
    PrintResult(ReadInfo());
    return 0;
}
