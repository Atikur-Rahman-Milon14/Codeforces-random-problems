// problem link = https://codeforces.com/problemset/problem/706/B?adcd1e=caf4fv8l8qz055&csrf_token=2fcf7baa58d68e89d4aa64e30cfdf35c
#include<bits/stdc++.h>
using namespace std;
int main(){
    int N;
    cin >> N;
    vector<int>arr(N);
    for(int i = 0; i < N;i++){
        cin >> arr[i];
    }
    sort(arr.begin(),arr.end());
    int shop;
    cin >> shop;
    while(shop--){
        int money;
        cin >> money;
        int left = 0;
        int right = N - 1;
        int total_shop = 0;
        while(left <= right){
            int mid = (left + right)/2;
            if (arr[mid] <= money)
            {
                total_shop = mid + 1;
                left = mid + 1;
            }
            else{
                right = mid - 1;
            } 
        }
     cout << total_shop << endl;     
    }
    
    return 0;
}