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
	Employee() 
	{
	 empID=0;
	 name="unknown";
	 baseSalary=45000;
	 MA=1000;TA=2000;HRA=3000;
	 IT=3000;
	 Ptax=2000;
	 calculateSalary();
	}
	
	Employee(int id, string n, float bs, float ma, float ta, float hra, float it, float pt)
	{
	    empID=id;
	    name=n;
	    baseSalary=bs;
	    MA=ma;
	    TA=ta;
	    HRA=hra;
	    IT=it;
	    Ptax=pt;
	    calculateSalary();
	}
	Employee(const Employee & e)
	{
	    empID=e.empID;
	    name=e.name;
	    baseSalary=e.baseSalary;
	    MA=e.MA;
	    TA=e.TA;
	    HRA=e.HRA;
	    IT=e.IT;
	    Ptax=e.Ptax;
	    grossSalary=e.grossSalary;
	    netSalary=e.netSalary;
	}
	
		void calculateSalary();
		void displayEmployeeDetails();
		friend int find(Employee emp[], int n, double eID);
		friend int find(Employee emp[], int n, string N);
		static void averageSalary(Employee emp[], int n);
		static void averageSalary(Employee emp[], int n, int dummy);
		
		void operator++()
		{
			baseSalary +=1000;
			calculateSalary();
		}
		
		bool operator==(const Employee & e)
		{
		    return baseSalary==e.baseSalary;
		}
};

class Demographic
{
    private:
    string gender;
    string dob;
    public:
    Demographic()
        {
            gender = "unknown";
            dob = "00/00/0000";
        }

        Demographic(const Demographic &d)
        {
            gender = d.gender;
            dob = d.dob;
        }
        
    void getData()
        {
            cout<<"-----Demographic Information-----"<<endl;
            cout<<"Enter Gender: ";
            getline(cin, gender);
            cout<<"Enter Date of Birth: ";
            getline(cin, dob);
        }
        
    void showData()
    {
            cout<<"-----Demographic Details-----"<<endl;
            cout<<"Gender: "<<gender<<endl;
            cout<<"Date of Birth: "<<dob<<endl;
    }

};

class Personal:public Employee, public Demographic
{
     private:
        string phno;
        string email;
        string address;
    public:
        Personal():Employee(), Demographic()
        {}
        
        Personal(int id, string n, float bs, float ma, float ta, float hra, float it, float pt):Employee(id, n, bs, ma, ta, hra, it, pt), Demographic()
        {}
        
        Personal(const Personal & p):Employee(p), Demographic(p)
        {
            phno=p.phno;
            email=p.email;
            address=p.address;
        }
        void getDetails()
        {
            cout<<"-----Personal Information-----"<<endl;
            cin.ignore();
            cout<<"Enter The Phone Number: "<<endl;
            getline(cin, phno);
            cout<<"Enter The Email Address: "<<endl;
            getline(cin, email);
            cout<<"Enter The Home Adress: "<<endl;
            getline(cin, address);
        }
        
        void showDetails()
        {
            cout<<"-----Personal Details-----"<<endl;
            cout<<"Employee Phone Number: "<<phno<<endl;
            cout<<"Employee Email Address: "<<email<<endl;
            cout<<"Employee Home Address: "<<address<<endl;
        }
        
};

class Department:public Personal
{
	private:
		string dept;
		string jobrole;
	public:
		Department():Personal()
		{
			dept="Testing";
			jobrole="QA Engineer";
		}
		Department(const Department & d):Personal(d)
		{
			dept=d.dept;
			jobrole=d.jobrole;
		}
		Department(int id, string n, float bs, float ma, float ta, float hra, float it, float pt):Personal(id, n, bs, ma, ta, hra, it, pt)
        {}
		
		void getDept()
		{
			cout<<"------Department Information------"<<endl;
			cout<<"Enter The Deaprtment: "<<endl;
			cin>>dept;
			cout<<"Enter The Role: "<<endl;
			cin>>jobrole;
		}
		
		void putDept()
		{
			cout<<"------Department Details------"<<endl;
			cout<<"Employee Department: "<<dept<<endl;
			cout<<"Employee's Role: "<<jobrole<<endl;
		}
		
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

 void Employee::averageSalary(Employee emp[], int n)
{
 if
 (n>0)
 {
     float total=0;
    for(int i=0;i<n;i++)
    {
   total+=emp[i].baseSalary;
 }
 cout<<(total/n)<<endl;
 }
 else
 {
     cout<<"No employees are added"<<endl;
 }
 
}

void Employee::averageSalary(Employee emp[], int n, int dummy)
{
    if
    (n>0)
    {
        float total=0;
        for(int i=0;i<n;i++)
        {
            total+=emp[i].netSalary;
        }
        cout<<(total/n)<<endl;
    }
        else
        {
            cout<<"No employees are added"<<endl;
        }
        
    
}

int main()
{
	const int MAX=100;
	Department emp[MAX];
	double eID;
	string N;
	int choice, idx, count=0;
	
	do
	{
		cout<<"\n--------------Employee Management System Menu------------"<<endl;
		cout<<"\n1. Add Employee with OWn Values";
		cout<<"\n2. Add Employee with Default Values";
		cout<<"\n3. Add Employee with Copied Values";
		cout<<"\n4. Calculate The Salary";
		cout<<"\n5. Show All Employees Details";
		cout<<"\n6. Search Employee by Employee ID: ";
		cout<<"\n7. Search Employee by Employee Name: ";
		cout<<"\n8. Show The Average Base Salary";
		cout<<"\n9. Show The Avergae Net Salary";
		cout<<"\n10. Add Increment To An Employee";
		cout<<"\n11. Compare Two Employee Salary";
		cout<<"\n12. Exit Menu";
		cout<<"\n Enter Your Choice !:";
		cin>>choice;
		
		switch(choice)
		{
			case 1:
				if(count<MAX)
				{
			int id;
			string n;
			float bs, ma, ta, hra, it, pt;
            cout<<"Enter Employee ID: ";
            cin>>id;
            cin.ignore();
			cout<<"Enter Employee Name: ";
			getline(cin, n);
			cout<<"Enter The Base Salary: ";
			cin>>bs;
			cout<<"Enter Medical Allowance: ";
			cin>>ma;
			cout<<"Enter Travel Allowance: ";
			cin>>ta;
			cout<<"Enter House Rent Allowance: ";
			cin>>hra;
			cout<<"Enter Income Tax: ";
			cin>>it;
			cout<<"Enter Professional Tax: ";
			cin>>pt;
			
			emp[count]=Department(id, n, bs, ma, ta, hra, it, pt);
			emp[count].getDetails();
			emp[count].getData();
			emp[count].getDept();
			count++;
			} else
			{ 
			cout<<"Cannot create more employee ID's. Limit is reached.\n";
			}
			break;
			
			case 2:
			if(count<MAX)
			{
			    emp[count]=Department();
			    count++;
			}
			break;
			
			case 3:
			if(count<MAX && count>0)
			{
			    emp[count]=Department(emp[count-1]);
			    count++;
			} else 
			{
			    cout<<"No employee available to copy";
			}
			break;
			
			case 4:
				cout<<"\nEnter Employee ID to calculate the details from: ";
				cin>>eID;
				idx=find(emp, count, eID);
                if(idx>=0)
                emp[idx].calculateSalary();
                else 
                cout<<"Employee not available!";
                break;
				
			case 5:
				for(int i=0;i<count;i++)
				{
					cout<<"\n-----Employee"<<(i+1)<<"-----";
					emp[i].displayEmployeeDetails();
					emp[i].showDetails();
					emp[i].showData();
					emp[i].putDept();
				}
				if(count==0)
				cout<<"\nNo Employees to display.\n";
				break;
				
			case 6:
				cout<<"\nEnter Employee ID to search: ";
				cin>>eID;
				idx=find(emp, count, eID);
				if(idx>=0)
				{
				emp[idx].displayEmployeeDetails();
				emp[idx].showDetails();
				emp[idx].showData();
				emp[idx].putDept();
				}
				else
				{
				cout<<"Employee does not exist\n";
				}
				break;
				
			case 7:
				cout<<"\n Enter Employee Name to Search: ";
				cin>>N;
				idx=find(emp, count, N);
				if(idx>=0)
				{
				emp[idx].displayEmployeeDetails();
				emp[idx].showDetails();
				emp[idx].showData();
				emp[idx].putDept();
				}
				else 
				{
				cout<<"Employee does not exist\n";
				}
				break;
			
			case 8:
			    cout<<"The Average Base Salary: ";
			    Employee::averageSalary(emp, count);
			    break;
			    
			case 9: 
			    cout<<"The Average Net Salary: ";
			    Employee::averageSalary(emp, count, 0);
			    break;
			    
			case 10:
				cout<<"Enter Employee ID to increment:"<<endl;
				cin>>eID;
				idx=find(emp, count, eID);
				if(idx>=0)
				{
					++emp[idx];
					cout<<"Increment Added!"<<endl;
					emp[idx].displayEmployeeDetails();
				} else {
					cout<<"No employee found."<<endl;
				}
			    break;
			    
			   case 11: {
			   int id1, id2;
			   cout<<"Enter two employees salary to compare: ";
			   cin>>id1>>id2;
			   
			   int idx1=find(emp, count, id1);
			   int idx2=find(emp, count, id2);
			   
			   if(idx1 >= 0 && idx2>= 0)
			   {
			       if(emp[idx1]==emp[idx2])
			       {
			           cout<<"Both the employees have the same base salary";
			       }
			       else
			       {
			           cout<<"Both the employess have different base salaries";
			       }
			   }
			   else
			   {
			       cout<<"Employee ID's not found";
			   }
			   break;
			   }
				
			case 12:
			    cout<<"Exiting the program.....Thank You !\n";
				break;
			
			default:
			    cout<<"Invalid choice ! Please Try Again\n";
		} 
	}	while (choice !=12);
		return 0;
	
}
