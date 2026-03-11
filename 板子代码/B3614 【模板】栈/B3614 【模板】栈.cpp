#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	unsigned long long T,n,x;
	string s;
	stack<unsigned long long> st;
	cin>>T;
	while(T--){
		cin>>n;
		while(n--){
			cin>>s;
			if(s=="push"){
				cin>>x;
				st.push(x);
			}
			else if(s=="pop"){
				if(st.empty()){
					cout<<"Empty"<<endl;
				}
				else{
					st.pop();
				}
			}
			else if(s=="query"){
				if(st.empty()){
					cout<<"Anguei!"<<endl;
				}
				else{
					cout<<st.top()<<endl;
				}
			}
			else{
				cout<<st.size()<<endl;
			}
		}
		while(!st.empty()){
			st.pop();
		}
	}
	return 0;
}
