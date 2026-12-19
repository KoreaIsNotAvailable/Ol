#include <bits/stdc++.h>
using namespace std;

string cantor(int n){
    if(n==0) return "-";
    cantor(n-1);
    string part = cantor(n-1);
    return part+string(part.size(), ' ')+part;
}

int main(){

    int a;
    while(cin>>a){
        cout<<cantor(a)<<"\n";
    }
    return 0;
}