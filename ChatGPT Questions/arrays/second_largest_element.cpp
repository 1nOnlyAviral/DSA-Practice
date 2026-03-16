#include <iostream>
#include <climits>
using namespace std;

int main(){

    int arr[] = {8, 3, 5, 9, 2, 9, 7};
    int size = sizeof(arr) / sizeof(arr[0]);

    int max_val = INT_MIN;
    int second_max_val = INT_MIN;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > max_val)
        {
            second_max_val = max_val;
            max_val = arr[i];
        }
        else if (arr[i] > second_max_val && arr[i] != max_val)
        {
            second_max_val = arr[i];
        }
    }

    cout << "Largest = " << max_val << endl;
    cout << "Second Largest = " << second_max_val << endl;

    return 0;
}