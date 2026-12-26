#include <iostream>
using namespace std;
int main(){
	
	int n,k,pass=0;
	
	cin>>n>>k;
	
	int arr[n];
	
	for(int i{0};i<n;i++){
		cin>>arr[i];
	}
	
	for(int i{0};i<n;i++){
		if(arr[i]!=0 && arr[i]>=arr[k-1]){
			pass++;
		}
	}
	cout<<pass;
	
return 0;	
}
