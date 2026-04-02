#include <iostream>
#include <time.h>
#include <iomanip>
#include <stdlib.h>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
using namespace std;
int main(int argc, char** argv) {
	int p;
	while(true)
	{
		cout<<"消費盤子數【1~99】 : ";
		cin>>p;
		if(p >= 1 && p <= 99)
		{
			break;
		}
	}
	int money[] = {30,40,80};
	srand(time(0));
	int* ptr = new int[p];
	int sum = 0;
	for(int i = 0;i < p;i++)
	{
		*(ptr + i ) = *(money + rand() % 3);
		sum += *(ptr + i);
		cout<<"\t盤子 : "<<setw(2)<<setfill('0')<<i + 1<<"金額 : "<<*(ptr + i)<<endl<<endl;
		
	}
	cout<<"\t\t結帳共計 : "<<sum<<"元";
	
	
	
	
	
	return 0;
}
