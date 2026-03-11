#include<iostream>
#include<cstdio>
using namespace std;
int a[10],n,b[10];
void c2(int t)
{
	if(t==n+1)
	{for(int i=1;i<=n;i++)
	cout<<"    "<<b[i];
	cout<<endl;return;}
	for(int i=1;i<=n;i++)
	if(!a[i])
	{b[t]=i;a[i]++;c2(t+1);a[i]--;b[t]=0;}
		
}
int main()
{
	//freopen("1.out","w",stdout);
	cin>>n;
	c2(1);
	//fclose(stdout);
	return 0;
}
