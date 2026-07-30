#include <bits/stdc++.h>
using namespace std;

int t,n;

inline int proa(int x){
    if(x==1){
        return 1;
    }
    int cnt=0;
    // for(int i=1;i*i<x;i++){
    //     if(x%i==0)cnt+=2;
    // }    //优化掉，因为变必定对应两次所以相当于不变
    int tp=sqrt(x);
    if(tp*tp==x){
        cnt++;  //只有这个有影响awa
    }
    return cnt;
}

signed main(){
    scanf("%d",&t);
    while(t--){
        scanf("%d",&n);
        int ans=0;
        for(int i=1;i<=n;i++){
            ans+=proa(i);
        }
        printf("%d\n",ans);
    }
    return 0;
}