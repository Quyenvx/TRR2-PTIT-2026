#include <bits/stdc++.h>
using namespace std;
int main(){
	if(fopen("DT.INP","r")){
		freopen("DT.INP","r",stdin);
		freopen("DT.OUT","w",stdout);
	}
	int t , n, m ; cin>>t>>n>>m;
	int a[105][105]={0};
	int d[100]={0};
	for(int i =1 ;i<=m ;  i ++){
		int x, y ; cin>>x>>y;
		a[x][y]=1;
		d[x]++; 
	}
	if(t==1){
		for(int i =1; i<=n ; i ++){
			int x=0, y=0;
			for(int j =1; j<=n;j++){
				if(a[i][j]==1) x++;
				if(a[j][i]==1) y++;
			}
			cout<<y<<" "<<x<<endl;
		}
	}
	if(t==2){
		cout<<n<<endl;
		for(int i =1;i<=n;i++){
			cout<<d[i]<<" "; 
			for(int j =1; j <=n;j++){
				if(a[i][j]==1) cout<<j<<" "; 
			}
			cout<<endl;
		}
	}
	
}

