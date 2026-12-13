#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;
    vector<string>b(n);
    for(auto &s : b){
        cin >> s;
    }
    int best = 64;
    for(int top=0; top+8<=n; top++){
        for(int left=0; left+8<=m;left++){
            int cnt = 0;
            for(int r=0; r<8;r++){
                for(int c=0; c<8;c++){
                    //b[top+r][left+c]
                    char want = (r+c)%2==0?'W':'B';
                    if(b[top+r][left+c]!=want) cnt++;
                }
            }
            best=min({best, cnt, 64-cnt});
        }
        
    }
    cout<<best;
    return 0;
}