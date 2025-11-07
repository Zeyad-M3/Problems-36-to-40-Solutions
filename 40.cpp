#include <iostream>
#include <string>
using namespace std;

float ReadPositivenum(string Message) {

	float Num = 0;
	do
	{
		cout << Message << endl;
		cin >> Num;


	} while (Num <= 0);

	return Num;
}

float TotalBillAfterServiceAndTax(float Totalbill) 
{

	Totalbill = Totalbill * 1.1f;
	Totalbill = Totalbill * 1.16f;

	return Totalbill;



}

int main() {

	float Totalbill = ReadPositivenum("Please Enter Total Bill? ");

	cout << endl;
	cout << "Total Bill = " << Totalbill << endl;
	cout << "Total Bill After Add Service And Tax = " 
		<< TotalBillAfterServiceAndTax(Totalbill)<<endl;

	return 0;

}