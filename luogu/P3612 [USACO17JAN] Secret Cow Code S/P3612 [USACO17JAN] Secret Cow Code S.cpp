#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<cmath>
using namespace std;
long long n;
string s;
int main()
{
	cin>>s>>n;
	long long x=s.size();
	while(x<n) x*=2;
	while(n>s.size()){
		x/=2;
		if(n<=x) continue;
		if(n==x+1) n=x;
		else n-=x+1;
		/*cout<<x<<' '<<n<<endl;
		if(x==0) break;*/
	}
	cout<<s[n-1];
	return 0;
}
