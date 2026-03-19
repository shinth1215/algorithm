#include <iostream>

using namespace std;

int arr[100001];

int main(){
     ios::sync_with_stdio(0);
     cin.tie(0);
     cout.tie(0);

     int i, j, m, n, temp;
     cin >> n >> m;
    
     for(int a=1;a<=n;a++){
        cin >> temp;
        arr[a] = arr[a-1] + temp;
     }

     for(int a=1;a<=m;a++){
        cin >> i >> j;
        cout << arr[j] - arr[i-1] << '\n';
     }
     
     return 0;

}