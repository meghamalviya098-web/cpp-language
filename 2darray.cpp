#include <iostream>
using namespace std;

int main() {
    int arr[3][3] = {
        {5, 10, 15},
        {20, 25, 30},
        {35, 40, 45}
    };

    int key =20;
    

    int found =0;

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(arr[i][j] == key) {
                cout << arr[i][j]<<" ";
                found =1;
                break;
            }
            
        }
    } if(found ==1){
        break;
    }
        else{
            cout<<"not found";
        }
        
    

    
    

    return 0;
}