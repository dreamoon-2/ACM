#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	int n;
	string s;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>s;
		cout<<s.replace(s.size()-2,2,"i")<<endl;
	}
	return 0;
}
