#include <bits/stdc++.h>
using namespace std;
int main(){
	if(fopen("DT.INP","r")){
		freopen("DT.INP","r",stdin);
		freopen("DT.OUT","w",stdout);
	}
	int t; cin>>t;

	int n , m ; cin>>n>>m;
	vector<pair<int,int> > edges(m);
	for(int i =0;i<m;i++){
		cin>>edges[i].first;
		cin>>edges[i].second;
	}
	if(t==1){
		vector<int> res (n+1,0);
		for(int i =0 ;i <m ; i ++){
			res[edges[i].first]++;
			res[edges[i].second]++;
		}
		for(int i =1; i<=n;i++) cout<<res[i]<<" ";
		cout<<endl;
	}
	else if(t==2){
		cout<<n<<" "<<m<<endl;
		vector<vector<int> > res (n+1, vector<int> (m,0));
		for(int i =0 ; i < m ; i ++ ){
			res[edges[i].first][i]=1;
			res[edges[i].second][i]=1;
			
		}
		for(int i =1;i<=n;i++){
			for(int j =0;j<m;j++){
				cout<<res[i][j]<<" ";
			}
			cout<<endl;
		}
		}
	
} 

