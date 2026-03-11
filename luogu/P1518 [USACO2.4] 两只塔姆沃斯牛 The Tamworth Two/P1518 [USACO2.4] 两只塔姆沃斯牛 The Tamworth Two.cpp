#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<algorithm>
using namespace std;
char c[12][12];
int main()
{
	int x,y,X,Y,sum=0,n=1,m=1;
	for(int i=1;i<=10;i++)
	for(int j=1;j<=10;j++)
	{
		cin>>c[i][j];
		if(c[i][j]=='F'){
			x=i;
			y=j;
		}
		else if(c[i][j]=='C'){
			X=i;
			Y=j;
		}
	}
	while(sum<=40000)
	{
		sum++;
		if(n%4==0){
			y--;
			if(!y||c[x][y]=='*'){
				y++;
				n++;
			}
		}
		else if(n%4==3){
			x++;
			if(x==11||c[x][y]=='*'){
				x--;
				n++;
			}
		}
		else if(n%4==2){
			y++;
			if(y==11||c[x][y]=='*'){
				y--;
				n++;
			}
		}
		else if(n%4==1){
			x--;
			if(!x||c[x][y]=='*'){
				x++;
				n++;
			}
		}
		if(m%4==0){
			Y--;
			if(!Y||c[X][Y]=='*'){
				Y++;
				m++;
			}
		}
		else if(m%4==3){
			X++;
			if(X==11||c[X][Y]=='*'){
				X--;
				m++;
			}
		}
		else if(m%4==2){
			Y++;
			if(Y==11||c[X][Y]=='*'){
				Y--;
				m++;
			}
		}
		else if(m%4==1){
			X--;
			if(!X||c[X][Y]=='*'){
				X++;
				m++;
			}
		}
		if(x==X&&y==Y){
			cout<<sum<<endl;
			break;
		}
		//cout<<sum<<"  F"<<' '<<x<<' '<<y<<" C "<<X<<' '<<Y<<endl; 
	}
	if(sum>40000) cout<<'0'<<endl;
	return 0;
}
