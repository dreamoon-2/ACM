#include<bits/stdc++.h>
#define ll long long 
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll n,x,k,t,T,m,y,sum=0,num=0;
	string s;
	cin>>n;
	m=1;
	for(int i=1;;i++){
		x=y=0;
		for(int j=i;j<=i+m;j++){
			x+=j*j;
			if(j<i+m)
			y+=(j+m+1)*(j+m+1);
		}
		if(x==y){
			
			
			m++;
			if(m==n+1){
				for(int j=i;j<=i+n*2;j++){
					cout<<j<<"^2";
					if(j==i+n) cout<<" ="<<endl;
					else if(j<i+n*2) cout<<" + ";
				}
				break;
			}
			i+=(m-1)*2;
			
		}
	}
	return 0;
}
