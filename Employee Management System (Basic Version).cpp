#include<iostream>
#include<string>
using namespace std;

class Employee
{
	private:
		int empID;
		string name;
		float baseSalary, MA, TA, HRA, IT, Ptax;
		float netSalary, grossSalary;
	public:
		void getEmployeeDetails()
		{
			cout<<"Enter Employee ID: ";
			cin>>empID;
			cin.ignore();
			cout<<"Enter Employee Name: ";
			getline(cin, name);
			cout<<"Enter The Base Salary: ";
			cin>>baseSalary;
			cout<<"Enter Medical Allowance: ";
			cin>>MA;
			cout<<"Enter Travel Allowance: ";
			cin>>TA;
			cout<<"Enter House Rent Allowance: ";
			cin>>HRA;
			cout<<"Enter Income Tax: ";
			cin>>IT;
			cout<<"Enter Professional Tax: ";
			cin>>Ptax;
		}
		void calculateSalary();
		void displayEmployeeDetails();
};
void Employee::calculateSalary()
{
	grossSalary=baseSalary+MA+TA+HRA;
	netSalary=grossSalary-(IT+Ptax);
}
void Employee::displayEmployeeDetails()
{
	cout<<"\n----------------Employee Details------------------"<<endl;
	cout<<"Employee ID: "<<empID<<endl;
	cout<<"Employee Name: "<<name<<endl;
	cout<<"Base Salary: "<<baseSalary<<endl;
	cout<<"Medical Allowance: "<<MA<<endl;
	cout<<"Travel Allowance: "<<TA<<endl;
	cout<<"House Rent Allowance: "<<HRA<<endl;
	cout<<"Income Tax: "<<IT<<endl;
	cout<<"Professional Tax: "<<Ptax<<endl;
	cout<<"Gross Salary: "<<grossSalary<<endl;
	cout<<"Net Salary: "<<netSalary<<endl;
}

int main()
{
	Employee emp;
	int choice;
	
	do
	{
		cout<<"\n--------------Employee Management System Menu------------"<<endl;
		cout<<"\n1. Add Employee";
		cout<<"\n2. Calculate The Salary";
		cout<<"\n3. Show The Employee's'Details";
		cout<<"\n4. Exit Menu";
		cout<<"\n Enter Your Choice !:";
		cin>>choice;
		
		switch(choice)
		{
			case 1:
				emp.getEmployeeDetails();
				break;
			
			case 2:
				emp.calculateSalary();
				break;
				
			case 3:
			    emp.displayEmployeeDetails();
				break;
				
			case 4:
			    cout<<"Exiting the program.....Thank You !\n";
				break;
			
			default:
			    cout<<"Invalid choice ! Please Try Again\n";
		} 
	}	while (choice !=4);
		return 0;
	
}





