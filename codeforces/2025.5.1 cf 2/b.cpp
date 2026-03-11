#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	ll n,T,num,tag,t,m,x;
	cin>>T;
	while(T--){
		cin>>n>>m;
		if(n==1&&!m) {
			cout<<"-1"<<endl;
			continue;
		}
		tag=t=num=0;
		x=m;
		while(x){
			t++;
			if(x&1){
				num++;
				if(t==1){
					tag=1;
				}
			}
			x>>=1;
		}
		if(!m){
			if(n&1) cout<<6+n-3<<endl;
			else cout<<n<<endl;
		}
		else if(m==1){
			if(n&1) cout<<n<<endl;
			else cout<<5+n-2<<endl;
		}
		else if(n<=num){
			cout<<m<<endl;
		}
		else{
			if((n-num)&1){
				if(tag) cout<<m+n-num+1<<endl;
				else{
					cout<<m+n-num+1<<endl;
				}
			}
			else{
				cout<<m+(n-num)<<endl;
			}
		} 
	}
	return 0;
}
