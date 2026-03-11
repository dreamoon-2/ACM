#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cstring>
#include<stack>
#include<cstdlib>
using namespace std;
struct node{
	int pos,h,l,r;//pos行中的位置，h向上高度,l向左首个h<=h_i,r向右首个>h_i 
	char c;
}a[1005][1005];
long long sum;
stack<node> st;
int main()
{
	int n,m,t;
	node k;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin>>a[i][j].c;
			a[i][j].pos=j;
			if(a[i][j].c=='.'){
				a[i][j].h=a[i-1][j].h+1;
			}
			while(!st.empty()&&a[i][j].h<st.top().h){
				k=st.top();
				st.pop();
				a[i][k.pos].r=j;
			}
			st.push(a[i][j]);
		}
		while(!st.empty()){
			k=st.top();
			st.pop();
			a[i][k.pos].r=m+1;
		}
		for(int j=m;j>0;j--){
			while(!st.empty()&&a[i][j].h<=st.top().h){
				k=st.top();
				st.pop();
				a[i][k.pos].l=j;
			}
			st.push(a[i][j]);
		}
		while(!st.empty()){
			k=st.top();
			st.pop();
			a[i][k.pos].l=0;
		}
		for(int j=1;j<=m;j++){
			sum+=(j-a[i][j].l)*(a[i][j].r-j)*a[i][j].h;
		}
	}
	cout<<sum<<endl;
	return 0;
}
