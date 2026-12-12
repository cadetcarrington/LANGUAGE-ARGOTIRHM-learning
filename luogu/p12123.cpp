#include <iostream>

using namespace std;

const int N = 1000010;
int a[N];
int sign[N];
int cnt[N];
int n;

int find(int x){
    if(a[x] != x) a[x] = find(a[x]);
    return a[x];
}

int main (){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 0; i < n; i ++){
        cin >> a[i];
        sign[i] = i, cnt[i] = 1;
    }
    
    for (int i = 0; i < n; i ++){
        if(a[i] != i){
            int x = find(i), y = find(a[i]);
            if(x != y){
                a[x] = y;
                cnt[y] += cnt[x];
            }
        }
    }

    int ans = 0;
    for (int i = 0; i < n; i ++){
        ans = max(ans, cnt[i]);
    }

    for (int i = 0; i < n - 1; i ++){
        int xx = find(i), yy = find(i + 1);
        if(xx != yy){
            a[xx] = yy;
            cnt[yy] += cnt[xx];
            ans = max(ans, cnt[yy]);
        }
    }
    
    cout << ans << endl;
    return 0;
}