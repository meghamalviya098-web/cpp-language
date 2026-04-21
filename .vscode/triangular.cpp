#include <iostream>
using namespace std;

int main() {
    int n = 3;
    int arr[3][3];

    cout << "Enter elements:\n";

    // Input only lower triangular elements
    for(int i = 0; i < n; i++) {
        for(int j = 0; j <= i; j++) {
            cin >> arr[i][j];
        }
    }

    // Print full matrix
    cout << "upper Triangular Matrix:\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(i <= j)
                cout << arr[i][j] << " ";
            else
                cout << "0 ";
        }
        cout << endl;
    }

    return 0;
}