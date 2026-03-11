#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=4e5+5;
int n,m,num;
int head[N],b[N],a[N],d[N],c[N],aa[N],bb[N];
signed main()
{
	int T,beg,q,x;
	cin>>T;
	while(T--){
		int ans=0,pd=1;
		cin>>n>>beg>>q;
		int l=beg,r=beg,L=0,R=n+1,pd2=0;
		ans=1;
		rep(i,1,q){
			cin>>x;
			if(i==1){
				if(x==beg){
					pd=0,pd2=1;
					L++;
					R--;
				}
				else if(x<beg){
					l--;
				}
				else if(x>beg){
					r++;
				}
				ans++;
			}
			else if(pd&&!pd2){
				if(x<l){
					l--;
					ans++;
				}
				else if(x>r){
					r++;
					ans++;
				}
				else{
					L++;
					R--;
					ans+=2;
					pd2=1;
					if(L==l){
						L=r;
						ans--;
						pd=0;
					}
					if(r==R){
						R=l;
						ans--;
						pd=0;
					}
				}
			}
			else if(!pd&&pd2){
				if(x<=L){
					R--;
					ans++;
				}
				else if(x>=R){
					L++;
					ans++;
				}
				else {
					L++;
					R--;
					ans+=2;
				}
			}
			else if(pd&&pd2){
				if(x<=L){
					R--;
					l--;
					ans+=2;
					
				}
				else if(x<l){
					L++;
					R--;
					l--;
					ans+=3;
				}
				else if(x<=r){
					L++;
					R--;
					ans+=2;
				}
				else if(x<R){
					L++;
					r++;
					R--;
					ans+=3;
				}
				else{
					L++;
					r++;
					ans+=2;
				}
				if(L==l){
					L=r;
					ans--;
					pd=0;
				}
				if(r==R){
					R=l;
					ans--;
					pd=0;
				}
			}
			
			cout<<min(ans,n)<<' ';
		}
		cout<<endl;
	}
}
