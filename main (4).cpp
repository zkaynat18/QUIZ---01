#include <iostream>
using namespace std;

int main() {
    int N;
    int premiumCount = 0;
    float fee, totalIncome = 0;

    cout << "Enter number of students: ";
    cin >> N;

    for (int i = 1; i <= N; i++) {
        cout << "Enter monthly fee for student " << i << ": ";
        cin >> fee;

        totalIncome = totalIncome + fee;

        if (fee > 1800) {
            premiumCount = premiumCount + 1;
        }
    }

    cout << "\nTotal Income: " << totalIncome << endl;
    cout << "Premium Course Students: " << premiumCount << endl;
    return 0;
}