#include<bits/stdc++.h>
using namespace std;
int main()
{
    // int a[5] = {20, 21, 22, 23, 24};

    // cout << (int)&a[1] << " "<< (int)&a[2]<< " "<< (int)&a[4];
    vector<int> v = {20, 21, 22, 23, 24};
    v.push_back(100);

    cout << (int)&v[0] << " "<< (int)&v[4]<< " "<< (int)&v[5];
    return 0;
}