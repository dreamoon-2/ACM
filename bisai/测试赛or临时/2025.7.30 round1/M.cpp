#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl;

#define segdd(x) x?x(tr.push_back((seg){}),x=tr.size()-1)
using namespace std;
const int N =2e5+5;
const int M =2e5+5;
int a[N],s[N];
int main()
{
	ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
	int n,T,pre,t,ans,pd,js;
	cin>>T;
	while(T--){
		cin>>n;
		ans=0;
		rep(i,1,n){
			cin>>a[i];
			if(i==1) {
				pre=1;
				pd=0;
				continue;
			}
			if(i==2){
				t=1;
				ans++;
				continue;
			}
			if(a[i]>a[i-1]){
				t++;
			}
			else{
				if(pre==1){
					ans++;
					pre=t;
					t=1;
				}
				else{
					pre--;
					t++;
				}
			}
		}
		cout<<ans<<endl;
	}
	
	return 0;
}


