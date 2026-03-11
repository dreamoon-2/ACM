#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<cmath>
using namespace std;
string a,b;
void build(int l1,int r1,int l2,int r2)
{
	for(int i=l2;i<=r2;i++)
	{
		if(a[l1]==b[i])
		{
			build(l1+1,l1+i-l2,l2,i-1);
			build(l1+i-l2+1,r1,i+1,r2);
			cout<<b[i];
			break;
		}
	}
}
int main()
{
	cin>>b>>a;
	build(0,a.size()-1,0,b.size()-1);
	return 0;
}
