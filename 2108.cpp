#include <bits/stdc++.h>
using namespace std;

int main(){
    int N;                                  //숫자 개수
    long long sum=0;                        //모든 숫자를 더한 값
    cin>>N;                                 //숫자 개수 입력
    vector<int> arr(N), cnt(8010, 0);
   for(auto &x : arr){                 //리스트(숫자) 입력
        cin>>x;
        sum+=x;
        cnt[x+4000]++;

    }
    sort(arr.begin(), arr.end());
    auto target = *max_element(cnt.begin(), cnt.end());
    vector<int>ans;
    for(int i=0; i<8001; i++){              
        if(cnt[i] == target){
            ans.push_back(i-4000);
        }
    }
    
    cout<<(int)(round((double)sum/N))<<"\n"; //산술평균
    cout<<arr[N/2]<<"\n";                   //중앙값
    if(ans.size()>1) cout<<ans[1]<<"\n";
    else cout<<ans[0]<<"\n";                        //최빈값
    cout<<arr[N-1]-arr[0];                  //범위
    return 0;
}