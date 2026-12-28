#include <bits/stdc++.h>
using namespace std;
int main(){
	
	int n,a=0;
	cin>>n;
	int arr[n];
	for(int i{};i<n;i++){
		cin>>arr[i];
		if(arr[i]==1){
			a++;
		}
	}if(a==0){
		cout<<"EASY";
	}else{
		cout<<"HARD";
	}
	
return 0;	
}
