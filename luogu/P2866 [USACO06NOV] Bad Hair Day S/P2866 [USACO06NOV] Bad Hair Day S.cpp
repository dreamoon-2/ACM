#include<iostream>
#include<cmath>
#include<algorithm>
#include<cstdlib>
#include<stack>
#include<cstdio>
using namespace std;
stack<int > st;
long long sum;
int main()
{
 	int n,x;
 	cin>>n; 
 	for(int i=1;i<=n;i++){
 		cin>>x;
 		while(!st.empty()&&x>=st.top()){
 			st.pop();
		}
		sum+=st.size();
		st.push(x);
	}
	cout<<sum<<endl;
	return 0;
} 
