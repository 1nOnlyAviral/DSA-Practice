#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> vec = {4, 1, 2, 1, 2};
    int size = vec.size();
    int ans = 0;

    for (int val :vec)
    {
        ans = ans^val;
    }
    cout << ans << endl;
    return 0;
}