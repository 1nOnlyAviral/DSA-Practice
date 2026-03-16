#include <iostream>
#include <vector>
using namespace std;

void ReverseVector(vector<int> &vec) {
    int st = 0;
    int end = vec.size() - 1;

    while (st<end)
    {
        swap(vec[st], vec[end]);
        st++;
        end--;
    }

}


int main(){
    vector<int> vec = {1,43,64,6,23,7,9,4,9,4};
    ReverseVector(vec);

    for (int val: vec)
    {
        cout << val << " ";
    }
    
    return 0;
}