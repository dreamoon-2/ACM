#include<bits/stdc++.h>
#define ll long long 
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
using namespace std;
const int N =2e5+5;
ll a[N];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll n,m,x,l,r,pd,T,ans,t,op;
	cin>>T;
	while(T--){
		cin>>n;
		rep(i,1,n){
			cin>>a[i];
		}
		l=2,r=n,t=1;
		if(a[1]<n/2) op=1;
		else op=2;
		cout<<'L';
		while(l<=r){
				if(op==1){
					if(a[l]>a[t]&&a[r]>a[t]){
						if(a[r]>a[l]) {
							cout<<'R';
							t=r;
							r--;
						}
						else{
							cout<<'L';
							t=l;
							l++;
						}
					}
					else if(a[l]<a[t]&&a[r]<a[t]){
						op=2;
						if(a[r]<a[l]) {
							cout<<'R';
							t=r;
							r--;
						}
						else{
							cout<<'L';
							t=l;
							l++;
						}
					}
					else if(a[l]<a[t]){
						op=2;
						cout<<'L';
						t=l;
						l++;
					}
					else{
						op=2;
						cout<<'R';
						t=r;
						r--;
					}
				}
				else{
					if(a[l]>a[t]&&a[r]>a[t]){
						op=1;
						if(a[r]>a[l]) {
							cout<<'R';
							t=r;
							r--;
						}
						else{
							cout<<'L';
							t=l;
							l++;
						}
					}
					else if(a[l]<a[t]&&a[r]<a[t]){
						if(a[r]<a[l]) {
							cout<<'R';
							t=r;
							r--;
						}
						else{
							cout<<'L';
							t=l;
							l++;
						}
					}
					else if(a[l]>a[t]){
						op=1;
						cout<<'L';
						t=l;
						l++;
					}
					else{
						op=1;
						cout<<'R';
						t=r;
						r--;
					}
				}
		}
		cout<<endl;
	}
	
	return 0;
}
