// Problem #43: Seconds to Days, Hours, Minutes, Seconds (Lesson #35)

#include <cmath>
#include <iostream>
#include <string>
using namespace std;

int daysFunction(int TotalSeconds) {
	int NumberOfDays = floor(TotalSeconds / 86400);
	return NumberOfDays;
}

int hoursFunction(int Remainder) {
	int NumberOfHours = floor(Remainder / 3600);
	return NumberOfHours;
}

int minutesFunction(int Remainder) {
	int NumberOfMinutes = floor(Remainder / 60);
	return NumberOfMinutes;
}

int secondsFunction(int Remainder) {
	int NumberOfSeconds = Remainder;
	return NumberOfSeconds;
}

int main()
{
	unsigned int TotalSeconds, Remainder;

	cout << "Please enter the Total Number of Seconds?\n";
	cin >> TotalSeconds;

	cout << "------------------------------" << endl;

	cout << "Number of Days = " << daysFunction(TotalSeconds) << endl;
	Remainder = TotalSeconds - (daysFunction(TotalSeconds) * 86400);
	cout << "Number of Hours = " << hoursFunction(Remainder) << endl;
	Remainder = Remainder - (hoursFunction(Remainder) * 3600);
	cout << "Number of Minutes = " << minutesFunction(Remainder) << endl;
	Remainder = Remainder - (minutesFunction(Remainder) * 60);
	cout << "Number of Seconds = " << secondsFunction(Remainder) << endl;

	return 0;
}
