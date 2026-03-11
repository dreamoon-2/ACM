#include<iostream>
#include<cstdio>
using namespace std;
int main()
{
    int i;
    double s=0.0,n,a=2.0;
    cin>>n;
    for(i=1;;i++)
    {
		s+=a;
		if(s>n)
		break;
		a*=0.98;
	}
	cout<<i;
    return 0;
} 
