#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
int gcd(int x,int y)
{
	return y?gcd(y,x%y):x;
}
int main() 
{
	long long n,m;
	int s=0,f=0;
	cin>>n>>m;
	for(int i=1;i<=sqrt(n*m);i++){
		if(n*m%i==0&&gcd(n*m/i,i)==n){
			s++;
			if(i*i==n*m) f=1; 
		}
	}
	cout<<s*2-f;
	return 0;
}
