#include<iostream>
#include<cstdio>
#include<cstdlib>
#include<algorithm>
#include<cmath>
#include<string>
#include<cstring>
#include<set>
#include<map>
#include<vector>
#include<stack>
#include<queue>
using namespace std;
int a[21][21][21];
int smx(long long x,long long y,long long z)
{
	if(x<=0||y<=0||z<=0)
	return 1;
	if(x>20||y>20||z>20)
	return smx(20,20,20);
	if(a[x][y][z]>0)
	return a[x][y][z];
	if(x<y&&y<z)
	return a[x][y][z]=smx(x,y,z-1)+smx(x,y-1,z-1)-smx(x,y-1,z);
	return a[x][y][z]=smx(x-1,y,z)+smx(x-1,y-1,z)+smx(x-1,y,z-1)-smx(x-1,y-1,z-1);
}
int main()
{
	long long x,y,z;
	while(1)
	{
		cin>>x>>y>>z;
		if(x==-1&&y==-1&&z==-1)
		break;
		cout<<"w("<<x<<", "<<y<<", "<<z<<") = "<<smx(x,y,z)<<endl;
	}
	return 0;
}
