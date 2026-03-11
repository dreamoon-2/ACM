#include<iostream>
#include<cstdio>
#include<string>
#include<map>
#include<stack>
using namespace std;
stack<char > st;
int cti(char c)
{
	if('0'<=c&&c<='9') return c-'0';
	else return 9+(c-'A'+1);
}
char itc(int x){
	if(0<=x&&x<=9) return x+'0';
	else return x-10+'A';
}
int main()
{
	long long n,m,x=0,t;
	string s;
	/*char c;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x;
		cout<<itc(x)<<endl;
	}
	for(int j=1;j<=m;j++){
		cin>>c;
		cout<<cti(c)<<endl;
	}*/
	cin>>n;
	cin>>s;
	cin>>m;
	for(int i=s.size()-1;i>=0;i--){
		t=1;
		for(int j=s.size()-1;j>i;j--){
			t*=n;
		}
		x+=t*cti(s[i]);
	}
	while(x){
		st.push(itc(x%m));
		x/=m;
	}
	while(!st.empty()){
		cout<<st.top();
		st.pop();
	} 
	return 0;
}
