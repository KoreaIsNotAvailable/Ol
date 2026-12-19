#include <bits/stdc++.h>
using namespace std;

long long f(long long n){
    if(n==0){
        return 1;
    }
    if(n==1){
        return n;
    }

    return f(n-1)*n;
}

int main(){
    long long a;
    cin>>a;
    cout<<f(a);
    return 0;
}