#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>>ans;
int cnt=0;

void hanoi(int n, int a, int b, int c){
    if(n==0) return ;
    hanoi(n-1, a, c, b);
    cnt++;
    ans.push_back({a, c});
    hanoi(n-1, b, a, c);
}

int main(){
    int a;
    cin>>a;
    hanoi(a, 1, 2, 3);
    cout<<cnt<<"\n";
    for(int i=0; i<cnt; i++){
        cout << ans[i].first << " " << ans[i].second << '\n';
    }
    return 0;
}