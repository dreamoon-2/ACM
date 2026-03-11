#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<stack>
#include<cstdlib>
#include<vector>
#include<map>
#include<set>
#include<queue>
#include<cmath>
#include<ctime>
using namespace std;
struct student{
	string name;
	int x,y;
	char g,t;
	int l;
	int s;
}a[101];
int main()
{
	int n,maxn=0,j=0,sum=0;
	cin>>n;
	for(int i=1;i<=n;i++)
	cin>>a[i].name>>a[i].x>>a[i].y>>a[i].g>>a[i].t>>a[i].l;
	for(int i=1;i<=n;i++)
	{
		if(a[i].x>80&&a[i].l>0)
		a[i].s+=8000;
		if(a[i].x>85&&a[i].y>80)
		a[i].s+=4000;
		if(a[i].x>90)
		a[i].s+=2000;
		if(a[i].x>85&&a[i].t=='Y')
		a[i].s+=1000;
		if(a[i].y>80&&a[i].g=='Y')
		a[i].s+=850;
		if(a[i].s>maxn)
		{
			maxn=a[i].s;
			j=i;
		}
		sum+=a[i].s;
	}
	cout<<a[j].name<<endl<<a[j].s<<endl<<sum<<endl;
	return 0;
}
