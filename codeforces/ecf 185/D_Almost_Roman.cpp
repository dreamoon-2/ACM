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
int n,m,num,tot;
inline void solve(){
    cin>>n>>m;
    int a,b,c,sum=0,l=0,r=0,x,y,v=0,k=0,q=0;
    num=0;
    string s;
    cin>>s;
    l=r=-1;
    rep(i,0,n-1){
        x=y=0;
        if(s[i]=='?'){
        	q++;
            num++;
            if(l==-1) l=i;
            r=i;
        }
        else{
        	if(l>-1){
        		if(l&&s[l-1]=='I') l--;
				if(r<n-1&&s[r+1]!='I') r--,num-=2;
				v+=(r-l+1)/2;
				if((r-l+1)&1) k++;
			}
			l=-1;
            if(s[i]=='X'){
                sum+=10;
                if(i&&s[i-1]=='I') sum-=2;
            }
            else if(s[i]=='V'){
                sum+=5;
                if(i&&s[i-1]=='I') sum-=2;
            }
            else if(s[i]=='I'){
                sum+=1;
            }
        }
    }
    if(l>-1){
       	if(l&&s[l-1]=='I') l--;
		if(r<n-1&&s[r+1]!='I') r--,num-=2;
		v+=(r-l+1)/2;
		if((r-l+1)&1) k++;
	}
    int ans=0;
   // cout<<sum<<' '<<v<<' '<<k<<' '<<num<<endl;
    rep(i,1,m){
        cin>>a>>b>>c;
        if(c>=q){
            cout<<sum+num<<endl;
            continue;
        }
        else{
            b=min(b,q-c);
            a=max(0ll,q-b-c);
            int ab=a+b;
            ans=sum+num+b*5+a*10;
            if(ab<=v){
            	ans-=3*ab;
			}
			else if(ab<=v+k){
				ans-=3*v+(ab-v);
			}
			else {
				ans-=3*v+k;
				ans+=ab-(v+k);
			}
        }
        cout<<ans<<endl;
    }
}
signed main()
{
    /*
    ios::sync_sith_stdio(false);
    cin.tie(0);
    */
    int T;
    cin>>T;
    while(T--){
        solve();
    }
}