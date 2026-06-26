#include<bits/stdc++.h>
using namespace std;
int main(){
	if(fopen("DT.INP","r")){
		freopen("DT.INP","r",stdin);
		freopen("DT.OUT","w",stdout);
	}
	int t, n , m ; cin>>t>>n>>m;
	int a [105][105]={0};
	for(int i =1;i<=m;i++){
		int x, y , z; cin>>x>>y>>z;
		a[x][y]=z;
		a[y][x]=z;
	}

	if(t==1){
		for(int i =1;i<=n;i++){
			int d=0;
			for(int j =1;j<=n;j++){
				if(a[i][j]!=0&&a[i][j]!=10000) d++;
			}
			cout<<d<<" ";
		}
		cout<<endl;
	}	
	if(t==2){
		cout<<n<<endl;
		for(int i =1;i<=n;i++){
			for(int j =1;j<=n;j++){
				if(i!=j&&a[i][j]==0) cout<<"10000 ";
				else cout<<a[i][j]<<" ";
			}
			cout<<endl;
		}
	}
}


