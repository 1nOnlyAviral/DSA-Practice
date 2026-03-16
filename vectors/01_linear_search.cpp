#include <iostream>
#include <vector>
using namespace std;

int main(){
    
    vector<int> vec = {1,43,64,6,23,7,9,4,9,4};

    int target = 23;
    int index = 0;

    for(int val: vec) {
        if(val == target) {
            cout << "Found "<< val;
            cout << " at Index " << index << endl;
            break;
        }
        index++;
    }  

    
    return 0;
}