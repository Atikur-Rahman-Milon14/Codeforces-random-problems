// question Link = https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/Y

#include<bits/stdc++.h>
using namespace std;
int main(){
    int N,Q;
    cin >> N >> Q;
    vector<int>v(N+1);
    for(int i = 1; i <= N; i++){
        cin >> v[i];
    }
    while(Q--){
        int left,right;
        cin >> left >> right;
        int sum = 0;
        for(int i = left; i <= right; i++){
            sum += v[i];
        }
        cout << sum << endl;
    }

    return 0;
}