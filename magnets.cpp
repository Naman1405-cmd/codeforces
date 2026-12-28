#include <bits/stdc++.h>
using namespace std;
int main(){
	
	int n,g=1;
	cin>>n;
	int m[n];
	
	for(int i{};i<n;i++){
		cin>>m[i];
	}
	
	for(int i{};i<n-1;i++){
		if(m[i]!=m[i+1]){
			g++;
		}
	}
	cout<<g;
	
return 0;	
}
