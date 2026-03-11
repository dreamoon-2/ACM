#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl;

#define segdd(x) x?x(tr.push_back((seg){}),x=tr.size()-1)
const int N =2e5+5;
const int M =+5;
using namespace std;
ll a[N];
ll n,m,num;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    ll T,x,ans,pd,l,r;
    string s;
    cin>>T;
    while(T--){
    	cin>>s;
    	l=0,r=0,ans=1e6;
    	while(r<s.size()){
    		a[s[r]-'0']++;
    		if(a[1]&&a[2]&&a[3]){
    			ans=min(r-l+1,ans);
    			while(a[1]&&a[2]&&a[3]) ans=min(r-l+1,ans),a[s[l++]-'0']--;
			}
			r++;
		}
		if(ans==1e6) cout<<'0'<<endl;
		else
		cout<<ans<<endl;
		a[1]=a[2]=a[3]=0;
	}
	return 0;
}
