#include <bits/stdc++.h>
using namespace std;
bool marked[5][5]={false};

int lines();

int main(){
    int pr[26];
    int pc[26];
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            int x;
            cin>>x;
            pr[x] = i;
            pc[x] = j;
        }
    }
    int ans;
    for(int i=1; i<=25; i++){
        int x;
        cin>>x;
        marked[pr[x]][pc[x]]=true;
        if(lines()>=3){
            ans=x;
        }
    }
    cout<<ans;

    return 0;
}

int lines(){
    int ans =0;
    for(int r=0; r<5; r++){
        bool row=true, col=true, rdia=true, ldia=true;
        for(int c=0; c<5; c++){
            if(marked[r][c]==false){
                col=false;
            }
            if(marked[c][r]==false){
                row=false;
            }
            if(marked[c][c]==false){
                rdia=false;
            }
            if(marked[c][-c]==false){
                ldia=false;
            }
        }
        if(col) ans++;
        if(row) ans++;
        if(rdia) ans++;
        if(ldia) ans++;
    }
    return ans;
}