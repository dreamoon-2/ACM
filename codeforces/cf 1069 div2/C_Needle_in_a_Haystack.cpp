#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first 
#define se second 
using namespace std;
const int N=5e5+5;
int n,m;
int a[28],b[28];
inline void solve(){
    string s1,s2;
    cin>>s1>>s2;
    fill(a,a+26+1,0);
    fill(b,b+26+1,0);
    rep(i,0,s1.size()-1){
        a[s1[i]-'a']++;
    }
    rep(i,0,s2.size()-1){
        b[s2[i]-'a']++;
    }
    int pd=0;
    rep(i,0,25){
        if(b[i]<a[i]) pd=1;
        else b[i]-=a[i];
    }
    if(pd) {
        cout<<"Impossible"<<endl;
        return ;
    }
    string s;
    int l=0;
    rep(i,0,s1.size()-1){
        while(s1[i]-'a'>l){
            while(b[l]){
                s+='a'+l;
                b[l]--;
            }
            l++;
        }
        s+=s1[i];
    }
    while(l<26){
        while(b[l]){
            s+='a'+l;
             b[l]--;
        }
        l++;
    }
    cout<<s<<endl;
}
signed main()
{
    /*ios::sync_sith_stdio(false);
    cin.tie(0);*/
    int T;
    cin>>T;
    while(T--){
        solve();
    }
}
