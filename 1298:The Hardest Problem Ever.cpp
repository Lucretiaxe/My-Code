#include <bits/stdc++.h>
using namespace std;

string t,s;

signed main(){
    while((cin>>t)&&t!="ENDOFINPUT"){
        getchar();
        getline(cin,s);//读行用getline，更好的方式是三个都这样读入awa
        for(char c:s){
            if(c>='A'&&c<='Z'){
                cout<<(char)('A'+(c-'A'-5+26)%26);
            }
            else{
                cout<<c;
            }
        }
        cout<<endl;
        cin>>t;
        // getchar();
    }
    return 0;
}