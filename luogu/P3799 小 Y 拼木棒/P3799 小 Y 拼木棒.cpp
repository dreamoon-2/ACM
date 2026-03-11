#include<iostream>
#include<cstdio>
#include<cstring>
#include<cmath>
#include<algorithm>
using namespace std;
const int mod=1e9+7;
int b[5002],f[5002];
int main()
{
	int x,n;
	long long sum=0;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>x;
		b[x]++;
	}
	for(int i=2;i<=5001;i++){
		if(b[i]>1){
			for(int j=1;j<=i/2;j++){
				if(j==i-j&&b[j]>1) sum+=b[i]*(b[i]-1)*b[j]*(b[j]-1)/4%mod;
				//cout<<i<<' '<<j<<' '<<b[j]<<' '<<b[i-j]<<endl;
				else if(j!=i-j&&b[j]&&b[i-j]) sum+=b[i]*(b[i]-1)*b[j]*b[i-j]/2%mod;
			}
		}
		sum%=mod;
	}
	cout<<sum<<endl;
	return 0;
}
