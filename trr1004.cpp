#include <bits/stdc++.h>
using namespace std;
int main(){
		freopen("DT.INP","r",stdin);
	freopen("DT.OUT","w",stdout);
	int t; cin>>t ;
	int n , m ; cin>>n>>m;
	vector<pair<int,int>> a(m) ;
	for(int i =0 ;i < m ; i ++){
			cin>>a[i].first;
			cin>>a[i].second;
		}
	if(t==1){
		map<int,int> deg ;
		for(int i =0 ;i < m ; i ++){
			deg[a[i].first]++;
			deg[a[i].second]++;
		}
		for(auto &p:deg) cout<<p.second<<" ";
		cout<<endl;
	}
	
	if(t==2){
		
		vector<vector<int>> res(n, vector<int> (n,0));
		for(int i =0 ;i < m ; i ++){
			res[a[i].first-1][a[i].second-1]=1;
			
			res[a[i].second-1][a[i].first-1]=1;
		}
		cout<<n<<endl;
		for(int j =0 ; j <n;j++){
			for(int i =0 ; i <n ; i ++){
				cout<<res[j][i]<<" ";;
			}
			cout<<endl;
			
		}
		cout<<endl;
		
	}
}
