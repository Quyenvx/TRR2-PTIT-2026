#include <bits/stdc++.h>
using namespace std ;
int main(){
	if(fopen("DT.INP","r")){
		freopen("DT.INP","r",stdin);
		freopen("DT.OUT","w",stdout);
	}
	int t, n, e =0; cin>>t>>n;
	int a[105][105]={0};
	for(int i =1; i<=n ;i ++){
		int x ; cin>>x; 
		e+=x;
		for(int j =1; j<=x;j++){
			int k ; cin>>k ;
			a[i][k]=1;
		}
	}
	if(t==1){
		for(int i =1; i<=n;i++){
			int x=0, y=0 ; 
			for(int j =1; j <= n ; j ++){
				if(a[i][j]==1)y++;
				if(a[j][i]==1)x++;
			}
			cout<<x<<" "<<y<<endl;
		}
	}
	if(t==2){
		cout<<n<<" "<<e<<endl;
		for(int i =1 ;i <= n ; i ++){
			for(int j =1 ; j <= n ; j ++){
				if(a[i][j]==1) cout<<i<<" "<<j<<endl;
		}
		}
	}
} 

