#include<bits/stdc++.h>
using namespace std;
struct node{
	long long l,r;
	bool operator < (const node &a) const {
		if(l==a.l) return r<a.r;
		return l<a.l;
	}
}a[100005];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	long long n,l,r,sum=0;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i].l>>a[i].r;
	}
	sort(a+1,a+n+1);
	/*for(int i=1;i<=n;i++){
		cout<<a[i].l<<' '<<a[i].r<<endl;
		
	}*/
	l=a[1].l;
	for(int i=2;i<=n;i++){
		if(a[i].l>a[i-1].r){
			sum+=a[i-1].r-l+1;
			l=a[i].l;
		}
		else if(a[i-1].r>a[i].r){
			a[i].r=a[i-1].r;
		}
	}
	sum+=a[n].r-l+1;
	cout<<sum<<endl;
	return 0;
}
