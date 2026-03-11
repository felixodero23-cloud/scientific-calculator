#include<iostream>
#include<cmath>
using namespace std;
int main(){
	int choice;
	double num1,num2,result;
	do{
		cout<<"\n=====SCIENTIFIC CALCULATOR======\n";
		cout<<"1. Addition(+)\n";
		cout<<"2.Subtraction(-)\n";
		cout<<"3.Multiplication(*)\n";
		cout<<"4.Division(/)\n";
		cout<<"5.Power(x^y)\n";
		cout<<"6.Square root(sqrt)\n";
		cout<<"7.Logarithm(log10)\n";
		cout<<"8.Natural log(ln)\n";
		cout<<"9.Sine(sin)\n";
		cout<<"10.Cosine(cos)\n";
		cout<<"11.Tangent(tan)\n";
		cout<<"0.Exit\n";
		cout<<"Choose an operator:";
		cin>>choice;
		switch(choice){
			case 1:
				cout<<"Enter two numbers:";
				cin>>num1>>num2;
				result = num1 + num2;
				cout<<"Result = "<<result<<endl;
				break;
				case 2:
					cout<<"Enter two numbers:";
					cin>>num1>>num2;
					result = num1 - num2;
					cout<<"Result = "<<result<<endl;
					break;
			        case 3:
			        	cout<<"Enter two numbers:";
			        	cin>>num1>>num2;
			        	result = num1 * num2;
			        	cout<<"Result = "<<result<<endl;\
			        	break;
			        	case 4:
			        	cout<<"Enter two numbers:";
			        	cin>>num1>>num2;
			        	if(num2 != 0)
			        	cout<<"Result = "<<num1/num2<<endl;
			        	else
			        	cout<<"Error!Division by zero.\n";
			        	 break;
			        	 case 5:
			        	 	cout<<"Enter base and exponent:";
			        	 	cin>>num1>>num2;
			        	 	result = pow(num1,num2);
			        	 	cout<<"Result = "<<result<<endl;
			        	 	break;
			        	 	case 6:
			        	 	cout<<"Enter number:";
			        	 	cin>>num1;
			        	 	if(num1 >= 0)
			        	 	cout<<"Error! Negatrive number.\n";
			        	 	break;
			                case 7:
			                	cout<<"Enter number:";
			                	cin>>num1;
			                	if(num1 > 0)
			                	cout<<"Result = "<<log10(num1)<<endl;
			                	break;
			                	case 8:
			                		cout<<"Enter number:";
			                		cin>>num1;
			                		if(num1 > 0)
			                		cout<<"Result = "<<log(num1)<<endl;
			                		else
			                		cout<<"Error Invalid input.\n";
			                		break;
			                		case 9:
			                			cout<<"Enter angle in degrees:";
			                			cin>>num1;
			                			cout<<"Result = "<<sin(num1 * M_PI / 180)<<endl;
			                			break;
			                			case 10:
			                				cout<<"Eneter angle in degrees:";
			                				cin>>num1;
			                				cout<<"Result = "<<tan(num1 * M_PI / 180)<<endl;
			                				break;
			                				case 11:
			                					cout<<"Enter angle in degrees:";
			                					cin>>num1;
			                					cout<<"Result = ";
			                					cin>>num1;
			                					cout<<"Result = "<<tan(num1 * M_PI / 180)<<endl;
			                					break;
			                					case 0:
			                					cout<<"xisting calculator...\n";
			                					break;
			                					default:
			                						cout<<"Invalid choice! Try again.\n";
			                                     	}
 	                                            }while(choice != 0);
 	                                             return 0;
                                                 }
