#include <bits/stdc++.h>
using namespace std;

const int N=105;
int mak=0;
int ans[N*10];

inline void proa(){
    // if(mak==0&&ans[0]==0){
    //     printf("0");
    //     return;
    // }//注意判断0(似乎也可以不用)
    int l=0;
    while(ans[l]>=10||l<mak){
        ans[l+1]+=ans[l]/10;
        ans[l]%=10;
        l++;
    }
    // while(ans[l]==0&&l>=0){
    //     l--;
    // }
    for(int i=l;i>=0;i--){
        printf("%d",ans[i]);
    }
    return;
}

signed main(){
    string s;
    while((cin>>s)&&s!="0"){
        int tmp=-1;
        for(int i=s.size()-1;i>=0;i--){
            ans[++tmp]+=s[i]-'0';
        }
        mak=max(mak,tmp);
    }
    while(ans[mak]==0&&mak>=0){
        mak--;
    }//易错点：容易忽视前导零
    proa();
    return 0;
}