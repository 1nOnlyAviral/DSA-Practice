#include <iostream>

using namespace std;

int main(){
    int arr[] = {4, 2, 7, 8, 1, 2, 5};
    int size = 7;

    int st = 0;
    int end = size-1;

    while (st < end)
    {
        swap(arr[st], arr[end]);
        st++; end--;
    }

    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    
    
    return 0;
}