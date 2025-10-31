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
		void getEmployeeDetails(string n="unknown")
		{
            cout<<"Enter Employee ID: ";
            cin>>empID;
			cin.ignore();
			cout<<"Enter Employee Name: ";
			getline(cin, name);
			if(name.empty())name=n;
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
		friend int find(Employee emp[], int n, double eID);
		friend int find(Employee emp[], int n, string N);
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
int find(Employee emp[], int n, double eID)
{
	bool found;
	int i;
	i=0; found=false;
	
	while(i<n && found==false)
	{
		if(emp[i].empID==eID)
		return i;
		
		else
		i=i+1;
	}
	if(found==false)
	return -1;
}
int find(Employee emp[], int n, string N)
{
	bool found;
	int i;
	i=0; found=false;
	
	while(i<n && found==false)
	{
		if(emp[i].name==N)
		return i;
		
		else
		i=i+1;
	}
	if(found==false)
	return -1;
}

int main()
{
	const int MAX=100;
	Employee emp[MAX];
	double eID;
	string N;
	int choice, idx, count=0;
	
	do
	{
		cout<<"\n--------------Employee Management System Menu------------"<<endl;
		cout<<"\n1. Add Employee";
		cout<<"\n2. Calculate The Salary";
		cout<<"\n3. Show The Employee's'Details";
		cout<<"\n4. Search Employee by Employee ID: ";
		cout<<"\n5. Search Employee by Employee Name: ";
		cout<<"\n6. Exit Menu";
		cout<<"\n Enter Your Choice !:";
		cin>>choice;
		
		switch(choice)
		{
			case 1:
				if(count<MAX)
				{
				emp[count].getEmployeeDetails();
				emp[count].calculateSalary();
				count++;
			} else
			{ 
			cout<<"Cannot create more employee ID's. Limit is reached.\n";
			}
			break;
			
			
			case 2:
				cout<<"\nEnter Employee ID to calculate the details from: ";
				cin>>eID;
				idx=find(emp, count, eID);
                if(idx>=0)
                emp[idx].calculateSalary();
                else 
                cout<<"Employee not available!";
                break;
				
			case 3:
				for(int i=0;i<count;i++)
				{
					cout<<"\n-----Employee"<<(i+1)<<"-----";
					emp[i].displayEmployeeDetails();
				}
				if(count==0)
				cout<<"\nNo Employees to display.\n";
				break;
				
			case 4:
				cout<<"\nEnter Employee ID to search: ";
				cin>>eID;
				idx=find(emp, count, eID);
				if(idx>=0)
				emp[idx].displayEmployeeDetails();
				else
				cout<<"Employee does not exist\n";
				break;
				
			case 5:
				cout<<"\n Enter Employee Name to Search: ";
				cin>>N;
				idx=find(emp, count, N);
				if(idx>=0)
				emp[idx].displayEmployeeDetails();
				else 
				cout<<"Employee does not exist\n";
				break;
				
			case 6:
			    cout<<"Exiting the program.....Thank You !\n";
				break;
			
			default:
			    cout<<"Invalid choice ! Please Try Again\n";
		} 
	}	while (choice !=6);
		return 0;
	
}





