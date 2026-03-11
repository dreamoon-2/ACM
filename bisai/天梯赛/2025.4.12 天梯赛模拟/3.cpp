#include<bits/stdc++.h>
#define ll long long 
using namespace std;
int main()
{
	int n;
	cin>>n;
	cout<<"Gong xi nin! Nin de ti zhong yue wei: "<<(n>100?100:(n%10?n/10*10:n-10))<<" duo jin";
	return 0;
}
