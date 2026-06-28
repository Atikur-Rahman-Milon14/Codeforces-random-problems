// question Link = https://codeforces.com/group/MWSDmqGsZm/contest/219774/problem/Z
// used DSA (Binary Serch Algorithm)
#include<bits/stdc++.h>
using namespace std;
int main(){
    int N,Q;
    cin >> N >> Q;
    vector<int>v(N);
    for(int i = 0; i < N; i++){
        cin >> v[i];
    }
    sort(v.begin(),v.end());
    while (Q--)
    {
        int X;
        cin >> X;
        int left = 0;
        int right = N - 1;
        bool milon = false;
        while(left <= right){
            int mid = (left + right)/2;
            if(v[mid] == X){
                milon = true;
                break;
            }
            else if(v[mid] < X)
            {
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        } 
        if(milon == false){
            cout << "not found" << endl;
        }
        else{
            cout << "found" << endl;
        }
    }
    
    return 0;
}