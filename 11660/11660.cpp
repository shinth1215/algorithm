#include <iostream>

using namespace std;

int arr[1025][1025], N , M, temp, i, j, k, l;

int main(){
    ios::sync_with_stdio(0);
     cin.tie(0);
     cout.tie(0);

    cin >> N >> M;
    
    for(int a = 1; a <= N; a++)
    {
        for(int b = 1; b <= N; b++)
        {
            cin >> temp;
            arr[a][b] = arr[a][b-1] + arr[a-1][b] - arr[a-1][b-1] + temp;
            // 누적합 배열 만들기
        }
    }

    for(int a = 0; a < M; a++)
    {
        cin >> i >> j >> k >> l;
        cout << arr[k][l] - arr[i-1][l] - arr[k][j-1] + arr[i-1][j-1] << "\n";
    }

    return 0;
}