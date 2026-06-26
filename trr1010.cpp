#include <bits/stdc++.h>
using namespace std;

int main(){
	if(fopen("DT.INP","r")){
		freopen("DT.INP","r",stdin);
		freopen("DT.OUT","w",stdout);
	}
	int t ,n ,e=0; 
	cin>>t>>n;
	int a[105][105];
	for(int i =1;i<=n;i++){
		for(int j =1;j<=n;j++){
			cin>>a[i][j];
			if(a[i][j]!=0&&a[i][j]!=10000) e++;
		}
	}
	e/=2;
	if(t==1){
		for(int i =1;i<=n;i++){
			int deg=0;
			for(int j =1;j<=n;j++){
				if(a[i][j]!=0&&a[i][j]!=10000) deg++;
			}
			cout<<deg<<" ";
		}
		cout<<endl;
	}
	if(t==2){
		cout<<n<<" "<<e<<endl;
		for(int i =1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(a[i][j]!=0&&a[i][j]!=10000)
				cout<<i<<" "<<j<<" "<<a[i][j]<<endl;
			}
		}
	}
}

