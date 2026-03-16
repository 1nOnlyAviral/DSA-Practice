#include <iostream>
#include <climits>
using namespace std;

void SwapMinMax(int arr[], int size) {
    int min = INT_MAX;
    int max = INT_MIN;
    int min_index = 0;
    int max_index = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
            min_index = i;
        }
        
        if (arr[i] > max)
        {
            max = arr[i];
            max_index = i;
        }
        
    }
    
    swap(arr[min_index], arr[max_index]);
}

int main(){
    int arr[] = {4, 6, 59, 34, 2, 5, 1, 10};
    int size = 8;

    SwapMinMax(arr, size);
    
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    
    return 0;
}