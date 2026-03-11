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
deque<char > str;
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    string s;
    cin>>s;
    x=(n+1)/2;
    y=n/2;
    rep(i,0,s.size()-1){
        if(i&1) str.push_back('b');
        else str.push_back('a');
    }
    int pd=0;
    rep(i,0,s.size()-1){
        if(s[i]=='a'){
            x--;
            if(str.front()=='a'){
                str.pop_front();
            }
            else if(str.back()=='a'){
                str.pop_back();
            }
            else{
                pd=1;
                break;
            }
        }
        else if(s[i]=='b'){
            y--;
            if(str.front()=='b'){
                str.pop_front();
            }
            else if(str.back()=='b'){
                str.pop_back();
            }
            else{
                pd=1;
                break;
            }
        }
        else{
            if(str.front()==str.back()){
                if(str.front()=='a'){
                    x--;
                }
                else y--;
                str.pop_front();
            }
            else if(i<n-1&&s[i+1]=='a'){
                y--;
                if(str.front()=='b') str.pop_front();
                else str.pop_back();
            }
            else if(i<n-1&&s[i+1]=='b'){
                x--;
                if(str.front()=='a') str.pop_front();
                else str.pop_back();
            }
            else{
                x--;
                if(str.front()=='a') str.pop_front();
                else str.pop_back();
            }
        }
        if(x<0||y<0){
            pd=1;
            break;
        }
    }
    str.clear();
    if(pd) cout<<"NO"<<endl;
    else cout<<"YES"<<endl;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
}
