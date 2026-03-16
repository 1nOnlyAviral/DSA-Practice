#include <iostream>

using namespace std;

void MoveZeroes(int arr[], int size) {

    int j = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] != 0)
        {
            swap(arr[i], arr[j]);
            j++;
        }
        
    }
    

}

int main(){
    int arr[] = {1, 0, 2, 0, 3, 4};
    int size = 6;

    MoveZeroes(arr, size);

    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    
    return 0;
}