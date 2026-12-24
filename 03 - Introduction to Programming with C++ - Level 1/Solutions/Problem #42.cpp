// Problem #42: Task Duration In Seconds (Lesson #35)

#include <iostream>
#include <string>
using namespace std;

int daysToSeconds(int num_days) {

    return (num_days * 86400);
}
int hoursToSeconds(int num_hours) {

	return (num_hours * 3600);
}
int minutesToSeconds(int num_minutes) {

	return (num_minutes * 60);
}
int onlySeconds(int num_seconds) {

	return num_seconds;
}

int main()
{
	int num_days, num_hours, num_minutes, num_seconds;

	cout << "Please enter the Number of Days?\n";
	cin >> num_days;
	cout << "Please enter the Number of Hours?\n";
	cin >> num_hours;
	cout << "Please enter the Number of Minutes?\n";
	cin >> num_minutes;
	cout << "Please enter the Number of Seconds?\n";
	cin >> num_seconds;

	cout << "------------------------------" << endl;

	cout << "Total Seconds : " << daysToSeconds(num_days) + hoursToSeconds(num_hours) + minutesToSeconds(num_minutes) + onlySeconds(num_seconds) << endl;
    return 0;
}
