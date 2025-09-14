#include<iostream>
using namespace std;
int main(){
	int a,b;
int ar[a=3][b=3];
for(int i=0;i<3;i++){
for(int j=0;j<3;j++){
	cout<<"ar ["<<i<<"]"<<"["<<j<<"] = ";
	cin>>ar[i][j];	
}
}
for(int i=0;i<3;i++){
for(int j=0;j<3;j++){
cout<<ar[i][j];
}
cout<<endl;
}
}
