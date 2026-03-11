#include<bits/stdc++.h>
#define ll long long
#define PTT pair<int,int >
using namespace std;
const int N =1e6+5;
const int mod =998244353;
ll a[N<<2];
int main(){
	ll A,B,C,D,s=1,sum=0;
	cin>>A>>B>>C>>D;
	a[0]=1;
	for(int i=1;i<=N*2;i++){
		s=s*i;
		a[i]=s;
		if(i<20)
		cout<<i<<' '<<a[i]<<endl;
	}
	for(int i=0;i<=B;i++){
		//cout<<i<<endl;
		//if(!i) sum+=a[C+B-i+D]/a[C]/a[B-i+D];
		//else if(i==B) sum+=a[i+A-1]/a[A-1]/a[i];
		sum+=a[i+A-1]/a[A-1]/a[i]*a[C+B-i+D]/a[C]/a[B-i+D]%mod;
		cout<<a[C+B-i+D]<<' '<<a[B-i+D]<<' '<<a[C+B-i+D]/a[B-i+D]<<endl;
		sum%=mod;
		cout<<'a'<<sum<<endl;
	}
	cout<<sum;
	return 0;
}
