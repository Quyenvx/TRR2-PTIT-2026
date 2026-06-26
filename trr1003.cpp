#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("DT.INP","r",stdin);
	freopen("DT.OUT","w",stdout);
	int t; cin>>t ;
	int n ; cin>>n ;
	int a[1005][1005];
	for(int i =0 ; i<n ; i ++){
		for(int j =0 ; j < n ; j ++){
			cin>>a[i][j];
		}
	}
	if(t==1){
		for(int i =0 ; i<n ; i ++){
			int deg=0 ;
			for(int j =0 ; j < n ; j ++){
			if(a[i][j]==1) deg++;
			}
			cout<<deg<<" ";
	}
	cout<<endl;
	}
	if(t==2){
		int e=0;
		vector<vector<int>> res;
		for(int i =0 ; i < n ; i++){
			for(int j =i+1;j<n;j++){
				if(a[i][j]==1){
					vector<int> temp(n,0);
					temp[i]=1;
					temp[j]=1;
					res.push_back(temp);
					e++;
				}
			}
		}
		cout<<n<<" "<<e<<endl;
		for(int j =0 ; j <n;j++){
			for(int i =0 ; i <e ; i ++){
				cout<<res[i][j]<<" ";;
			}
			cout<<endl;
			
		}
		cout<<endl;
		
	}
}
