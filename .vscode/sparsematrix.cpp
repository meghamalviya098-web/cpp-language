#include <iostream>
using namespace std;

int main() {
    int arr[3][3] = {
        {0, 0, 5},
        {0, 8, 0},
        {0, 0, 0}
    };

    cout << "Sparse Matrix (Row Col Value):\n";

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(arr[i][j] != 0) {
                cout << i << " " << j << " " << arr[i][j] << endl;
            }
        }
    }

    return 0;
}