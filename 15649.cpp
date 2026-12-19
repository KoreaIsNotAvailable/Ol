#include <bits/stdc++.h>
using namespace std;

long long n, m, sum, Max=-1010101010101010, Min=1010101010101010, ans;
vector<char>seq;
vector<int>numbers;
int symbols[4];
bool used[9]={false};

void backtrack(){
    if (seq.size()==n-1){
        ans=numbers[0];
        for(int i=0; i<n; i++){
            if(seq[i]=='+'){
                ans+=numbers[i+1];
            }
            if(seq[i]=='-'){
                ans-=numbers[i+1];
            }
            if(seq[i]=='*'){
                ans*=numbers[i+1];
            }
            if(seq[i]=='/'){
                ans/=numbers[i+1];
            }
        }
        Max=max(Max, ans);
        Min=min(Min, ans);
        return;
    }
    if (symbols[0]!=0){
        symbols[0]--;
        seq.push_back('+');
        backtrack();
        symbols[0]++;
        seq.pop_back();
    }
    if (symbols[1]!=0){
        symbols[1]--;
        seq.push_back('-');
        backtrack();
        symbols[1]++;
        seq.pop_back();
    }
    if (symbols[2]!=0){
        symbols[2]--;
        seq.push_back('*');
        backtrack();
        symbols[2]++;
        seq.pop_back();
    }
    if (symbols[3]!=0){
        symbols[3]--;
        seq.push_back('/');
        backtrack();
        symbols[3]++;
        seq.pop_back();
    }
}

int main(){
    int a;
    cin>>n;
    for(int i=0;i<n; i++){
        cin>>a;
        numbers.push_back(a);
    }
    for(int i=0;i<4; i++){
        cin>>symbols[i];
        sum+=symbols[i];
        for(int j=0;j<symbols[i]; j++){
            numbers.push_back(a);
        }
    }
    backtrack();
    cout<<Max<<"\n"<<Min;
    return 0;
}