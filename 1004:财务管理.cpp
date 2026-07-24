#include <bits/stdc++.h>
using namespace std;

double sum,tmp;

signed main(){
    for(int i=1;i<=12;i++){
        scanf("%lf",&tmp);
        sum+=tmp;
    }
    sum/=12.0;
    printf("$%.2lf",sum);
    return 0;
}