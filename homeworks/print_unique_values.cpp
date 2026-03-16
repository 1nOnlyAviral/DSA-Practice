#include <iostream>

using namespace std;

int main(){

    int arr[] = {1, 2, 3, 1, 2, 3, 4};
    int size = 7;

    for (int i = 0; i < size; i++)
    {   
        int count = 0;

        for (int j = 0; j < size; j++)
        {
            if (arr[i] == arr[j])
            {
                count = count + 1;

                if (count > 1)
                {
                    break;
                }
                
            }
            
        }
        
        if (count == 1)
        {
            cout << "Unique Element = " << arr[i] << endl;
        }
        
    }
    

    return 0;
}