#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<cmath>
#include<cstdlib>
#include<queue>
#include<stack>
using namespace std;
string a[10][5]={"XXX","X.X","X.X","X.X","XXX","..X","..X","..X","..X","..X","XXX","..X","XXX","X..","XXX","XXX","..X","XXX","..X","XXX","X.X","X.X","XXX","..X","..X","XXX","X..","XXX","..X","XXX","XXX","X..","XXX","X.X","XXX","XXX","..X","..X","..X","..X","XXX","X.X","XXX","X.X","XXX","XXX","X.X","XXX","..X","XXX"};
string s;
int main()
{
	int n;
	char c;
	cin>>n;
	cin>>s;
	for(int i=0;i<5;i++)
	{
		for(int j=0;j<n-1;j++)
		{
			cout<<a[s[j]-'0'][i];
			cout<<'.';
		}
		cout<<a[s[n-1]-'0'][i]<<endl;
	}
	return 0;
} 
