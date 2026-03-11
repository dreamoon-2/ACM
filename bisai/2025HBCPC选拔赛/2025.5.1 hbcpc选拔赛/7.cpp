#include<bits/stdc++.h>
#define ll long long
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N =2e5+5;
int n,m;
ll a[N],b[N];
int main()
{
	int num=0;
	string s;
	cin>>s;
	for(int i=0;i<s.size();i++){
		if(s[i]=='R') num++;
	}
	cout<<s.size()-num;
	return 0;
}
