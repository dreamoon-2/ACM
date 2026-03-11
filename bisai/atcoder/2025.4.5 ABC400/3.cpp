#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	ll n,m,x=0,k=1,sum=0,t=1;
	cin>>n;
	for(int i=1;i<=60;i++){
		t*=2;
	}
	for(ll i=60;i>=1;i--){
		for(int j=k;1;j++){
			if(t*j*j>n){
				k=j;
				//cout<<i<<' '<<j<<endl;
				break;
			}
			if(j%2==0) x++;
		}
		//cout<<i<<' '<<k-1<<' '<<t*(k-1)*(k-1)<<' '<<x<<endl;
		/*for(int l=1;l<=k-1;l++){
			cout<<t*l*l<<' ';
		}*/
		sum+=k-x-1;
		t/=2;
	}
	cout<<sum;
	return 0;
}
