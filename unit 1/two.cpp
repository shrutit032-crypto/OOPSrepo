#include <iostream>
using namespace std;

int main() {
    int n, i;
    cout << "Enter number of subjects: ";
    cin >> n;

    int marks[n], total = 0;

    for(i = 0; i < n; i++) {
        cout << "Enter marks " << i+1 << ": ";
        cin >> marks[i];
        total += marks[i];
    }

    float avg = (float) total / n;   // explicit conversion

    cout << "\nTotal = " << total;
    cout << "\nAverage = " << avg;

    if(avg >= 80)
        cout << "\nGrade A";
    else if(avg >= 60)
        cout << "\nGrade B";
    else if(avg >= 40)
        cout << "\nGrade C";
    else
        cout << "\nFail";

    return 0;
}