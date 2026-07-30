#include <bits/stdc++.h>
using namespace std;

const int N=55;
int n,m;
string s;
string md[N][N];//s由l到r位的子串
//dp数组，dp[i][j]表示的是s的前i个字符加入j个加号得到的最小和
//转移公式 dp[i][j]=min(dp[k][j-1]+md[k][i-1]),j<=k<=i-1;

inline void stinit(){//预处理子串
    for(int l=0;l<n;l++){
        md[l][l]=s[l];
        for(int r=l+1;r<n;r++){
            md[l][r]=md[l][r-1]+s[r];
        }
    }
    return;
}

inline bool stcmp(const string &a,const string &b){//高精“数组”比较
    if(a.size()!=b.size()){
        return a.size()<b.size();
    }
    return a<b;
}

inline string hadd(const string &a,const string &b){//高精“数组”加法
    int i=a.size()-1,j=b.size()-1,k=0,t=0;
    string ans;
    while(i>=0||j>=0||t){
        if(i>=0){
            t+=a[i--]-'0';
        }
        if(j>=0){
            t+=b[j--]-'0';
        }
        ans+='0'+t%10;
        t/=10;
    }
    reverse(ans.begin(),ans.end());
    return ans;
}

// inline string ddpp(int i,int j){ //果然还是不要依赖递归吧awa
//     for(int k=j;k<i;k++){
        
//     }
// }

signed main(){
    while(cin>>m>>s){
        n=s.size();
        stinit();//预处理
        string dp[N][N];//dp"数组"，所求的是dp[n][m]
        for(int i=1;i<=n;i++){//初始化dp数组
            dp[i][0]=md[0][i-1];
        }
        for(int i=2;i<=n;i++){
            for(int j=1;j<=m;j++){
                for(int k=j;k<i;k++){
                    //dp[i][j]=min(dp[k][j-1]+md[k][i-1]);//按照这个逻辑
                    string tmp=hadd(dp[k][j-1],md[k][i-1]);
                    if(stcmp(tmp,dp[i][j])||dp[i][j].empty()){//注意这里dp[i][j]为空时也要替换
                        dp[i][j]=tmp;
                    }
                }
            }
        }
        cout<<dp[n][m]<<endl;
    }
    return 0;
}