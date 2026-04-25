#include <iostream> 
using namespace std; 

int main(){

    int arr[] ={1, 3, 5, 7, 9};
    int n = 5;

    for(int i =0; i<n /2; i++){
        int temp = arr[i];
        arr[i] = arr[n-1-i];
        arr[n-1-i] = temp; 
    }
    cout << " after reversal: "; 
    for (int i =0; i<n; i ++){
        cout << arr[i];
    }
    cout << endl;\
    return 0;
}