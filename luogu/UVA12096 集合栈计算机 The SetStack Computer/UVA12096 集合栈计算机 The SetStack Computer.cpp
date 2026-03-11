#include<bits/stdc++.h>
using namespace std;
int T,n;
map<set<int> , int > ID;
vector<set<int > > a;
stack<set<int > > st;
int main()
{
	string s;
	
	cin>>T;
	while(T--){
		cin>>n;
		while(n--){
			cin>>s;
			if(s=="PUSH"){
				st.push(set<int>());
			}
			else if(s=="DUP"){
				st.push(st.top());
			}
			else{
				set<int > x1,x2,x;
				x1=st.top();
				st.pop();
				x2=st.top();
				st.pop();
				if(s=="UNION"){
					set_union(x1.begin(),x1.end(),x2.begin(),x2.end(),inserter(x,x.begin()));
				}
				else if(s=="INTERSECT"){
					set_intersection(x1.begin(),x1.end(),x2.begin(),x2.end(),inserter(x,x.begin()));
				}
				else{
					x=x2;
					if(!ID.count(x1)){
						a.push_back(x1);
						ID[x1]=a.size();
					}
					x.insert(ID[x1]);
				}
				st.push(x);
			}
			cout<<st.top().size()<<endl;
		}
		while(!st.empty()){
			st.pop();
		}
		cout<<"***";
	}
	return 0;
}
