#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m,k,x,t;
	double f;
	cout.setf(ios::fixed);
	string s;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>f;
		if(f<m)
		cout<<"On Sale! "<<setprecision(1)<<f<<endl;
	}
	return 0;
}
