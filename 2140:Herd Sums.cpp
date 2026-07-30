#include <bits/stdc++.h>
#define int long long//注意点：数据范围比较大awa
using namespace std;

int x,ans=1;

inline void proa(int y){//求根公式来的
    int t1=4*y*y-4*y+8*x+1;
    int t2=sqrt(t1);
    if(t2*t2!=t1){
        return;
    }
    t2-=2*y+1;
    int n=t2/2;
    if(n*2!=t2){
        return;
    }
    ans++;
    return;
}

signed main(){
    scanf("%lld",&x);
    for(int i=1;i*2<=x;i++){
        proa(i);
    }
    printf("%lld",ans);
    return 0;
}