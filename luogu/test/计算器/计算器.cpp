#include<bits/stdc++.h>
using namespace std;
int main()
{
	double x,y,s;
	cout<<"请输入一个数字后回车"<<endl;
	cin>>x;
	char c;
	while(1){
		cout<<"请输入计算操作后回车（一个字符：加法+，减法-，乘法*，开方s，幂指^,阶乘！)。若清空数字请输入C。"<<endl;
		cin>>c;
		if(c=='c'||c=='C'){
			cout<<"请输入下一个数字"<<endl;
			cin>>x;
		} 
		else if(c=='!'){
			s=1;
			while(x){
				s*=x;
				x--;
			}
			x=s;
			cout<<"答案是："<<x<<endl;
		}
		else if(c=='s'){
			x=sqrt(x);
			cout<<"答案是："<<x<<endl;
		}
		else{
			if(c!='+'&&c!='-'&&c!='*'&&c!='/'&&c!='^'){
				cout<<"请阅读提示并输入正确的符号!"<<endl; 
				continue;
			}
			cout<<"请输入下一个数字"<<endl; 
			cin>>y;
			if(c=='+'){
				x+=y;
			}
			else if(c=='-'){
				x-=y;
			}
			else if(c=='*'){
				x*=y;
			}
			else if(c=='/'){
				x/=y;
			}
			else if(c=='^'){
				for(int i=2;i<=y;i++){
					x*=x;
				}
			}
			cout<<"答案是："<<x<<endl;
		}
	}
	return 0;
}
