#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Enter total number of students: ";
    cin >> N;
    int lateCount = 0;
    int fee;
    int totalFees = 0;
    for(int i = 0; i < N; i++){
        cout << "Enter fee for student " << i+1 << ": ";
        cin >> fee;
        totalFees += fee;
        if(fee > 2500){
		            lateCount = lateCount + 1;
        }
    }
cout << "\nTotal fees collected: " << totalFees << endl;
    cout << "Number of late registrations: " << lateCount << endl;
    return 0;
}

