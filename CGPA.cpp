#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int n;
    double totalPoints = 0, totalCredits = 0;
    cout << "CGPA Calculator\n";
    cout << "Enter number of subjects: ";
    cin >> n;
    if (n <= 0)
    {
        cout << "Invalid number of subjects!\n";
        return 0;
    }
    for (int i = 1; i <= n; i++)
    {
        double gradePoint, creditHours;
        cout << "\nSubject " << i << endl;
        cout << "Enter grade point (0-4): ";
        cin >> gradePoint;
        cout << "Enter credit hours: ";
        cin >> creditHours;
        if (gradePoint < 0 || gradePoint > 4 || creditHours <= 0)
        {
            cout << "Invalid input!\n";
            return 0;
        }
        totalPoints += gradePoint * creditHours;
        totalCredits += creditHours;
    }
    cout << fixed << setprecision(2);
    cout << "\nYour CGPA is: " << totalPoints / totalCredits << endl;
    return 0;
}