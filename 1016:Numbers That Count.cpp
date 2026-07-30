#include <bits/stdc++.h>
using namespace std;

string s,s1;

inline void proa(string sx,int t){
    if(t>=15){
        cout<<s<<" can not be classified after 15 iterations"<<endl;
    }
    string st;
    int a[10];
    for(int i=0;i<sx.size();i++){
        a[sx[i]-'0']++;
    }
    for(int i=0;i<=9;i++){
        string stmp+='0'+i;
        int x=a[i];
        while(x){
            stmp=('0'+x%10)+stmp;
            x/=10;
        }
        st+=stmp;
    }
    t++;
    if(st==sx){
        if(t==1)cout<<s<<" is self-inventorying"<<endl;
        else cout<<s<<" is self-inventorying after "<<t<<" steps"<<endl;
        return;
    }
    if(st==s){
        cout<<s<<" enters an inventory loop of length "<<t<<endl;
    }
    return proa(st,t);
}

signed main(){
    while((cin>>s)&&s!='-1'){
        s1=s;
        proa(s1,0);
    }
    return 0;
}