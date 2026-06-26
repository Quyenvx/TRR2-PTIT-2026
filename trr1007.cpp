#include <bits/stdc++.h>
using namespace std;
int main(){
	if(fopen("DT.INP","r")){
		freopen("DT.INP","r",stdin);
		freopen("DT.OUT","w",stdout);
	}
	int t; cin>>t;

	int n ; cin>>n;
	vector<vector<int> > g(n+1);
	vector<int> deg(n+1);
	for(int i =1;i<=n;i++){
		cin>>deg[i];
		for(int j =0 ; j < deg[i];j++){
			int x; cin>>x;
			g[i].push_back(x);
		}
		
	}
	if(t==1){
		for(int i =1 ; i <deg.size();i++) cout<<deg[i]<<" ";
		cout<<endl;
	}
	else if(t==2){
		vector<vector<int> > a(n+1,vector<int> (n+1,0));
		for(int i=1;i<=n;i++ ){
			for(int j=0;j<g[i].size();j++){
				a[i][g[i][j]]=1;
			}
		}
		cout<<n<<endl;
		for(int i =1;i<=n ; i ++){
			for(int j =1; j<=n; j ++){
				cout<<a[i][j]<<" ";
			}
			cout<<endl;
		}
	}
}
