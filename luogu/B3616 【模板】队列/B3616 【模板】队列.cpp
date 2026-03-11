#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cin.tie(0);
	unsigned int n,t,x;
	queue<unsigned int > q;
	cin>>n;
	while(n--){
		cin>>t;
		if(t==1){
			cin>>x;
			q.push(x);
		}
		else if(t==2){
			if(q.empty()){
				cout<<"ERR_CANNOT_POP"<<endl;
			}
			else{
				q.pop();
			}
		}
		else if(t==3){
			if(q.empty()){
				cout<<"ERR_CANNOT_QUERY"<<endl;
			}
			else{
				cout<<q.front()<<endl;
			}
		}
		else if(t==4){
			cout<<q.size()<<endl;
		}
	}
	return 0;
}
