#include<bits/stdc++.h>
#define ll long long
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N =5e7+5;
ll n,m,T;
int a[N],b[N];
inline ll gcd(ll x,ll y){
	return y?gcd(y,x%y):x;
}
int main()
{
	ll t,t_lm,my_t,my_x,maxn,ans_t,T,s=0,sum=0;
	cin>>my_t>>t>>t_lm>>my_x>>maxn>>ans_t;
	if(t<t_lm){
		t=t_lm%t?(t_lm/t*t+t):t_lm;
	}
	T=gcd(t,my_t);
	T=(t*my_t)/T;
	//cout<<T<<endl;
	for(int i=t;i<=T&&i<=ans_t;i+=t){
		s+=(i/my_t-(i-t)/my_t)*my_x;
		b[++b[0]]=i;
		
		if(s>=maxn){
			s-=maxn;
			sum+=maxn;
			a[b[0]]=maxn;
		}
		else{
			a[b[0]]=s;
			sum+=s;
			s=0;
		}
		
	}
	t=ans_t/T; 
	if(t) sum*=t;
	
	/*for(int i=1;i<=b[0];i++){
		cout<<b[i]<<' '<<a[i]<<endl;
	}*/
	b[0]=1;
	if(t&&ans_t%T){
		for(ll i=1;i+T*t<=ans_t;i++){
			if(b[b[0]]==i){
				//cout<<i<<endl;
				sum+=a[b[0]];
				b[0]++; 
			}
		}
	}
	cout<<sum<<endl;
	return 0;
}
