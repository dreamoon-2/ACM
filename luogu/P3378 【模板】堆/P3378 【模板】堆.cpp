#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	unsigned int n,t,x;
	priority_queue<unsigned int ,vector<int> ,greater<int>> q;
	cin>>n;
	while(n--){
		cin>>t;
		if(t==1){
			cin>>x;
			q.push(x);
		}
		else if(t==2){
			cout<<q.top()<<endl;
		}
		else if(t==3){
			q.pop();
		}
	}
	return 0;
}
