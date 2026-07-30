#include <bits/stdc++.h>
using namespace std;

const int N=1e5+50;
int sum;
string s[N];

inline void proa(string tp){
    for(int i=1;i<=sum;i++){
        if(tp==s[i]){
            cout<<tp<<" is correct"<<endl;
            return;
        }
    }
    cout<<tp<<":";
    for(int i=1;i<=sum;i++){
        if(tp.size()==s[i].size()){
            int l=0;
            for(int j=0;j<tp.size();j++){
                if(tp[j]!=s[i][j]){
                    l++;
                }
                if(l>1){
                    break;
                }
            }
            if(l==1){
                cout<<" "<<s[i];
            }
        }
        else if(tp.size()-s[i].size()==1){
            int l=0;
            for(int j=0;j<s[i].size();j++){
                if(l>1){
                    break;
                }
                if(s[i][j]!=tp[j+l]){
                    l++;
                    j--;
                }
            }
            if(l<=1){
                cout<<" "<<s[i];
            }
        }
        else if(s[i].size()-tp.size()==1){
            int l=0;
            for(int j=0;j<tp.size();j++){
                if(l>1){
                    break;
                }
                if(tp[j]!=s[i][j+l]){
                    l++;
                    j--;
                }
            }
            if(l<=1){
                cout<<" "<<s[i];
            }
        }
    }
    cout<<endl;
    return;
}

signed main(){
    string t;
    while((cin>>t)&&t!="#"){
        s[++sum]=t;
    }
    while((cin>>t)&&t!="#"){
        proa(t);
    }
    return 0;
}