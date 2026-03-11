#include<bits/stdc++.h>
using namespace std;
void trans(int n,int x)
{
	char c;
	if(n==0) return ;
	int t=n%x;
	if(t<0){
		t-=x;//余数转正 
		n+=x;//商+1 
	}
	if(t>9) c='A'+t-10;
	else c='0'+t;
	trans(n/x,x);
	cout<<c;
}
int main()
{
	int n,m,x;
	cin>>n>>m;
	cout<<n<<'='; 
	trans(n,m);
	cout<<"(base"<<m<<')';
	return 0;
}
