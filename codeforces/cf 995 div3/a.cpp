#include<iostream>
#include<cstdio>
using namespace std;
int a[105];
int main()
{
	int T,n,x,s=0;
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x;
			if(a[i-1]-x>0)
			s+=a[i-1]-x;
		}
		s+=a[n];
		cout<<s<<endl;
		s=0;
	}
	return 0;
	
}
