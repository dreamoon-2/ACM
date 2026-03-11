#include<bits/stdc++.h>
#define ll long long
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N =1e7+5;
ll n,m,T;
ll a[N],b[N];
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
	for(int i=1;i<=ans_t;i++){
		if(i%my_t==0) s+=my_x;
		if(i%t==0){
			if(s>=maxn){
				s-=maxn;
				sum+=maxn;
			}
			else{
				sum+=s;
				s=0;
			}
			b[++b[0]]=i;
			a[b[0]]=sum;
		}
	}
	cout<<sum<<endl;
	return 0;
}
