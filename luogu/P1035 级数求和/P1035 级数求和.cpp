#include<iostream>
#include<cstdio>
using namespace std;
int main()
{
    int n,i;
    double s=1.0;
    cin>>n;
    for(i=2;;i++)
    {
		s+=(double)1/i;
		if(s>n)
		break;
	}
	cout<<i;
    return 0;
} 
