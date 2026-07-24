//openjudge-1003:Hangover
#include <bits/stdc++.h>
using namespace std;

float le;

inline int proa(float num){
    float tmp=0;
    for(int i=2;i<=1000;i++){
        tmp+=1/(float)i;
        if(tmp>=num){
            return i-1;
        }
    }
}

signed main(){
    while((scanf("%f",&le))!=EOF&&le!=0){
        printf("%d card(s)\n",proa(le));
    }
    return 0;
}