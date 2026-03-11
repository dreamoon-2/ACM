#include<iostream>
#include<cstdio>
using namespace std;
int main()
{
	long long T,n,a,b,c,x;
	cin>>T;
	while(T--){
		cin>>n>>a>>b>>c;
		x=0;
		x+=3*(n/(a+b+c));
		n%=a+b+c;
		if(n){
			if(n<=a) x++;
			else if(n<=a+b) x+=2;
			else x+=3;
		}	
		cout<<x<<endl;
	}
	return 0;
}
