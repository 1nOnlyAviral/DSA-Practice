#include <iostream>

using namespace std;
void SumAndProduct(int arr[], int size) {
    int Sum = 0;
    int Product = 1;

    for (int i = 0; i < size; i++)
    {
        Sum += arr[i];
        Product *= arr[i];
    }

    cout << "Sum = " << Sum << endl;
    cout << "Product = " << Product << endl;

}

int main(){

    int arr[] = {5, 4, 2, 9, 5};
    int size = 5;
    
    SumAndProduct(arr, size);
    return 0;
}