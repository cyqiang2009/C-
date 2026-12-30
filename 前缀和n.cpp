#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m;
	cin>>n;
	
	vector <int> a(n,0);
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	 } 
	cin>>m;
	while(m--)
	{
		int l,r;
		cin>>l>>r;
		
		int sum=0;
		for(int i=l;i<=r;i++)
		{
			sum=sum+a[i];
		}
		cout<<sum<<endl;
	}
	return 0;
}