#include<bits/stdc++.h>
#define ll long long
#define ls t<<1
#define rs t<<1|1
using namespace std;
int n,m,T;
/*const int N =+5;
const int M =+5;
struct edge{
	int v,to,next;
}e[];*/
int main()
{
	int x,y,v,l,r,t;
	cin>>T;
	while(T--){
		cin>>x>>y>>v;
		if((x+y+v)%3==0&&(x+y+v)/3>=y) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	} 
	return 0;
 } 
