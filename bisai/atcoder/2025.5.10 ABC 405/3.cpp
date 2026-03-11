#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll b[10005],a[10005];
int main(){
	ll n,x,num=0,m,sum=0;
	cin>>n;
	for(int i=1;i<=n;i++){
		scanf("%lld",&x);
		a[x]++;
	}
	for(int i=1;i<=10000;i++){
		for(int j=i;j<=10000;j++){
			if(a[i]&&a[j]){
				if(i!=j) sum+=i*j*a[i]*a[j];
				else sum+=i*i*a[i]*(a[i]-1)/2;
				//cout<<i<<' '<<j<<' '<<sum<<endl;
			}
			
		}
	}
	cout<<sum;
	return 0;
}
