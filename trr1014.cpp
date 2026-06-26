#include <bits/stdc++.h>
using namespace std;
int main(){
	if(fopen("DT.INP","r")){
		freopen("DT.INP","r",stdin);
		freopen("DT.OUT","w",stdout);
	}
	
	int t, n, e=0 ; cin>>t>>n;
	int a[105][105];
	for(int i =1; i<=n;i++){
		for(int j =1; j<=n ; j ++){
			cin>>a[i][j];
			if(a[i][j]==1) e++;
		}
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
		int g[105][105]={0};
		int cnt=1;
		for(int i =1; i<=n ; i ++){
			for(int j =1;j<=n;j++){
				if(a[i][j]==1){
					g[i][cnt]=1;
					g[j][cnt]=-1;
					cnt++;
				}
			}
		}
		cout<<n<<" "<<e<<endl;
		for(int i =1;i<=n;i++){
			for(int j =1; j<=e;j++){
				cout<<g[i][j]<<" ";
			}
			cout<<endl;
		}
	}
}

