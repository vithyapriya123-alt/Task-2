#include <iostream>
using namespace std;

int main() {
    int subjects;
    float mark, total = 0, average;

    cout << "STUDENT PERFORMANCE ANALYZER\n";
    cout << "----------------------------\n";

    cout << "Enter number of subjects: ";
    cin >> subjects;

    for (int i = 1; i <= subjects; i++) {
        cout << "Enter mark for subject " << i << ": ";
        cin >> mark;
        total += mark;
    }

    average = total / subjects;

    cout << "\nTotal Marks : " << total;
    cout << "\nAverage Score : " << average;

    if (average >= 75)
        cout << "\nResult : Excellent Performance 🌟";
    else if (average >= 50)
        cout << "\nResult : Good Performance 👍";
    else
        cout << "\nResult : Needs Improvement 💪";

    return 0;
}