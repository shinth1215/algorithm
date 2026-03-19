#include <iostream>
#include <string>

using namespace std;

int main(){
    ios::sync_with_stdio(0);
     cin.tie(0);
     cout.tie(0);

     string S;
     char a;
     int l, r, q, count;

     cin >> S >> q;

     for(int i = 1; i <= q; i++)
     {
        cin >> a >> l >> r; 
        count = 0;
        for(int j = l; j <= r; j++)
        {
            if(S[j] == a)
            {
                count++;
            }
        }
        cout << count << '\n';
     }

     return 0;
}