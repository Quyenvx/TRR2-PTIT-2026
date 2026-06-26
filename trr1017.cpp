#include<bits/stdc++.h>
using namespace std;
int main(){
	if(fopen("DT.INP","r")){
		freopen("DT.INP","r",stdin);
		freopen("DT.OUT","w",stdout);
	}
	int t ; cin>>t; int n ,m ; cin>>n>>m;
	int a[105][105]={0};
	for(int i =1 ;i <=m; i ++){
		int x , y; cin>>x>>y;
		a[x][y]=1;
	}
	if(t==1){
		for(int i =1 ; i <= n ; i ++){
			int x=0, y=0 ; 
			for(int j =1; j <=n ; j ++){
				if(a[i][j]==1) y++;
				if(a[j][i]==1) x++;
			}
			cout<<x<<" "<<y<<endl;
		}
	}
	if(t==2){
		vector<vector<int> > g(n+1, vector<int>(m+1,0));
		int e=1;
		cout<<n<<" "<<m<<endl;
		for(int i =1 ;   i<=n;i++){
			for(int j =1; j<=n; j ++){
				if(a[i][j]==1) {
					g[i][e]=1;
					g[j][e]=-1;
					e++;
				}
			}
		}
		for(int i =1 ;   i<=n;i++){
			for(int j =1; j<=m; j ++){
				cout<<g[i][j]<<" ";
			}
			cout<<endl;
		}
	}
}

