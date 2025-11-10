#include<iostream>
using namespace std;
class employee {
private://encapsulation
	 char* name;
	int id;
	float salary;
	static int count;
	static const string companyname;
public:
	employee(const char* n = "", int i = 0, float s = 0.0f) :id(i), salary(s) {//constructor
		int len = 0;
		while (n[len] != '\0')
			len++;
			this->name = new char[len+1];
			for (int j= 0;j <= len;j++) {
				this->name[j] = n[j];
			}
			count++;
		}
	employee( const employee& e):id(e.id),salary(e.salary) {//copy constructor
		int len = 0;
		while (e.name[len] != '\0')
			len++;
		this->name = new char[len + 1];
		for (int j = 0;j <= len;j++) {
			this->name[j] = e.name[j];
		}
		count++;
		
 }
	~employee() {//destructor
		delete[]name;
		count--;
	}
	void setname(const char* n) {//setters
		int len = 0;
		while (name[len] != '\0')
			len++;
		name = new char[len + 1];
		for (int j = 0;j <= len;j++) {
			name[j] = n[j];
		}
		

	}
	void setid(int i) { this->id = i; }
	void setsalary(int s) { this->salary = s; }
	void display()const {//display function
		cout << "The name of company :   " << companyname << endl;
		cout << "The Name of employee:  " << name << endl;
		cout << "The ID of employee  :   " << id << endl;
		cout << "The salary of employee: " << salary << endl;
	}
	static void  totalemployee() {//employee count
		cout << "The total count of employee is" << endl;
		cout << count;
	}
	static employee createtemporary() {//temporary employee
		employee temporary("Hamza", 1100, 12000);
			return temporary;
	}
	static void details(employee e) {//details of employee
		cout << "-----The  details of following employee----" << endl;
		e.display();

	}

	

};
int employee::count = 0;
const string employee::companyname = "Tech solutions";//permananet name of company
int main() {
	cout << "-----The employees of company tech solution---- :" << endl << endl;
	employee s1("irtaza arshad", 12, 90000);
	employee s2("Zia khalil", 17, 70000);
	s1.display();
	s2.display();
	employee deep = s1;//deep copy
	cout << "Before changing Original one is:  " << endl << endl;
	s1.display();
	s1.setname("irtaza arshad");
	s1.setid(12);
	s1.setsalary(96000);
	cout << "-----After changing the salary of Irtaza changes show Deep copy-----: " << endl << endl;
	s1.display();//changes the salary and occupy diffent mameory location so increae int count
	cout << "----now demostrating the shaloow copy Before changing-------:" << endl << endl;
	s2.display();
	
	employee* shallow = &s2;//shaloow copy
	
	s2.setname("zia");
	s2.setid(06);
	s2.setsalary(17000);
	
	cout << "----after the demostration of the shallow copy------" << endl << endl;
	s2.display();
	shallow->display();//changes the detail on teh same memory location affecting the same data
	cout << "----Now doing the dynamic memory allocation----" << endl << endl;
	employee* s3 = new employee("Ahsan", 40, 12000);//adding the new employee dynamically
	s3->display();
	delete s3;//freeing the space
	cout << "---Temporary Employee from createTemporary---" << endl << endl;
	
	employee temp = employee::createtemporary();//temporary emplyee
	temp.display();

	cout << "-----Showing the employee Details-----" << endl << endl;
	employee::details(s1);//showing the details of follownig employee
	cout << "---- Total employee count------" << endl << endl;
	employee::totalemployee();//total count of emplyoyee
	return 0;
	

}