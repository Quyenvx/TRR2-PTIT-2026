#include<bits/stdc++.h>
using namespace std;
int main(){
	if(fopen("DT.INP","r")){
		freopen("DT.INP","r",stdin);
		freopen("DT.OUT","w",stdout);
	}
	int t , n, e=0 ; cin>>t>>n;
	int a[105][105];
	for(int i =1; i <=n;i++){
		for(int j =1; j <=n ;j++){
			cin>>a[i][j];
			if(a[i][j]==1) e++;
		}
	}
	if(t==1){
		for(int i =1;i<=n;i++){
			int x=0, y=0;
			for(int j =1; j<=n;j++){
				if(a[j][i]==1) x++;
				if(a[i][j]==1) y++;
			} 
			cout<<x<<" "<<y<<endl;
		}
	}
	if(t==2){
		cout<<n<<endl;
		for(int i =1; i<=n;i++){
			int d =0 ;
			for(int j=1; j<=n ;j++){
				if(a[i][j]==1) d++;
			}
			cout<<d<<" ";
			for(int j=1; j<=n ;j++){
				if(a[i][j]==1) cout<<j<<" ";
			}
			cout<<endl;
		}
	}
}

