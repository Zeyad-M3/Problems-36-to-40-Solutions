////#include <iostream>
////#include <string>
////using namespace std;
////
////enum enPrimeNotprime
////{
////	Prime = 1, Notprime = 2
////};
////
////float ReadPositivenum(string Message) {
////
////	float Num = 0;
////	do
////	{
////		cout << Message << endl;
////		cin >> Num;
////
////
////	} while (Num<=0);
////
////	return Num;
////
////
////}
//
//
//enPrimeNotprime CkeckPrime(int Num) {
//
//	int M = round(Num / 2);
//	for (int counter = 2; counter <= M; counter++)
//	{
//		if (Num % counter == 0)
//			return enPrimeNotprime::Notprime;
//
//	}
//	return enPrimeNotprime::Prime;
//
//}
//
//void PrintNumType(int num)
//{
//
//	switch (CkeckPrime(num))
//	{
//	case enPrimeNotprime::Prime:
//		cout << "This num is prime\n ";
//		break;
//	case enPrimeNotprime::Notprime:
//		cout << "This num is Not prime\n ";
//		break;
//		
//	}
//}
//
//	int main() {
//		PrintNumType(ReadPositivenum("Please enter a positive num? "));
//	
//	}
//
//
//
