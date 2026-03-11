#include<bits/stdc++.h>
using namespace std;
int a[100005];
int main()
{
	int T,n,x;
	cin>>T;
	for(int i=0;i<=100;i++){
		if(i*i>10000) break;
		a[i*i]=1;
		
	}
	while(T--){
		cin>>n;
		if(a[n]){
			if(n==1) cout<<"0 1"<<endl;
			else{
				x=sqrt(n);
				if(x&1) cout<<x/2<<' '<<x/2+1<<endl;
				else cout<<x/2<<' '<<x/2<<endl;
			}
		}
		else cout<<"-1"<<endl;
	} 
	return 0;
}
