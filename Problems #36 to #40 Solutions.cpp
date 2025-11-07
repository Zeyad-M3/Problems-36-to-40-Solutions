//
//
//#include <iostream>
//
//using namespace std;
//
//enum enOperationType{Add='+', Subtract = '-' ,Multiply='*',Divide='/'};
//
//float ReadNum(string Massage) {
//
//	float num=0;
//		cout << Massage << endl;
//	cin >> num;
//
//	return num;
//
//}
//
//enOperationType ReadOperationType() {
//
//	char OT = '+';
//	cout << "Please Enter Operation Type (+ ,- ,* ,/ ) ?\n";
//	cin >> OT;
//
//	return (enOperationType)OT;
//
//}
//
//float Calc(float num1, float num2, enOperationType OperationType) {
//
//	switch (OperationType)
//	{
//	case Add:
//		return num1 + num2;
//	case Subtract:
//		return num1 - num2;
//	case Multiply:
//		return num1 * num2;
//	case Divide:
//		return num1 / num2;
//	default:
//		return num1 + num2;
//	}
//
//}
//
//
//
//int main()
//{
//
//	float num1 = ReadNum("Please Enter The First num? ");
//	float num2 = ReadNum("Please Enter The second num? ");
//
//	enOperationType OpType = ReadOperationType();
//	cout << "Result = " << Calc(num1, num2, OpType) << endl;
//
//}
//
