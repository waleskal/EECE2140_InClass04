#include <iostream>
using namespace std; 

int main(){

    int arr[] = {7, 2, 9, 4, 1};
    int n =5; 

    int min = arr[0]; 
    int max = arr[0];

    for (int i = 1; i < n; i ++){
        if (arr[i] < min){
            min = arr[i];
        }
        if (arr[i] > max){
            max = arr[i];
        }
    }
    cout << "Minimum =  " << min << endl; 
    cout << "Maximum : " << max << endl; 
}