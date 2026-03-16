#include <iostream>
#include <climits>
using namespace std;

int main(){
    int arr[] = {5, 15, 22, 1, -15, 24};
    int size = 6;

    int largest_num = INT_MIN;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > largest_num)
        {
            largest_num = arr[i];
        }
        
    }
    
    cout << largest_num << endl;
    
    return 0;
}