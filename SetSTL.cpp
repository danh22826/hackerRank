#include <bits/stdc++.h>
using namespace std;
int main()
{
	set<int> s;
	int n; cin >> n;
	while(n--)
	{
		int choice;
		cin >> choice;
		switch (choice)
		{
			case 1:
				
				{
				int x; cin >> x;
				s.insert(x);
				break;
			}
			case 2:
				{
				int x; cin >> x;
				s.erase(x);
				break;
			}
			case 3:
				{
				int x; cin >> x;
				auto itr = s.find(x);
				if(itr != s.end())
				{
					cout <<"Yes" << endl;
				}
				else cout <<"No" << endl;
				break;
			}
				default: 
				{
				return 0;
				break;
			}
		}
	}
	return 0;
}
