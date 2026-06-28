// question Link = https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/Y
// Used DSA (Prefix sum)
#include<bits/stdc++.h>
using namespace std;
int main(){
    int N,Q;
    cin >> N >> Q;
    vector<int>v(N+1);
    for(int i = 1; i <= N; i++){
        cin >> v[i];
    }
    vector<int>pre(N+1);
    pre[1] = v[1];
    for(int i = 2; i <= N; i++){
        pre[i] = pre[i-1] + v[i];
    }

    while(Q--){
        int left,right;
        cin >> left >> right;
        int sum;
        if(left == 1){
            sum = pre[right];
        }
        else{
            sum = pre[right] - pre[left - 1];
        }
        cout << sum << endl;
    }

    return 0;
}
// without DSA
// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int N,Q;
//     cin >> N >> Q;
//     vector<int>v(N+1);
//     for(int i = 1; i <= N; i++){
//         cin >> v[i];
//     }
//     while(Q--){
//         int left,right;
//         cin >> left >> right;
//         int sum = 0;
//         for(int i = left; i <= right; i++){
//             sum += v[i];
//         }
//         cout << sum << endl;
//     }

//     return 0;
// }