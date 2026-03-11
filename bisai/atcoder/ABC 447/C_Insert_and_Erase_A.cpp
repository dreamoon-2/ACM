#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define vep(i,u) for(int i=head[u];i;i=e[i].next)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
#define ls t<<1
#define rs t<<1|1
#define CF cout.flush();
using namespace std;
const int N=5e5+5;
const int INF=LLONG_MAX; 
int n,m;
int a[N];
inline void solve(){
	int x,y,k,t,u,v,l,r,ans=0;
    string s1,s2;
    cin>>s1;
    cin>>s2;
    int l1=s1.size()-1,l2=s2.size()-1;
    l=0,r=0;
    while(1){
        if(l>l1){
            rep(i,r,l2){
                if(s2[i]!='A'){
                    ans=-1;
                    break;
                }
                else ans++;
            }
            break;
        }
        if(r>l2){
            rep(i,l,l1){
                if(s1[i]!='A'){
                    ans=-1;
                    break;
                }
                else ans++;
            }
            break;
        }
        if(s1[l]==s2[r]){
            l++;
            r++;
        }
        else if(s1[l]=='A'){
            l++;
            ans++;
        }
        else if(s2[r]=='A'){
            r++;
            ans++;
        }
        else {
            ans=-1;
            break;
        }
    }
    cout<<ans<<endl;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    while(T--){
        solve();
    }
}
