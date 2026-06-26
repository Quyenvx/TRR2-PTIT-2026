#include<bits/stdc++.h>
using namespace std;
int main(){
	if(fopen("DT.INP","r")){
		freopen("DT.INP","r",stdin);
		freopen("DT.OUT","w",stdout);
	}
	int t ; cin>>t;
	int n ; cin>>n; 
	int a[105][105], e=0;
	for(int i =1;i<=n;i++){
		for(int j =1; j<=n;j++){
			cin>>a[i][j];
			if(a[i][j]!=0&&a[i][j]!=10000) e++;
		}
	}
	
	if(t==1){
		for(int i =1;i<=n;i++){
			int x=0, y=0;
			for(int j =1; j<=n;j++){
				if(a[i][j]!=0&&a[i][j]!=10000) y++;
				if(a[j][i]!=0&&a[j][i]!=10000) x++;
			}
			cout<<x<<" "<<y<<endl;
		}
	}
	if(t==2){
		cout<<n<<" "<<e<<endl;
		for(int i =1;i<=n;i++){
			for(int j =1;j<=n;j++){
				if(a[i][j]!=0&&a[i][j]!=10000){
					cout<<i<<" "<<j<<" "<<a[i][j]<<endl;
				}
			}
		}
	}
}
