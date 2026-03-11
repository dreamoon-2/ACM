#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	long long T,x,m,k,t;
	deque<long long > q1;
	deque<long long > q2;
	cin>>T;
	while(T--){
		cin>>m>>t>>k;
		k%=2*m;
		if(!t){
			for(int i=1;i<=m/2;i++){
				q1.push_back(i);
			}
			for(int i=m/2+1;i<=m;i++){
				q2.push_back(i);
			}
			x=1;
			while(k--){
				if(x%2){
					q1.push_front(q2.front());
					q2.pop_front();
					x=0;
				}
				else{
					x=1;
					q2.push_back(q1.back());
					q1.pop_back();
				}
			}
			while(!q1.empty()){
				cout<<q1.front()<<' ';
				q1.pop_front();
			}
			while(!q2.empty()){
				cout<<q2.front()<<' ';
				q2.pop_front();
			}
		}
		else{
			for(int i=1;i<=m/2+1;i++){
				q1.push_back(i);
			}
			for(int i=m/2+2;i<=m;i++){
				q2.push_back(i);
			}
			x=0;
			while(k--){
				if(x%2){
					q1.push_front(q2.front());
					q2.pop_front();
					x=0;
				}
				else{
					x=1;
					q2.push_back(q1.back());
					q1.pop_back();
				}
			}
			while(!q1.empty()){
				cout<<q1.front()<<' ';
				q1.pop_front();
			}
			while(!q2.empty()){
				cout<<q2.front()<<' ';
				q2.pop_front();
			}
		}
		cout<<endl;
	}
	return 0;
}
