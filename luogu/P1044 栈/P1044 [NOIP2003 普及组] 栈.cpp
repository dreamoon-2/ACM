#include<iostream>
using namespace std;
long long b[21],sum;
int main()
{
	b[1]=1;
	int n,t; 
	cin>>n;
	for(int i=1;i<n-1;i++){
		for(int j=i;j>=1;j--){
			t=b[j];
			b[j]+=b[j+1];
			b[j+1]+=t;
		}
	}
	for(int i=1;i<=n;i++){
		sum+=b[i]*(i+1);
		//cout<<i<<' '<<b[i]<<endl;
	}
	if(n==1) cout<<'1';
	else 
	cout<<sum;
	return 0;
}
