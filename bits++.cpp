#include <iostream>
#include <string>
using namespace std;
int main(){
	int x=0;
	int n;
	string s;
	cin>>n;
	for(int i{1};i<=n;i++){
		cin>>s;
		if(s=="++X" || s=="X++"){
			x++;
		}else if(s=="--X" || s=="X--"){
			x--;
		}
	}
	printf("%d",x);
	
return 0;	
}
