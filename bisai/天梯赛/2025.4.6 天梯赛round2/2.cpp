#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,m,x,y;
	cin>>x>>y;
	cout<<100*100/2-(x*y/2+y*(100-x)+(100-x)*(100-y)/2);
	return 0;
}
