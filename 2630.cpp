#include <bits/stdc++.h>
using namespace std;

int blue=0, white=0;
int paper[129][129];

void cut(int r, int c, int size){
    int color=paper[r][c];
    bool flag=true;
    for (int i=r; i<r+size; i++){
        for (int j=c; i<c+size; i++){
            if(color!=paper[i][j]){
                flag=false;
            }
        }
    }
    if(flag==true){
        if(color==0){
            white++;
        }else{
            blue++;
        }
        return ;
    }
    cut(r, c, size/2);
    cut(r, c+(size/2), size/2);
    cut(r+(size/2), c, size/2);
    cut(r+(size/2), c+(size/2), size/2);
}
int main(){
    int length;
    
    cin>>length;
    for(int i=0; i<length; i++){
        for(int j=0; j<length; j++){
            cin>>paper[i][j];
        }
    }
    cut(0, 0, length);
    cout<<white<<"\n";
    cout<<blue;
    return 0;
}