#include<bits/stdc++.h>
#define YES cout<<"YES"<<endl;
#define NO cout<<"NO"<<endl;
#define ll long long
#define PTT pair<int ,int >;
const int N =+5;
const int M =+5;
using namespace std;
int main()
{
	ll T,n,x,k,t;
	cin>>T;
	while(T--){
		cin>>n;
		t=0;
		while(n){
			n>>=1;
			t++;
		}
		
		cout<<t*2+1<<endl;
	}
	return 0;
}
