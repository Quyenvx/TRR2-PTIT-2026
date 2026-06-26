#include<bits/stdc++.h>
using namespace std;
int main(){
	if(fopen("DT.INP","r")){
		freopen("DT.INP","r",stdin);
		freopen("DT.OUT","w",stdout);
	}
	int t,n,e; cin>>t>>n>>e;
	int a[105][105]={0};
	for(int i=1;i<=e;i++){
		int x, y , z; cin>>x>>y>>z;
		a[x][y]=z;
	}
	if(t==1){
		for(int i =1;i<=n;i++){
			int x=0, y =0;
			for(int j =1;j<=n ; j++){
				if(a[i][j]!=0)y++;
				if(a[j][i]!=0) x++;
			}
			cout<<x<<" "<<y<<endl;
		}
	}
	if(t==2){
		cout<<n<<endl;
		for(int i=1;i<=n;i++){
			for(int j=1; j <= n ; j++){
				if(i==j) cout<<"0 ";
				else if(a[i][j]==0&&i!=j) cout<<"10000 ";
				else cout<<a[i][j]<<" ";
			}
			cout<<endl;
		}
	}
}

