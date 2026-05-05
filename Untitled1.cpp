#include<iostream>
using namespace std;
class Parent
{
	public:
	void Hello()
	{
		cout<<"Hi! from a parent";
	}
};
class Child:public Parent
{
	public:
		void Hello()
		{
			cout<<"Hi! from a Child";
		}
		
};
int main()
{
	Parent*P;
	Child C;
	P=&C;
	P->Hello();
	return 0;
}