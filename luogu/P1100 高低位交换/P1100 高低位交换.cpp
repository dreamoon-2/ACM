#include<iostream>
#include<cstdio>
using namespace std;
int main()
{
	unsigned long long a;
	cin>>a;
	cout<<((a&0x0000ffff)<<16|(a&0xffff0000)>>16);
	return 0;
}
