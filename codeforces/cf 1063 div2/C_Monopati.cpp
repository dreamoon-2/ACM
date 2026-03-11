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
int a[N],b[N],prem[N];
deque<int > st1;
deque<int > st2;
inline void solve(){
    cin>>n;
    rep(i,1,n){
        cin>>b[i];
    }
    st1.clear();
    st2.clear();
    rep(i,n+1,n*2){
        cin>>b[i];
        if(i<2*n){
            if(st1.empty()) st1.push_back(i);
            else{
                while(!st1.empty()&&b[i]>=b[st1.back()]){
                    st1.pop_back();
                }
                st1.push_back(i);
            }
            if(st2.empty()) st2.push_back(i);
            else{
                while(!st2.empty()&&b[i]<=b[st2.back()]){
                    st2.pop_back();
                }
                st2.push_back(i);
            }
        }
    }
    int mx=max(b[1],b[2*n]),mn=min(b[1],b[2*n]);
    int l=min(mn,b[st2.front()]),r=max(mx,b[st1.front()]);
    prem[r]=max(prem[r],l);
    rep(i,2,n){
        if(st1.front()==n+i-1) st1.pop_front();
        if(st2.front()==n+i-1) st2.pop_front();
        while(!st1.empty()&&b[i]>=b[st1.back()]){
            st1.pop_back();
        }
        st1.push_back(i);
        while(!st2.empty()&&b[i]<=b[st2.back()]){
            st2.pop_back();
        }
        st2.push_back(i);
        int l=min(mn,b[st2.front()]),r=max(mx,b[st1.front()]);
        prem[r]=max(prem[r],l);
    }
    int ans=0;
    rep(i,1,2*n){
        prem[i]=max(prem[i-1],prem[i]);
        ans+=prem[i];
        //cout<<prem[i]<<' ';
    }
    //cout<<endl;
    cout<<ans<<endl;
    fill(prem,prem+2*n+1,0);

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
