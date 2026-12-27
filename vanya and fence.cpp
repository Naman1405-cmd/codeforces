#include <bits/stdc++.h>
using namespace std;
int main(){
	int n,h,width=0;
	cin>>n>>h;
	int fr[n];
	
	for(int i{};i<n;i++){
		cin>>fr[i];
		if(fr[i]<=h){
			width++;
		}else{
			width+=2;
			
		}
	}
	
	cout<<width;
	
return 0;	
}
