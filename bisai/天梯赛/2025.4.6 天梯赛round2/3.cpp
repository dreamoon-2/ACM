#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	double n,m,x,y;
	cin>>x>>y;
	cout.setf(ios::fixed);
	cout<<setprecision(1)<<x/(y*y)<<endl<<(x/(y*y)>25?"PANG":"Hai Xing");
	return 0;
}
