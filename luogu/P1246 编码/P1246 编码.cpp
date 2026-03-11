#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cmath>
using namespace std;
int a[27][7];
int main()
{
	long long sum=0;
	int k,m=0;
	string s;
	cin>>s;
	
	for(int j=1;j<=6;j++){
		for(int i=26;i>=1;i--){
			a[i][j]=a[i+1][j-1]+a[i+1][j];
			if(j==1) a[i][j]=1;
		}
	}
	int i;
	for(i=0;i<s.size();i++){
		k=s[i]-'a'+1;
		if(k<=m) break;
		m=k;
		for(int j=1;j<=k;j++){
			sum+=a[j][s.size()-i];
		}
	}
	if(i<s.size()) cout<<'0'<<endl;
	else
	cout<<sum<<endl; 
	return 0;
}
	
