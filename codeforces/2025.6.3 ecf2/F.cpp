#include<bits/stdc++.h>
#define endl "\n"
#define YES cout<<"YES"<<endl
#define NO cout<<"NO"<<endl
#define No cout<<"No"<<endl
#define Yes cout<<"Yes"<<endl
#define ENDL cout<<endl
#define dbg(x) cout<<#x<<':'<<x<<' '
#define ll long long
#define PII pair<int ,int >
const int N =2e5+5;
const int M =+5;
using namespace std;
ll gcd(ll x,ll y){
	return y?gcd(y,x%y):x;
}
int pdf(int p,int s){
	int x=p>>1;
	if(x&1){
		x>>=1;
		if(x*(x+1)>=s) return 1;
		else return 0;
	}
	else{
		x>>=1;
		if(x*x>=s) return 1;
		else return 0;
	}
}
int main()
{
	ll T,x,k,t,p,s,pi,si,l,r,pd;
	cin>>T;
	while(T--){
		cin>>p>>s;
		t=gcd(p,s);
		p/=t;
		s/=t;
		pd=0;
		for(int i=1;i<=50000;i++){
			pi=p*i;
			si=s*i;
			if(si>50000) break;
			if(pi&1) continue;
			if(si*2+2>=pi&&pdf(pi,si)){
				pd=1;
				break;
			}
		}
		if(!pd) {
			cout<<"-1"<<endl;
			continue;
		}
		l=r=(pi>>2);
		if((pi>>1)&1) r++;
		cout<<si<<endl;
		cout<<"0 0"<<endl;
		si--;
		//dbg(l);dbg(r)<<endl;
		for(int i=1;i<=l-1;i++){
			if(!si) break;
			cout<<i<<" 0"<<endl;
			si--;
			
		}
		for(int j=1;j<=r-1;j++){
			if(!si) break;
			cout<<"0 "<<j<<endl;
			si--;
		}
		for(int i=1;i<=l-1;i++){
			for(int j=1;j<=r-1;j++){
				if(!si) break;
				cout<<i<<' '<<j<<endl;
				si--;
			}
		}
	}
	return 0;
}
