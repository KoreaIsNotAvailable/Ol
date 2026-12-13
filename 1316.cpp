#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, ans;
    char word[101];
    char pr;
    cin>>n;
    ans=n;
    while(n--){
        cin>>word;
        int chk[26] = {0};
        pr = word[0];
        chk[pr-'a']=1;
        
        for(int i=0; word[i]!='\0'; i++){
            if(pr == word[i]){
                continue;
            }
            if(chk[word[i]-'a']){
                ans--;
                break;
            }
            else{
                chk[word[i]-'a']=1;
                pr = word[i];
            }
        }
    }

    /*int N;
    int cnt=0;
    //string words[101];
    
    cin>>N;
    cnt=N;
    for(int i=0; i<N; i++){
        int done[255]={0};
        for(int j=0; j<N; j++){
            cin>>words[i][j];
            done[(int)words[i][j]]=1;
            if(j!=0 && words[i][j]!=words[i][j-1]){
                if(done[(int)words[i][j]]==1){
                    cnt--;
                    break;
                }
                else{
                    continue;
                }
            }
        }
    }*/

    
    /*for(int i=0; i<N; i++){
        for(int j=0; j<words[i].size(); j++){
            char last;
            int done[255]={0};
            if(done[(int)words[i][j]]==1 && last!=words[i][j]){
                break;
            }
            else {
                done[(int)words[i][j]]=1;
            }
            last=words[i][j];
            if(j+1==words[i].size()){
                cnt++;
            }

        }
    }*/
    cout<<ans;
    return 0;
}