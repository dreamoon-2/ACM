#include<bits/stdc++.h>
using namespace std;
const int N=+5;
int main()
{
	int a,b;
	double x,t,k,sum=0;
	cin>>a>>b;
	for(int i=1;i<=6;i++){
		for(int j=1;j<=6;j++){
			if(i+j>=a||abs(i-j)>=b) sum+=1;
		}
	}
	printf("%.10lf",sum/36);
	return 0;
}
