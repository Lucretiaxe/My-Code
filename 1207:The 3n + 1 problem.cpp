#include <bits/stdc++.h>
using namespace std;

const int N=2e6+50;
int u,v;
int mey[N],tl[N];

inline int proa(int x){
    int t=0;
    while(x!=1){
        t++;
        tl[t]=x;
        if(x<N&&mey[x]!=0){
            int tot=t+mey[x]-1;
            for(int i=1;i<=t;i++){
                if(tl[i]<N){
                    mey[tl[i]]=tot-i+1;
                }
            }
            return tot;
        }
        if(x%2==1){
            x=3*x+1;
        }
        else{
            x/=2;
        }
    }
    for(int i=1;i<=t;i++){
        if(!mey[tl[i]]&&tl[i]<N)mey[tl[i]]=t+2-i;
    }
    return t+1;
}

signed main(){
    mey[1]=1;
    while((scanf("%d %d",&u,&v))==2){
        int maxx=0;
        for(int i=min(u,v);i<=max(u,v);i++){
            maxx=max(maxx,proa(i));
        }
        printf("%d %d %d\n",u,v,maxx);
    }
    return 0;
}