#include<cstdio>
#include<iostream>
using namespace std;
int a[10000001];
int main()
{
	int k=1,n,s=0;
    cin>>n;
    for(int i=1;i<=n;i++)
    cin>>a[i];
    for(int i=1;i<n;i++)
    {
    	if(a[i]<=a[i+1])
        {
        	k++;
        	if(k>s)
			s=k;
		}
        else
        {
        	if(k>s)
			s=k;
			k=1;
        }
	}
    cout<<s;
    return 0;
}
