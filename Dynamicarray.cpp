#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter size;";
    cin >> n;

    int *arr = new int[n];

    for (int i = 0; i < n; i++){
        cout << "Enter element " << i + 1 << ": ";
        cin >> arr[i];
    }
    cout << "The array elements are: ";
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    delete[] arr;
}