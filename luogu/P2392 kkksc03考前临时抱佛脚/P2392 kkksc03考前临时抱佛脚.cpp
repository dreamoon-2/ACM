#include<iostream>
#include<cstdio>
#include<cstring>
#include<cmath>
#include<algorithm>
using namespace std;
int f[1200],a[22];
int main()
{
	int n[5],x,s,sum=0;
	for(int i=1;i<=4;i++){
		cin>>n[i];
	}
	for(int i=1;i<=4;i++){
		s=0;
		for(int j=1;j<=n[i];j++){
			cin>>a[j];
			s+=a[j];
		}
		//cout<<s<<endl;
		if(n[i]==1) {
			sum+=a[1];
			continue;
		}
		f[0]=1;
		for(int j=1;j<=n[i];j++){
			for(int l=s/2;l>=a[j];l--){
				f[l]+=f[l-a[j]];
			}
		}
		for(int j=s/2;j>0;j--){
			if(f[j]&&f[0]) {
				sum+=s-j;
				f[0]=0;
			}
			f[j]=0;
		}
	}
	cout<<sum<<endl;
	return 0;
}
