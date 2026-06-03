#include <iostream>
#include <vector>
#include <stdexcept>
#include <limits>
using namespace std;

int main() {
    try{
        int n;
        cout << "Enter number of subjects: ";
        cin >> n;
        if(cin.fail() || n <= 0){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw invalid_argument("Number of subjects must be a positive integer");
        }

        vector<int> marks(n);
        int total = 0;

        for(int i = 0; i < n; i++) {
            cout << "Enter marks " << i+1 << ": ";
            cin >> marks[i];
            if(cin.fail()){
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                throw invalid_argument("Invalid marks entered");
            }
            if(marks[i] < 0 || marks[i] > 100)
                throw out_of_range("Marks must be between 0 and 100");
            total += marks[i];
        }

        float avg = (float) total / n;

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

        cout << endl;
    } catch(const exception &e){
        cerr << "Error: " << e.what() << endl;
        return 1;
    }

    return 0;
}