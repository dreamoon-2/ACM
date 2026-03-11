#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<cmath>
#include<cstdlib>
#include<map>
#include<vector>
#include<stack>
#include<ctime>
#include<queue>
#include<set>
using namespace std;
char a[100001];
int main()
{
	char c;
	int i,x=0,y=0,t=0;
	for(int i=1;;i++)
	{
		cin>>c;
		a[i]=c;
		if(c=='E')
		break;
	}
	for(i=1;a[i]!='E';i++)
	{
		if(a[i]=='W')
		x++;
		else if(a[i]=='L')
		y++;
		if((x>=11||y>=11)&&abs(x-y)>=2)
		{
			cout<<x<<':'<<y<<endl;
			x=y=0;
			t=i;
		}
	}
	cout<<x<<':'<<y<<endl;
	x=y=0;
	cout<<endl;
	t=0;
	for(i=1;a[i]!='E';i++)
	{
		if(a[i]=='W')
		x++;
		else if(a[i]=='L')
		y++;
		if((x>=21||y>=21)&&abs(x-y)>=2)
		{
			cout<<x<<':'<<y<<endl;
			x=y=0;
			t=i;
		}
	}
	cout<<x<<':'<<y<<endl;
	x=y=0;
	//fclose(stdin);
	//fclose(stdout);
	return 0;
}
