#include <bits/stdc++.h>
using namespace std;

int Recursion(int index, vector<int> &house){
    if(index == 0){
        return house[index];
    }

    if(index < 0){
        return 0;
    }

    int take = house[index] + Recursion(index - 2, house);
    int skip = Recursion(index-1, house);

    return max(take, skip);
}


int main() {
    vector<int> arr = {1,2,3,1};
    int n = arr.size();
    cout<<Recursion(n-1,arr);
    return 0;
}