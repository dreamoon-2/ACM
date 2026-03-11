//状压最短路
//小心位运算优先级（
#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
#define ls t<<1
#define rs t<<1|1
#define CF cout.flush();
using namespace std;
const int N=2e6+5;
int n,m;
int b[N],dis[N];
struct node{
    int v;
    int s1,s2,s3,s4;
}a[105];
priority_queue< PII ,vector<PII>, greater<PII > > q;
inline void solve(){
    cin>>n>>m;
    rep(i,1,m){
        string s;
        cin>>a[i].v;
        cin>>s;
        rep(j,0,s.size()-1){
            a[i].s1<<=1;
            if(s[j]=='+')
            a[i].s1++;
            a[i].s2<<=1;
            if(s[j]=='-')
            a[i].s2++;
        }
        cin>>s;
        rep(j,0,s.size()-1){
            a[i].s3<<=1;
            if(s[j]=='-')
            a[i].s3++;
            a[i].s4<<=1;
            if(s[j]=='+')
            a[i].s4++;
        }
        //cout<<a[i].s1<<' '<<a[i].s2<<' '<<a[i].s3<<' '<<a[i].s4<<endl;
    }
    int u=pow(2,n)-1;
    q.push(PII(0,u));
    fill(dis,dis+u+1,1e18);
    dis[u]=0;

    while(!q.empty()){
        PII u=q.top();
        q.pop();
        //cout<<u.fi<<' '<<u.se<<endl;
        if(b[u.se]) continue;
        b[u.se]=1;
        if(!u.se){
            cout<<u.fi<<endl;
            return ;
        }
        rep(i,1,m){
            if((u.se&a[i].s1)==a[i].s1&&(u.se&a[i].s2)==0){
                int to=((u.se&a[i].s3)^u.se)|a[i].s4;
                //cout<<i<<'a'<<to<<' '<<endl;
                if(u.fi+a[i].v<dis[to]){
                    
                    dis[to]=u.fi+a[i].v;
                    q.push(PII(u.fi+a[i].v,to));
                }
            }
        }
    }
    cout<<0<<endl;
}
signed main()
{
    /*ios::sync_sith_stdio(false);
    cin.tie(0);*/
    int T=1;
    while(T--){
        solve();
    }
}
