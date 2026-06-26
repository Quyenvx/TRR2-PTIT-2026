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
	int e =0; 
	for(int i =1;i<=n;i++){
		cin>>deg[i];
		e+=deg[i]; 
		for(int j =0 ; j < deg[i];j++){
			int x; cin>>x;
			g[i].push_back(x);
		}
		
	}
	e/=2; 
	if(t==1){
		for(int i =1 ; i <deg.size();i++) cout<<deg[i]<<" ";
		cout<<endl;
	}
	else if(t==2){
		
		cout<<n<<" "<<e<<endl;
		vector<vector<int> > a(n+1,vector<int> (e));
		int k =0 ;
		for(int i =1; i <=n ;  i++ ){
			for(int j =0 ; j <g[i].size();j++){
				if(i< g[i][j]){
					a[i][k]=1;
					a[g[i][j]][k]=1;
					k++;
				}
			}
		} 
		for(int i =1; i <=n;i++){
			for(int j =0 ; j < e; j ++){
				cout<<a[i][j]<<" ";
		}
		cout<<endl;
		}
	}
} 

