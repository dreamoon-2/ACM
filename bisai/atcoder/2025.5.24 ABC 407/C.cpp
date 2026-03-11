#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=+5;
int main()
{
	string s;
	ll sum=0,x,t=0,k;
	cin>>s;
	for(int i=s.size()-1;i>=0;i--){
		x=s[i]-'0';
		sum+=x-t>=0?x-t:x-t+10;
		t+=x-t>=0?x-t:x-t+10;
		t%=10;
		//cout<<sum<<' '<<t<<endl;
	}
	cout<<sum+s.size()<<endl;
}
