#include<iostream>
#include<fstream>
#include<string>
#include<sstream>
using namespace std;


class Name
{

	char* Fname;
	char* Lname;
public:
	Name(char*, char*);
	Name();

	void setFname(char*);
	void setLname(char*);
	char* getFname()const;
	char* getLname()const;
	void removename();
	Name operator=(const Name& a);
	Name(const Name& A);
	Name getname();
	friend ostream& operator<<(ostream&, Name&);
	~Name();



};

Name::Name(char* fn, char* ln) {
	Fname = new char[12];
	int i;
	for (i = 0; fn[i] != '\0'; i++) {
		Fname[i] = fn[i];
	}
	Fname[i] = '\0';
	Lname = new char[12];
	for (i = 0; ln[i] != '\0'; i++) {
		Lname[i] = ln[i];
	}
	Lname[i] = '\0';

}
Name::Name() {
	Fname = new char[12];
	Fname[0] = '\0';
	Lname = new char[12];
	Lname[0] = '\0';

}
void Name::setFname(char* fn) {
	int i;
	if (fn == nullptr) {
		Fname = nullptr;

	}
	else {
		for (i = 0; fn[i] != '\0'; i++) {
			Fname[i] = fn[i];
		}
		Fname[i] = '\0';
	}

}
void Name::setLname(char* ln) {
	int i;
	if (ln == nullptr) {
		Lname = nullptr;

	}
	else {
		for (i = 0; ln[i] != '\0'; i++) {
			Lname[i] = ln[i];
		}
		Lname[i] = '\0';
	}
}
char* Name::getFname()const {
	return Fname;


}
char* Name::getLname()const {
	return Lname;
}
Name::Name(const Name& A) {
	Fname = new char[12];
	Lname = new char[12];
	int i;
	for (i = 0; A.Fname[i] != '\0'; i++) {
		Fname[i] = A.Fname[i];
	}
	Fname[i] = '\0';
	for (i = 0; A.Lname[i] != '\0'; i++) {
		Lname[i] = A.Lname[i];
	}
	Lname[i] = '\0';

}
Name Name::operator=(const Name& A) {
	Fname = new char[12];
	Lname = new char[12];
	int i;
	for (i = 0; A.Fname[i] != '\0'; i++) {
		Fname[i] = A.Fname[i];
	}
	Fname[i] = '\0';
	for (i = 0; A.Lname[i] != '\0'; i++) {
		Lname[i] = A.Lname[i];
	}
	Lname[i] = '\0';
	return *this;
}
ostream& operator<<(ostream& out, Name& n) {
	out << "Name: " << n.getFname() << " " << n.getLname() << endl;
	return out;
}
Name Name::getname() {
	return *this;
}
Name::~Name() {
	if (Fname != nullptr) {
		delete[]Fname;
		Fname = NULL;
	}
	if (Lname != nullptr) {
		delete[]Lname;
		Lname = NULL;
	}

}
void Name::removename() {
	Fname = nullptr;
	Lname = nullptr;
}
///////////////////////////////////////////////////////////////////////////

class Date
{
	int day;
	int month;
	int year;
public:
	Date(int = 0, int = 0, int = 0);

	void setday(int a);
	void setmonth(int a);
	void setyear(int a);
	int getday();
	int getmonth();
	int getyear();
	friend ostream& operator<<(ostream& ob, Date& a);
};

Date::Date(int d, int m, int y) {
	day = d;
	month = m;
	year = y;

}
void Date::setday(int a) {
	day = a;
}
void Date::setmonth(int a) {
	month = a;
}
void Date::setyear(int a) {
	year = a;
}
int Date::getday() {
	return day;
}
int Date::getmonth() {
	return month;
}
int Date::getyear() {
	return year;
}
ostream& operator<<(ostream& ob, Date& A) {
	ob << "Date: " << A.getday() << "/" << A.getmonth() << "/" << A.getyear() << endl;
	return ob;
}
//////////////////////////////////////////////////////////////////////////////////////////
class mTime
{
	int hour;
	int min;
	int sec;
public:
	mTime(int = 0, int = 0, int = 0);
	void setmin(int);
	void sethour(int);
	void setsec(int);
	int gethour();
	int getmin();
	int getsec();
	friend ostream& operator<<(ostream&, mTime&);
};
mTime::mTime(int a, int b, int c) {
	hour = a;
	min = b;
	sec = c;
}
void mTime::setmin(int a) {
	min = a;
}
void mTime::sethour(int a) {
	hour = a;
}
void mTime::setsec(int a) {
	sec = a;
}
int mTime::getmin() {
	return min;
}
int mTime::gethour() {
	return hour;
}
int mTime::getsec() {
	return sec;
}
ostream& operator<<(ostream& ob, mTime& a) {
	ob << "Time= " << a.hour << ":" << a.min << ":" << a.sec << endl;
	return ob;
}
///////////////////////////////////////////////////////////////////////////

//--------------------------------------
class Service
{
	char* source;
	char* destination;
	float distance;
	Date bookingDate;
	mTime bookingTime;
	int status;
	float fuelrate;
	int cId;
	int dId;
	int vId;
public:
	Service();
	~Service();
	void setsource(char*);
	void setdestination(char*);
	void setdistance(float);
	void setbookingdate(Date);
	void setbookingtime(mTime);
	void setstatus(int);
	void setcid(int);
	void setdid(int);
	void setvid(int);
	void setfuelrate(float);


	char* getsource()const;
	char* getdestination()const;
	float getdistance()const;
	Date getbookingdate()const;
	mTime getbookingtime()const;
	int getstatus()const;
	int getcid()const;
	int getdid()const;
	int getvid()const;
	float getfuelrate()const;
	virtual void printservice() {};
};

void Service::setsource(char* a) {//SETTER FOR SOURCE

	source = new char[30];
	int i = 0;

	for (; a[i] != '\0'; i++) {

		source[i] = a[i];
	}
	source[i] = '\0';

}
void Service::setdestination(char* a) {//SETTER FOR DESTINATION
	destination = new char[30];
	int i = 0;
	for (; a[i] != '\0'; i++) {
		destination[i] = a[i];
	}
	destination[i] = '\0';
}
void Service::setdistance(float a) {//SETTER DISTANCE
	distance = a;
}
void Service::setfuelrate(float a) {//SETTER FUEL
	fuelrate = a;
}
void Service::setstatus(int a) {//SETTER STATUS
	status = a;
}
void Service::setcid(int a) {//SETTER CUSTOMER-ID
	cId = a;
}
void Service::setdid(int a) {//SETTER DRIVER-ID
	dId = a;
}
void Service::setvid(int a) {//SETTER VEHICLE-ID
	vId = a;
}
void Service::setbookingdate(Date a) {//SETTER BOOKING DATE
	bookingDate = a;
}
void Service::setbookingtime(mTime a) {//SETTER TIME OF BOOKING
	bookingTime = a;
}

char* Service::getsource()const {//GETTER SOURCE
	return source;
}
char* Service::getdestination()const {//GETTER DESTINATION
	return destination;
}
float Service::getdistance()const {//GET DISTANCE
	return distance;
}
float Service::getfuelrate()const {//GET FUEL RATE
	return fuelrate;
}
int Service::getstatus()const {//GET THE STATUS 1-COMPLETE,0-PENDING
	return status;
}
int Service::getcid()const {//GET CUSTOMER-ID
	return cId;
}
int Service::getdid()const {//GET DRIVER-ID
	return dId;
}
int Service::getvid()const {//GET VEHICLE-ID
	return vId;
}
Date Service::getbookingdate()const {//GET THE DATE OF BOOKING
	return bookingDate;
}
mTime Service::getbookingtime() const {//GET THE TIME OF BOOKING
	return bookingTime;
}

Service::Service() {//DEFAULT CONS
	source = new char[99];
	destination = new char[99];
	distance = 0;

	status = 0;
	fuelrate = 0;
	cId = 0;
	dId = 0;
	vId = 0;
}

Service::~Service() {//DESTRUCTOR USED AS WE HAVE POINTERS
	if (source != nullptr) {
		delete[]source;
		source = nullptr;
	}
	if (destination != nullptr) {
		delete[]destination;
		destination = nullptr;
	}
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

class Ride :public Service
{
	int no_passengers;
	char* ridetype;//INTRACITY, INTERCITY
	float DriverRank;
	float VehicleRank;
public:
	Ride() {
		ridetype = new char[99];
		DriverRank = 0;
		VehicleRank = 0;
		no_passengers = 0;
	}
	~Ride();
	void setnop(int);
	void setRtype(char*);
	void setD_rank(float);
	void setV_rank(float);
	int getnop()const;
	char* getRtype()const;
	float getD_rank()const;
	float getV_rank()const;
	Ride(const Ride&);
	Ride operator=(const Ride&);
	friend ostream& operator<<(ostream&, Ride&);
	void printservice();

};


void Ride::setD_rank(float a) {//SETTER DRIVER RANK
	DriverRank = a;

}
void Ride::setV_rank(float a) {//SETTER VEHICLE RANK
	VehicleRank = a;

}

void Ride::setRtype(char* a) {//SETTER TYPE 
	int i = 0;
	for (; a[i] != '\0'; i++) {
		ridetype[i] = a[i];
	}
	ridetype[i] = '\0';

}
void Ride::setnop(int a) {//SET NO OF PASSENGERS
	no_passengers = a;

}

int Ride::getnop()const {//GET NO OF PASSENGERS
	return no_passengers;

}
float Ride::getD_rank()const {//GET DRIVER RANKING
	return	DriverRank;

}
float Ride::getV_rank()const {//GET VEHICLE RANKING
	return	VehicleRank;

}

char* Ride::getRtype()const {//GET THE TYPE 
	return ridetype;

}
Ride::Ride(const Ride& a) {// COPY CONST
	ridetype = new char[20];

	no_passengers = a.getnop();
	char* v;
	v = a.getRtype();
	int i;
	for (i = 0; v[i] != '\0'; i++) {
		ridetype[i] = v[i];
	}
	ridetype[i] = '\0';

	DriverRank = a.getD_rank();
	VehicleRank = a.getV_rank();
	setsource(a.getsource());
	setdestination(a.getdestination());
	setbookingdate(a.getbookingdate());
	setbookingtime(a.getbookingtime());
	setdid(a.getdid());
	setcid(a.getcid());
	setvid(a.getvid());
	setdistance(a.getdistance());
	setstatus(a.getstatus());
	setfuelrate(a.getfuelrate());

}

Ride Ride::operator=(const Ride& a) {//SAME AS COPY COSNTRUCTOR BUT DIFF USE
	ridetype = new char[99];

	no_passengers = a.getnop();
	char* v;

	v = a.getRtype();
	int i;
	for (i = 0; v[i] != '\0'; i++) {
		ridetype[i] = v[i];
	}
	ridetype[i] = '\0';

	DriverRank = a.getD_rank();
	VehicleRank = a.getV_rank();
	setbookingdate(a.getbookingdate());
	setbookingtime(a.getbookingtime());
	setdid(a.getdid());
	setcid(a.getcid());
	setvid(a.getvid());
	setdistance(a.getdistance());
	setstatus(a.getstatus());
	setfuelrate(a.getfuelrate());
	setsource(a.getsource());
	setdestination(a.getdestination());

	return *this;
}
ostream& operator<<(ostream& ob, Ride& a) {
	Date c = a.getbookingdate();
	mTime b = a.getbookingtime();

	ob << "Ride Detail\n"
		<< "Ride Type: " << a.ridetype << endl
		<< "No of Person: " << a.no_passengers << endl
		<< "Ride Book Date: " << c << " Ride Book Time: " << b << endl
		<< "Source: " << a.getsource() << " and Destination: " << a.getdestination() << endl
		<< "Fuel Rate: " << a.getfuelrate() << endl
		<< "Distance: " << a.getdistance() << endl
		<< "Vehicle Id: " << a.getvid() << ", Driver Id: " << a.getdid() << ", Customer Id: " << a.getcid() << endl;
		/*if (a.getstatus() == 1) {
			ob << "Ride Complete\n";
		}
		else {
		ob << "Ride in pending\n";

		}*/
	

	return ob;
}
void Ride::printservice() {
	Date a = getbookingdate();
	mTime b = getbookingtime();
	cout << "Ride Detail\n";
	cout << "Ride Type:" << ridetype << endl;
	cout << "No of Person: " << no_passengers << endl;
	cout << "Ride Book Date: " << a << "Ride Book Time: " << b;
	cout << "Source:" << getsource() << " and Destination: " << getdestination() << endl;
	cout << "Fuel Rate:" << getfuelrate() << endl;
	cout << "Distance:" << getdistance() << endl;
	cout << "Vehicle Id:" << getvid() << "," << "Driver Id:" << getdid() << "," << "Customer Id:" << getcid() << endl;
	if (getstatus() == 1) {
		cout << "Ride Complete\n";
	}
	else {
		cout << "Ride in pending\n";
	}

}

Ride::~Ride() {//DESTRUCTOR
	if (ridetype != nullptr) {
		delete[]ridetype;
		ridetype = nullptr;
	}

}
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
class Delivery :public Service
{
	float goodsWeight;
	char* goodsType;

public:

	Delivery();
	Delivery(const Delivery&);
	Delivery operator=(const Delivery&);
	void setweight(float);
	void setgoodstype(char*);
	void printservice();
	float getweight()const;
	char* getgoodstype()const;
	friend ostream& operator<<(ostream&, Delivery&);
	~Delivery();
};

Delivery::Delivery() {//DEFAULT

	goodsType = new char[99];
	goodsWeight = 0;
}

Delivery::Delivery(const Delivery& a) {//COPY
	goodsType = new char[99];
	goodsWeight = a.getweight();

	char* x = a.getgoodstype();
	int i = 0;

	for (; x[i] != '\0'; i++) {
		goodsType[i] = x[i];
	}                             
	goodsType[i] = '\0';
	//WE ALSO COPY ALL THE VALUE LIKESOURCE DESTINATION ETC...
	setsource(a.getsource());
	setdestination(a.getdestination());
	setbookingdate(a.getbookingdate());
	setbookingtime(a.getbookingtime());
	setdid(a.getdid());
	setcid(a.getcid());
	setvid(a.getvid());
	setdistance(a.getdistance());
	setstatus(a.getstatus());
	setfuelrate(a.getfuelrate());


}

Delivery::~Delivery() {//DESTRUCTOR
	if (goodsType != nullptr) {
		delete[]goodsType;
		goodsType = nullptr;
	}
}

Delivery Delivery::operator=(const Delivery& a) {
	goodsType = new char[99];
	goodsWeight = a.getweight();
	char* x = a.getgoodstype();
	int i = 0;

	for (; x[i] != '\0'; i++) {
		goodsType[i] = x[i];
	}
	goodsType[i] = '\0';


	setsource(a.getsource());
	setdestination(a.getdestination());
	setbookingdate(a.getbookingdate());
	setbookingtime(a.getbookingtime());
	setdid(a.getdid());
	setcid(a.getcid());
	setvid(a.getvid());
	setdistance(a.getdistance());
	setstatus(a.getstatus());
	setfuelrate(a.getfuelrate());


	return *this;
}
void Delivery::setweight(float a) {//SETTER WEIGHT
	goodsWeight = a;
}
void Delivery::setgoodstype(char* a) {//SETTER GOODS TYPE

	int i;
	goodsType = new char[99];
	for ( i = 0; a[i] != '\0'; i++) {
		goodsType[i] = a[i];
	}
	goodsType[i] = '\0';
}

float Delivery::getweight()const {//GETTER WEIGHT OF GOODS
	return goodsWeight;
}
char* Delivery::getgoodstype()const {//GETTER TYPE OF GOODS
	return goodsType;

}
void Delivery::printservice() {
	Date a = getbookingdate();
	mTime b = getbookingtime();
	cout << "Delivery Detail\n";
	cout << "Goods Type:" << goodsType << endl;
	cout << "Goods Weight: " << goodsWeight << endl;
	cout << "Delivery Book Date: " << a << "Delivery Book Time: " << b;
	cout << "Source:" << getsource() << " and Destination: " << getdestination() << endl;
	cout << "Fuel Rate:" << getfuelrate() << endl;
	cout << "Distance:" << getdistance() << endl;
	cout << "Vehicle Id:" << getvid() << "," << "Driver Id:" << getdid() << "," << "Customer Id:" << getcid() << endl;
	if (getstatus() == 1) {
		cout << "Delivery Complete\n";
	}
	else {
		cout << "Delivery in pending\n";
	}

}
ostream& operator<<(ostream& ob, Delivery& a) {
	Date c = a.getbookingdate();
	mTime b = a.getbookingtime();

	ob << "Delivery Detail\n"
		<< "Goods Type: " << a.goodsType << endl
		<< "Goods Weight: " << a.goodsWeight << endl
		<< "Delivery Book Date: " << c << " Delivery Book Time: " << b << endl
		<< "Source: " << a.getsource() << " and Destination: " << a.getdestination() << endl
		<< "Fuel Rate: " << a.getfuelrate() << endl
		<< "Distance: " << a.getdistance() << endl
		<< "Vehicle Id: " << a.getvid() << ", Driver Id: " << a.getdid() << ", Customer Id: " << a.getcid() << endl;

	if (a.getstatus() == 1) {
		ob << "Delivery Complete\n";
	}
	else {
		ob << "Delivery in pending\n";
	}

	return ob;
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////
class Person//COMPOSITION TYPE RELATION
{
	Name pName;//PERSON NAME
	Date DOB;//DATE OF BIRTH
	int age;
	int Nid;//NATIONAL ID
public:
	Person(Name, Date, int, int);
	Person();
	Person(const Person&);
	void setname(char* a, char* b);
	void setnames(const Name&);
	void setdob(const Date);
	void setage(int);
	void setid(int);
	Name getname()const;
	Date getdob()const;
	int getage()const;
	int getid()const;
	char* getFname()const;
	char* getLname()const;
	Person operator=(const Person&);
	void removeperson();
	friend ostream& operator<<(ostream&, Person&);

};
Person::Person() {
	age = 0;
	Nid = 0;
}
Person::Person(Name A, Date B, int c, int d) {
	pName = A;//THAT IS WHY WE MADE AN = OPERATOR IN CLASS NAME
	DOB = B;//THAT IS WHY WE MADE AN = OPERATOR IN CLASS  Date
	age = c;
	Nid = d;

}
Person::Person(const Person& ob) {//COPY CONST
	pName = ob.pName;
	DOB = ob.DOB;
	age = ob.age;
	Nid = ob.Nid;
}

void Person::setname(char* a, char* b) {//SETTER FOR NAMES
	pName.setFname(a);
	pName.setLname(b);

}
void Person::setdob(const Date a) {//SETTER FOR DATE
	DOB = a;

}
Person Person::operator=(const Person& ob) {// = /COPY CONST
	pName = ob.pName;
	DOB = ob.DOB;
	age = ob.age;
	Nid = ob.Nid;
	return ob;
}
ostream& operator<<(ostream& ob, Person& a) {
	ob << a.pName << endl << a.DOB << endl << "Age=" << a.age << endl << "Id= " << a.Nid << endl;
	return ob;
}
void Person::setage(int a) {//SETTER
	age = a;
}
void Person::setid(int a) {//SETTER
	Nid = a;
}
int Person::getid() const {//GETTER
	return Nid;
}
int Person::getage() const {//GETTER
	return age;
}
Name Person::getname() const {//GETTER NAME
	return pName;
}
Date Person::getdob() const {//GETTER DATE
	return DOB;
}
void Person::setnames(const Name& a) {//SET NAME
	pName = a;
}
char* Person::getFname() const {//SETTER FIRST NAME
	return pName.getFname();
}
char* Person::getLname() const {//SETTER LAST NAME
	return pName.getLname();
}
void Person::removeperson() {//BASICALLY FOR REMOVAL OF DRIVER OR CUSTOMER
	DOB.setday(0);
	DOB.setmonth(0);
	DOB.setyear(0);
	pName.setFname(nullptr);
	pName.setLname(nullptr);
}
/////////////////////////////////////////////////////////////////////////////////////////////////////////////
class Customer :public Person
{
private:
	int cid;
	Service ** bookinghistory;
	Ride* R;
	Delivery* D;

	int no_rides;

	int no_deliveries;
public:
	Customer();

	Customer(Customer& A);
	void operator=(Customer&);
	void setcid(int);
	int getcid();
	int getno_rides();
	int getno_deliveries();
	int getstatusR(int);
	int getstatusD(int);

	Ride getride(int i)const {
		return R[i];
	}
	Delivery getdelivery(int i)const {
		return D[i];
	}
	friend ostream& operator<<(ostream&, Customer&);
	void setstatusR(int a) {
		R[0].setstatus(a);
	}
	void setride(const Ride& a);
	void setdel(Delivery);
	void printcustomer();
	~Customer();

};

Customer::Customer() {//DEFAULT CONST

	bookinghistory = new Service * [2];//A 2D ARRAY WITH COLOUMN 2 
	//BOOKING HISTORY[0]=RIDES
	//BOOKINGHISTORY[1]=DELIVERIES

	R = new Ride[99];
	D = new Delivery[99];
	bookinghistory[0] = R;
	bookinghistory[1] = D;
	no_rides = 0;
	no_deliveries = 0;
	cid = 0;
}
Customer::Customer(Customer& A) {//COPY CONST
	
	setage(A.getage());
	cid = A.getid();
	setid(cid);
	no_rides = A.no_rides;
	no_deliveries = A.no_deliveries;
	bookinghistory = new Service * [2];
	bookinghistory[0] = new Ride[99];//INITIALIZE THE 2D MATRIXES
	bookinghistory[1] = new Delivery[99];//SAME HERE 
	//MEANIG NOW IT CAN PERFORM TWO TASK IN A SINGLE 2D ARRAY

	setdob(A.getdob());
	setname(A.getFname(), A.getLname());

	for (int i = 0; i < no_deliveries; i++) {//COPIES VALUE OF A INTO D
		D[i] = A.D[i];

	}
	for (int i = 0; i < no_rides; i++) {
		R[i] = A.R[i];

	}
	bookinghistory[0] = R;
	bookinghistory[1] = D;
}
void Customer::operator=(Customer& A) {//= OPERATOR
	setage(A.getage());
	cid = A.getid();
	setid(cid);
	no_rides = A.no_rides;
	no_deliveries = A.no_deliveries;
	bookinghistory = new Service * [2];
	bookinghistory[0] = new Ride[99];
	bookinghistory[1] = new Delivery[99];

	setdob(A.getdob());
	setname(A.getFname(), A.getLname());

	for (int i = 0; i < no_deliveries; i++) {
		D[i] = A.D[i];

	}
	for (int i = 0; i < no_rides; i++) {
		R[i] = A.R[i];

	}
	bookinghistory[0] = R;
	bookinghistory[1] = D;
}
Customer::~Customer() {//DESTRUCTOR
	delete[]bookinghistory[0];
	delete[]bookinghistory[1];
	delete[]bookinghistory;
}

int Customer::getcid() {//GETETR CUSTOMER-ID
	return cid;
}
int Customer::getno_rides() {//GETTER NO OF RIDES
	return no_rides;
}
int Customer::getno_deliveries() {//GETTER NO OF DELIVERIES
	return no_deliveries;
}
void Customer::setcid(int a) {//SETTER CUSTOMER-ID	
	cid = a;
	setid(cid);
}

void Customer::setride(const Ride& a) {//NEW RIDE TO THE BOOKING HISTORY

	R[no_rides] = a;
	no_rides++;
	bookinghistory[0] = R;


}
void Customer::setdel(Delivery a) {//NEW RIDE TO CUSTOMER HISTORY
	D[no_deliveries] = a;
	no_deliveries++;

	bookinghistory[1] = D;


}
ostream& operator<<(ostream& ob, Customer& a) {
	Date b = a.getdob();

	ob << "Customer Detail\n"
		<< "Name: " << a.getFname() << " " << a.getLname() << endl
		<< "ID: " << a.cid << endl
		<< "Date of Birth: " << b << endl
		<< "Age: " << a.getage() << endl
		<< "Customer has " << a.no_rides << " Rides and " << a.no_deliveries << " Deliveries" << endl;

	int x = 0, y = 0;
	for (int i = 0; i < a.no_rides; i++) {
		if (a.bookinghistory[0][i].getstatus()) {//1 FOR COMPLETION ,0 FOR PENDING
			x++;
		}
		else {
			y++;
		}
	}
	ob << "Customer completed " << x << " rides and " << y << " rides are pending\n";

	x = 0;
	y = 0;
	for (int i = 0; i < a.no_deliveries; i++) {
		if (a.bookinghistory[1][i].getstatus()) {
			x++;
		}
		else {
			y++;
		}
	}
	ob << "Customer completed " << x << " deliveries and " << y << " deliveries are pending\n";

	return ob;
}
void Customer::printcustomer() {
	cout << "Customer has Total " << no_rides << " Rides and " << no_deliveries << " Deliveries\n";
	for (int i = 0; i < no_rides; i++) {
		cout << "Ride " << i + 1 << ":" << endl;
		if (i == 0) {
			bookinghistory[0][i].printservice();
			cout << endl;
		}
		else {
			R[i].printservice();
			cout << endl;
		}

	}
	for (int i = 0; i < no_deliveries; i++) {
		cout << "Delivery " << i + 1 << ":" << endl;
		if (i == 0) {
			bookinghistory[1][i].printservice();
			cout << endl;
		}
		else {
			D[i].printservice();
			cout << endl;
		}

	}
}
int Customer::getstatusR(int a) {
	return R[a].getstatus();
}
int Customer::getstatusD(int a) {
	return D[a].getstatus();
}

class Driver :public Person//BASICALLY THE SAME WORK AS THAT DONE IN CUSTOMER
{
	int dId;
	char** Licenceslist;
	int noofLicences;
	float overallRanking;
	float salary;
	int experience;
	int status;
	Service** serviceHistory;
	Ride* R;
	Delivery* D;

	int no_rides;

	int no_deliveries;
public:

	Driver();
	Driver(Driver&);
	
	void operator=(const Driver&);
	void setdid(int);
	void setnoofl(int);
	void setOrank(float);
	void setsal(float);//set salary
	void setexp(int);
	void setstatus(int);
	void setLislist(char**);
	void setRlen(int);
	void setDlen(int);
	void setride(const Ride& a);
	void setdel(Delivery);
	void printdriver();
	void printlislist();
	
	char** getLislist()const;
	int getdid()const;
	int getnoofl()const;
	float getOrank()const;
	int getstatusR(int);
	int getstatusD(int);
	float getsal()const;
	int getexp()const;
	int getstatus()const;
	int getno_rides()const;
	int getno_deliveries()const;
	Ride getride(int i)const {
		return R[i];
	}
	Delivery getdelivery(int i)const {
		return D[i];
	}
	friend ostream& operator<<(ostream&, Driver&);
	void removedriver();
	~Driver();

};


Driver::Driver() {//DEFAULT CONST

	noofLicences = 0;
	status = 0;
	experience = 0;
	salary = 0;
	overallRanking = 0;
	R = new Ride[99];
	D = new Delivery[99];
	Licenceslist = new char* [noofLicences];

	for (int i = 0; i < noofLicences; i++) {
		Licenceslist[i] = new char[20];
		Licenceslist[i][0] = '\0';
	}
	serviceHistory = new Service * [2];
	serviceHistory[0] = R;
	serviceHistory[1] = D;
	no_rides = 0;
	no_deliveries = 0;
	dId = 0;
}
Driver::Driver(Driver& A) {//COPY CONST
	int j;
	setage(A.getage());

	setid(A.getid());
	no_rides = A.no_rides;
	no_deliveries = A.no_deliveries;
	noofLicences = A.getnoofl();

	status = A.getstatus();
	experience = A.getexp();
	salary = A.getsal();
	overallRanking = A.getOrank();
	serviceHistory = new Service * [2];
	serviceHistory[0] = new Ride[99];//SERVICE[0] ALL RIDES
	serviceHistory[1] = new Delivery[99];//SERVICE[1] ALL DELIVERIES

	setdob(A.getdob());
	setname(A.getFname(), A.getLname());
	Licenceslist = new char* [noofLicences];
	for (int i = 0; i < noofLicences; i++) {
		Licenceslist[i] = new char[99];
		for (j = 0; A.Licenceslist[i][j] != '\0'; j++) {
			Licenceslist[i][j] = A.Licenceslist[i][j];

		}
		Licenceslist[i][j] = '\0';
	}

	for (int i = 0; i < no_deliveries; i++) {
		D[i] = A.D[i];

	}
	for (int i = 0; i < no_rides; i++) {
		R[i] = A.R[i];

	}
	serviceHistory[0] = R;
	serviceHistory[1] = D;
}

void Driver::operator=(const Driver& A) {//ASSIGNMENT OVERLOADING
	int j;
	setage(A.getage());

	setid(A.getid());
	no_rides = A.no_rides;
	no_deliveries = A.no_deliveries;
	noofLicences = A.getnoofl();

	status = A.getstatus();
	experience = A.getexp();
	salary = A.getsal();
	overallRanking = A.getOrank();
	serviceHistory = new Service * [2];
	serviceHistory[0] = new Ride[10];
	serviceHistory[1] = new Delivery[10];

	setdob(A.getdob());
	setname(A.getFname(), A.getLname());
	Licenceslist = new char* [noofLicences];
	for (int i = 0; i < noofLicences; i++) {
		Licenceslist[i] = new char[99];
		for (j = 0; A.Licenceslist[i][j] != '\0'; j++) {
			Licenceslist[i][j] = A.Licenceslist[i][j];

		}
		Licenceslist[i][j] = '\0';
	}

	for (int i = 0; i < no_deliveries; i++) {
		D[i] = A.D[i];

	}
	for (int i = 0; i < no_rides; i++) {
		R[i] = A.R[i];

	}
	serviceHistory[0] = R;
	serviceHistory[1] = D;
}
Driver::~Driver() {//DESTRUCTOR
	if (Licenceslist != nullptr) {
		for (int i = 0; i < noofLicences; i++) {
			delete[]Licenceslist[i];
		}
		Licenceslist = nullptr;

	}
	if (R != nullptr) {
		delete[]R;
		R = nullptr;

	}
	if (D != nullptr) {
		delete[]D;
		D = nullptr;
	}
	if (serviceHistory != nullptr) {
		delete[]serviceHistory[0];
		delete[]serviceHistory[1];
		serviceHistory[0] = nullptr;
		serviceHistory[1] = nullptr;

	}

}
void Driver::setdid(int a) {//SETTER DRIVER ID
	dId = a;
	setid(a);
}
void Driver::setnoofl(int a) {//SETTER NO OF LICENCES
	noofLicences = a;
}
void Driver::setOrank(float a) {//SETTER OVERALL RANKING
	overallRanking = a;
}
void Driver::setsal(float a) {//SETTER SALARY
	salary = a;
}

void Driver::setexp(int a) {//SETTER EXPERIENCE
	experience = a;
}
void Driver::setstatus(int a) {//SETTER STATUS
	status = a;
}
void Driver::setRlen(int a) {//SETTER NO OF RIDES
	no_rides = a;

}
void Driver::setDlen(int a) {//SETTER NO OF DELIVERIES
	no_deliveries = a;

}

int Driver::getdid() const {//GETTER DRIVER ID
	return dId;
}
int Driver::getnoofl() const {//GETTER NO OF LICENCES
	return noofLicences;
}
float Driver::getOrank() const {//GETTER OVERALL RANKING
	return overallRanking;
}
float Driver::getsal()const {//GET SALARY
	return salary;
}

int Driver::getexp()const {//GET EXPERIENCE
	return experience;
}
int Driver::getstatus()const {//GET STATUS 
	return status;
}
char** Driver::getLislist()const {//GETT THE LICENCES LIST
	return Licenceslist;
}
int Driver::getno_rides()const {//GETTER NO OF RIDES
	return no_rides;

}
int Driver::getno_deliveries()const {//GETTER NO OF DELIVERIES
	return no_deliveries;

}

void Driver::removedriver() {//BASICALLY FOR THE TASK OF REMOVAL OF DRIVER

	dId = -1;

	overallRanking = 0;
	salary = 0;
	experience = 0;
	status = 0;

	//delete[]serhis[0];
	//delete[]serhis[1];


	//serhis[0] = nullptr;
	//serhis[1] = nullptr;

//	removeperson();

}
void Driver::setLislist(char** list) {//SETTER LICENCES
	Licenceslist = new char* [noofLicences];
	int j;
	for (int i = 0; i < noofLicences; i++) {
		Licenceslist[i] = new char[20];

		for (j = 0; list[i][j] != '\0'; j++) {
			Licenceslist[i][j] = list[i][j];

		}
		Licenceslist[i][j] = '\0';
	}

}

void Driver::setride(const Ride& a) {//SETTER RIDE DETAIL

	R[no_rides] = a;
	no_rides++;
	serviceHistory[0] = R;


}
void Driver::setdel(Delivery a) {//SETTER DELIVERY DETAIL

	D[no_deliveries] = a;
	no_deliveries++;

	serviceHistory[1] = D;


}
void Driver::printdriver() {
	cout << "Driver has Total " << no_rides << " Rides and " << no_deliveries << " Deliveries\n";
	
	for (int i = 0; i < no_rides; i++) {
		cout << "Ride " << i + 1 << ":" << endl;
		if (i == 0) {
			serviceHistory[0][i].printservice();//PRINT SERVICE INHERITED FROM SERVICE
			cout << endl;
		}
		else {
			R[i].printservice();
			cout << endl;
		}

	}
	for (int i = 0; i < no_deliveries; i++) {
		cout << "Delivery " << i + 1 << ":" << endl;
		if (i == 0) {
			serviceHistory[1][i].printservice();
			cout << endl;
		}
		else {
			D[i].printservice();
			cout << endl;
		}

	}
}
ostream& operator<<(ostream& ob, Driver& a) {
	Date b;
	b = a.getdob();
	ob << "Driver Detail\n";
	ob << "Name:" << a.getFname() << " " << a.getLname() << endl << "ID: " << a.dId << endl << "Date of Birth:" << b;
	ob << "Age:" << a.getage() << endl << "Number of Lisence " << a.noofLicences << endl;
	for (int i = 0; i < a.noofLicences; i++) {
		cout << i + 1 << "." << a.Licenceslist[i] << endl;
	}
	ob << endl;
	ob << "Experience: " << a.experience << " Years " << endl << "Salary:" << a.salary << endl << "Over all Ranking:" << a.overallRanking << endl;


	ob << "Total Rides:" << a.no_rides << ", Total Deliveries: " << a.no_deliveries << endl;
	int x = 0, y = 0;
	for (int i = 0; i < a.no_rides; i++) {
		if (a.serviceHistory[0][i].getstatus()) {
			x++;//COMPLETED SERVICES
		}
		else {
			y++;//PENDING SERVICES
		}
	}
	ob << "Complete " << x << " rides and " << y << " Rides in pending\n";
	x = 0;
	y = 0;
	for (int i = 0; i < a.no_deliveries; i++) {
		if (a.serviceHistory[1][i].getstatus()) {
			x++;
		}
		else {
			y++;
		}
	}
	ob << "Complete " << x << " deliveries and " << y << " deliveries in pending\n";
	x = 0;
	y = 0;

	return ob;
}
void Driver::printlislist() {
	cout << "Licencse Details\n";
	for (int i = 0; i < noofLicences; i++) {
		cout << i + 1 << Licenceslist[i] << endl;
	}
}
int Driver::getstatusR(int a) {
	return R[a].getstatus();
}
int Driver::getstatusD(int a) {
	return D[a].getstatus();
}
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
class Feature
{
	int fId;
	char* descrip;//description
	float cost;
public:
	//Feature(int, float, char* );
	Feature();
	Feature(Feature&);
	void setfid(int);
	void setcost(float);
	void setdescrip(char*);
	int getfid();
	float getcost();
	char* getdescrip();
	void operator=(const Feature&);
	friend ostream& operator<<(ostream&, Feature&);
	~Feature();
};
Feature::~Feature() {
	if (descrip != nullptr) {
		delete[]descrip;
		descrip = nullptr;
	}

}
Feature::Feature() {
	descrip = new char[50];
	cost = 0;
	fId = 0;
}
//----------------------SETTER-------------------------
void Feature::setcost(float a) {
	cost = a;
}
void Feature::setfid(int a) {
	fId = a;
}
void Feature::setdescrip(char* a) {
	int i;
	for (i = 0; a[i] != '\0'; i++) {
		descrip[i] = a[i];
	}
	descrip[i] = '\0';
}
//---------------------------GETTER-------------------------
int Feature::getfid() {
	return fId;
}
float Feature::getcost() {
	return cost;
}
char* Feature::getdescrip() {
	return descrip;
}
//---------------------------Copy Constructor---------------------
Feature::Feature(Feature& a) {
	fId = a.fId;
	cost = a.cost;
	char* b = a.descrip;
	int i;
	for (i = 0; b[i] != '\0'; i++) {
		descrip[i] = b[i];

	}
	descrip[i] = '\0';
}
void Feature::operator=(const Feature& a) {

	fId = a.fId;
	cost = a.cost;
	char* b = a.descrip;
	int i;
	for (i = 0; b[i] != '\0'; i++) {
		descrip[i] = b[i];

	}
	descrip[i] = '\0';
}

ostream& operator<<(ostream& ob, Feature& a) {
	ob << "Feature Id:" << a.fId << endl;
	ob << "Feature: " << a.descrip << endl << "Feature Price:" << a.cost << endl;
	return ob;
}


//----------------------------------------------------
// ------------------------VEHICLE---------------------------------------
class Vehicle
{
	int vId;//vehicle id
	int regno;//registeration no
	float avgmil;//average milage
	char* lsctype;//lisence type
	int status;
	char* fueltype;
	float overallRanking;//over all ranking
	Date mfg;//manufacturing date
	Feature* list;
	Service** serHis;//service history
	Ride* R;
	Delivery* D;

	int no_rides;//no of rides
	int Flen;
	int no_deliveries;//no of delivery
public:
	//Vehicle(int, int, float, char*, bool, char*, float, Date, Feature&, Service**);
	Vehicle();
	Vehicle(Vehicle&);
	void operator=(const Vehicle&);
	void setvid(int);
	void setregno(int);
	void setavgmil(float);
	void setlsctyp(char*);
	void setstatus(int);
	void setfueltype(char*);
	void setOrank(float);
	void setride(const Ride&);
	void setdel(const Delivery&);
	void setmfg(Date);
	void setfeature(Feature);
	void setlis(Feature*);
	void setFlen(int);
	void printvehicle();


	int getstatusR(int);
	int getstatusD(int);
	int getvid();
	int getregno();
	float getavgmil();
	char* getlsctyp();
	int getstatus();
	char* getfueltype();
	float getOrank();
	int getno_rides();
	int getno_deliveries();
	int getFlen();
	Date getmfg();
	friend ostream& operator<<(ostream& ob, Vehicle& a);
	Feature getFeat(int);
	Ride getride(int i)const {
		return R[i];
	}
	Delivery getdelivery(int i)const {
		return D[i];
	}
	void removevehicle();
	~Vehicle();
};

Vehicle::Vehicle() {
	vId = 0;
	regno = 0;
	avgmil = 0;
	status = 0;
	lsctype = new char[20];
	fueltype = new char[10];
	overallRanking = 0;
	serHis = new Service * [2];
	list = new Feature[10];
	R = new Ride[10];
	D = new Delivery[10];
	serHis[0] = R;
	serHis[1] = D;
	no_rides = 0;
	no_deliveries = 0;
	Flen = 0;
}
Vehicle::~Vehicle() {
	if (fueltype != nullptr) {
		delete[]fueltype;
		fueltype = nullptr;
	}
	if (lsctype != nullptr) {
		delete[]lsctype;
		lsctype = nullptr;
	}
}
//--------------------SETTER----------------------------
void Vehicle::setavgmil(float a) {
	avgmil = a;
}
void Vehicle::setfueltype(char* a) {
	int i = 0;
	fueltype = new char[10];
	for (; a[i] != '\0'; i++) {
		fueltype[i] = a[i];
	}
	fueltype[i] = '\0';
}
void Vehicle::setlsctyp(char* a) {
	int i = 0;
	lsctype = new char[20];
	for (; a[i] != '\0'; i++) {
		lsctype[i] = a[i];
	}
	lsctype[i] = '\0';
}
void Vehicle::setOrank(float a) {
	overallRanking = a;
}
void Vehicle::setregno(int a) {
	regno = a;
}
void Vehicle::setstatus(int a) {
	status = a;
}
void Vehicle::setvid(int a) {
	vId = a;
}
void Vehicle::setdel(const Delivery& a) {
	D[no_deliveries] = a;
	no_deliveries++;
	serHis[1] = D;
}
void Vehicle::setride(const Ride& a) {
	R[no_rides] = a;
	no_rides++;
	serHis[0] = R;
}
void Vehicle::setmfg(Date a) {
	mfg = a;
}
void Vehicle::setfeature(Feature a) {
	list[Flen] = a;
	Flen++;
}
//--------------------------------GETTER-------------------------------
float Vehicle::getavgmil() {
	return avgmil;
}
int Vehicle::getvid() {
	return vId;
}
int Vehicle::getregno() {
	return regno;
}

char* Vehicle::getlsctyp() {
	return lsctype;
}
int Vehicle::getstatus() {
	return status;
}
char* Vehicle::getfueltype() {
	return fueltype;
}
float Vehicle::getOrank() {
	return overallRanking;
}
int Vehicle::getno_rides() {
	return no_rides;
}
int Vehicle::getno_deliveries() {
	return no_deliveries;
}
Date Vehicle::getmfg() {
	return mfg;
}
//-----------------------------------COPY CONSTRUCTOR-----------------------------
Vehicle::Vehicle(Vehicle& a) {
	avgmil = a.avgmil;
	vId = a.vId;
	regno = a.regno;
	status = a.status;
	no_rides = a.no_rides;
	no_deliveries = a.no_deliveries;
	Flen = a.Flen;
	overallRanking = a.overallRanking;
	mfg = a.mfg;

	list = new Feature[10];
	int i;
	for (i = 0; i < Flen; i++) {
		list[i] = a.list[i];
	}

	lsctype = new char[20];
	for (i = 0; a.lsctype[i] != '\0'; i++) {
		lsctype[i] = a.lsctype[i];
	}
	lsctype[i] = '\0';

	fueltype = new char[10];
	for (i = 0; a.fueltype[i] != '\0'; i++)
	{
		fueltype[i] = a.fueltype[i];
	}
	fueltype[i] = '\0';

	serHis = new Service * [2];
	serHis[0] = new Ride[10];
	serHis[1] = new Delivery[10];

	for (int i = 0; i < no_deliveries; i++) {
		D[i] = a.D[i];

	}
	for (int i = 0; i < no_rides; i++) {
		R[i] = a.R[i];

	}
	serHis[0] = R;
	serHis[1] = D;
}
//----------------------------ASSIGNMENT OPERATOR------------------------------
void Vehicle::operator=(const Vehicle& a) {
	avgmil = a.avgmil;
	vId = a.vId;
	regno = a.regno;
	status = a.status;
	no_rides = a.no_rides;
	no_deliveries = a.no_deliveries;
	Flen = a.Flen;
	overallRanking = a.overallRanking;
	mfg = a.mfg;

	list = new Feature[10];
	int i;
	for (i = 0; i < Flen; i++) {
		list[i] = a.list[i];
	}

	lsctype = new char[20];
	for (i = 0; a.lsctype[i] != '\0'; i++) {
		lsctype[i] = a.lsctype[i];
	}
	lsctype[i] = '\0';

	fueltype = new char[10];
	for (i = 0; a.fueltype[i] != '\0'; i++)
	{
		fueltype[i] = a.fueltype[i];
	}
	fueltype[i] = '\0';

	serHis = new Service * [2];
	serHis[0] = new Ride[10];
	serHis[1] = new Delivery[10];

	for (int i = 0; i < no_deliveries; i++) {
		D[i] = a.D[i];

	}
	for (int i = 0; i < no_rides; i++) {
		R[i] = a.R[i];

	}
	serHis[0] = R;
	serHis[1] = D;
}
void Vehicle::setFlen(int a) {
	Flen = a;
}
void Vehicle::setlis(Feature* a) {

	for (int i = 0; i < Flen; i++) {
		list[i] = a[i];
	}
}
void Vehicle::removevehicle() {
	vId = -1;
	regno = 0;
	avgmil = 0;
}
int Vehicle::getFlen() {
	return Flen;
}
Feature Vehicle::getFeat(int a) {
	return list[a];
}
void Vehicle::printvehicle() {
	cout << "Vehicle has Total " << no_rides << " Rides and " << no_deliveries << " Deliveries\n";
	for (int i = 0; i < no_rides; i++) {
		cout << "Ride " << i + 1 << ":" << endl;
		if (i == 0) {
			serHis[0][i].printservice();
			cout << endl;
		}
		else {
			R[i].printservice();
			cout << endl;
		}

	}
	for (int i = 0; i < no_deliveries; i++) {
		cout << "Delivery " << i + 1 << ":" << endl;
		if (i == 0) {
			serHis[1][i].printservice();
			cout << endl;
		}
		else {
			D[i].printservice();
			cout << endl;
		}

	}
}
ostream& operator<<(ostream& ob, Vehicle& a) {
	Date b = a.getmfg();
	if (a.vId != -1) {
		ob << "Vehicle Detail\n";
		ob << "Vehicle Id:" << a.vId << endl << "Registeration Number:" << a.regno << endl;
		ob << "Manufacturing Date:" << b;
		ob << "Total Features:" << a.Flen;
		ob << "Feature Name" << endl;
		for (int i = 0; i < a.Flen; i++) {
			ob << i + 1 << ")" << a.list[i];
		}
		ob << "Average Mileage:" << a.avgmil << endl << "License Required:" << a.lsctype << endl << "Overall Rating:" << a.overallRanking << endl;
		ob << "Fuel Type:" << a.fueltype << endl;
		if (a.status) {
			cout << "Vehicle is Booked\n";
		}
		else {
			cout << "Vehicle is Free\n";
		}
	}

	return ob;
}
int Vehicle::getstatusR(int a) {
	return R[a].getstatus();
}
int Vehicle::getstatusD(int a) {
	return D[a].getstatus();
}

//----------------------------------------------------
//-----------------------------------------------
class TMS {
	int Dno;//Number of Drivers
	int Cno;//Number of Customers
	int Vno;//Number of Vehicles

	Driver* D;
	Customer* C;
	Vehicle* V;

public:
	TMS();
	void Menu();
	void WriteData();
	void ReadData();
	void D_ReadData();
	void V_ReadData();
	void addcustomer();
	void add_driver();
	void remove_driver();
	void add_vehicle();
	void remove_vehicle();
	void printcustomer();
	void printdriver();
	void printvehicle();
	void addservice();
	void reWritesdriver();
	void rewritevehicle();
	void printcustomhis();//print particular customer history
	void printdriverhis();//print particular driver history
	void printvehiclehis();
	void printrankdriver();
	void cancelservice();
	void printmultiplelis();
	void cancelRD();
	void completeRD();
	//void samedatedelivery();
	void printupdatesal();
	~TMS() {
		delete[]D;
		D = nullptr;
		delete[]C;
		C = nullptr;
		delete[]V;
		V = nullptr;
	}
	void Driverpendser();//pending services of patricular driver


};
TMS::TMS() {
	D = new Driver[10];
	Dno = 0;
	Cno = 0;
	Vno = 0;

	C = new Customer[15];
	V = new Vehicle[20];


}
//--------------------------------------------------------ADD CUSTOMER----------------------------------------
void TMS::addcustomer() {
	cout << "ADD CUSTOMER\n";

	int id = 0, m, d, y, age;
	Date D;
	Name N;
	char* Fn;
	char* Ln;
	Fn = new char[15];
	Ln = new char[15];
	cout << "Enter First Name:";
	cin >> Fn;
	cout << "Enter Last Name:";
	cin >> Ln;
	cout << "Enter ID\n";
	cin >> id;
	for (int i = 0; i < Cno; i++) {
		if (C[i].getcid() == id) {
			cout << "Id already exist please enter again\n";
			cin >> id;
			i = 0;
		}

	}
	cout << "Enter Date of Birth\n";
	cout << "Day:";
	cin >> d;
	cout << "Month:";
	cin >> m;
	cout << "Year:";
	cin >> y;
	D.setday(d);
	D.setmonth(m);
	D.setyear(y);
	cout << "Enter Age:";
	cin >> age;
	C[Cno].setage(age);
	C[Cno].setcid(id);
	C[Cno].setname(Fn, Ln);
	C[Cno].setdob(D);
	Cno++;
	ofstream out("Customer.txt", ios::app);
	out << 1 << "/" << id << "/" << Fn << "," << Ln << "/" << d << "," << m << "," << y << "/" << age << "." << "\n";
	out.close();
}
void TMS::addservice() {
	cout << "Enter Id of Customer\n";
	cout << "ID:";
	int id;
	cin >> id;
	int i;
	int check = 0;
	for (i = 0; i < Cno; i++) {
		if (C[i].getcid() == id) {
			check = 1;
			break;
		}
	}


	ofstream out("Customer.txt", ios::app);
	if (!check) {
		int id = 0, m, d, y, age;
		Date D;
		Name N;
		char* Fn;
		char* Ln;
		Fn = new char[15];
		Ln = new char[15];
		cout << "Enter First Name:";
		cin >> Fn;
		cout << "Enter Last Name:";
		cin >> Ln;


		cout << "Enter Date of Birth\n";
		cout << "Day:";
		cin >> d;
		cout << "Month:";
		cin >> m;
		cout << "Year:";
		cin >> y;
		D.setday(d);
		D.setmonth(m);
		D.setyear(y);
		cout << "Enter Age:";
		cin >> age;
		C[Cno].setage(age);
		C[Cno].setcid(id);
		C[Cno].setname(Fn, Ln);
		C[Cno].setdob(D);
		Cno++;

		out << 1 << "/" << id << "/" << Fn << "," << Ln << "/" << d << "," << m << "," << y << "/" << age << "." << "\n";

	}


	float* arr, * arr1;
	arr = new float[Vno];
	arr1 = new float[Dno];
	for (int j = 0; j < Dno; j++) {
		arr[j] = D[j].getOrank();
	}
	for (int j = 0; j < Vno; j++) {
		arr1[j] = V[j].getOrank();
	}

	for (int j = 0; j < Dno - 1; j++) {
		for (int k = j + 1; k < Dno; k++) {
			if (arr[j] < arr[k]) {
				float temp = arr[j];
				arr[j] = arr[k];
				arr[k] = temp;
			}
		}
	}

	for (int j = 0; j < Vno - 1; j++) {
		for (int k = j + 1; k < Vno; k++) {
			if (arr1[j] < arr1[k]) {
				float temp = arr1[j];
				arr1[j] = arr1[k];
				arr1[k] = temp;
			}
		}
	}

	cout << "Free Drivers\n";

	for (int j = 0; j < Dno; j++) {
		for (int k = 0; k < Dno; k++) {
			if (arr[j] == D[k].getOrank()) {
				if (D[k].getstatus() == 1) {
					cout << "ID:" << D[k].getdid() << ", Rating:" << D[k].getOrank() << endl;;
					break;
				}

			}
		}
	}
	cout << "Free Vehicles\n";
	for (int j = 0; j < Vno; j++) {
		for (int k = 0; k < Vno; k++) {
			if (arr1[j] == V[k].getOrank()) {
				if (V[k].getstatus() == 0) {
					cout << "ID:" << V[k].getvid() << ", Rating:" << V[k].getOrank() << endl;;
					break;
				}

			}
		}
	}
	cout << "Select Driver and Vehicle From above\n";
	int id1 = 0, id2 = 0;
	cout << "Enter id of Driver of four digit\n";
	cin >> id1;
	cout << "Enter id of Vehicle of four digit\n";
	cin >> id2;

	cout << "For Further Features of vehicle\n1) AC->Rs:50\n 2)LED->Rs:40\n 3)Music->Rs:30\n";
	int x, l, z;
	cout << "For Use Feature 1 press 1 else 0\n";
	cin >> x;
	cout << "For Use Feature 2 press 1 else 0\n";
	cin >> l;
	cout << "For Use Feature 3 press 1 else 0\n";
	cin >> z;

	Date d2;
	mTime t2;
	int y = 0, d1, m1, y2, n, hr, min, sec, f, s1 = 0;
	string a, s2, s3;
	float y1 = 0, y3, y4, d;
	if (1) {


		cout << "Press 1 for ride/Press 2 for delivery\n";

		cin >> y;

		if (y == 1) {

			cout << "Enter Ridetype (Intracity-Intercity)\n";
			cin >> a;

		}
		else if (y == 2) {

			cout << "Enter goodstype\n";
			cin >> a;

			cout << "Enter goodsweigth\n";
			cin >> y1;


		}





		if (y == 1) {
			cout << "Enter No of Passengers\n";
			cin >> n;
		}


		cout << "Enter Booking Date\n";
		cout << "Day:";

		cin >> d1;


		cout << "month:";
		cin >> m1;

		cout << "year:";

		cin >> y2;

		cout << "Enter Booking Time\n";

		cout << "Hours:";
		cin >> hr;

		cout << "Min:";
		cin >> min;

		cout << "Sec:";
		cin >> sec;

		cout << "Enter Distance \n";

		cin >> d;

		d2.setday(d1);
		d2.setmonth(m1);
		d2.setyear(y1);
		t2.sethour(hr);
		t2.setmin(min);
		t2.setsec(sec);

		cout << "Enter Fuel Rate of Ride\n";

		cin >> f;
		if (y == 1) {
			cout << "Enter Driver Ranking\n";

			cin >> y3;

			cout << "Enter Vehicle Ranking\n";
			cin >> y4;
		}



		cin.ignore();
		cout << "Enter Source of Ride or Deliver\n";
		getline(cin, s2);
		cin.ignore();
		cout << "Enter Destination\n";
		getline(cin, s3);

		out << 0 << "/" << id;
		out << "/" << y << "/";
		if (y == 1) {
			out << a << "/" << n << "/";
		}
		else if (y == 2) {
			out << a << "/" << y1 << "/";
		}
		out << id1 << "/" << id2 << "/";

		out << d1 << "," << m1 << "," << y2 << "/" << hr << ":" << min << ":" << sec << "/";
		out << d << "/" << s1 << "/" << f << "/";
		if (y == 1) {
			out << y3 << "/" << y4 << "/";
		}
		out << s2 << "/" << s3;


		out << "." << "\n";

	}
	float cost = 0;
	if (x) {
		cost += 50;
	}
	if (l) {
		cost += 40;
	}
	if (z) {
		cost += 30;
	}
	cost = cost + (f * d) / 5;

	cout << "Total Cost of service: " << cost << endl;

	ofstream outt("Vehicle.txt", ios::app);
	outt << 0 << "/" << id2;
	outt << "/" << y << "/";
	if (y == 1) {
		outt << a << "/" << n << "/";
	}
	else if (y == 2) {
		outt << a << "/" << y1 << "/";
	}
	outt << id << "/" << id1 << "/";

	outt << d1 << "," << m1 << "," << y2 << "/" << hr << ":" << min << ":" << sec << "/";
	outt << d << "/" << s1 << "/" << f << "/";
	if (y == 1) {
		outt << y3 << "/" << y4 << "/";
	}
	outt << s2 << "/" << s3;

	outt << "." << "\n";

	ofstream outp("Driver.txt", ios::app);
	outp << 0 << "/" << id1;
	outp << "/" << y << "/";
	if (y == 1) {
		outp << a << "/" << n << "/";
	}
	else if (y == 2) {
		outp << a << "/" << y1 << "/";
	}
	outp << id << "/" << id2 << "/";

	outp << d1 << "," << m1 << "," << y2 << "/" << hr << ":" << min << ":" << sec << "/";
	outp << d << "/" << s1 << "/" << f << "/";
	if (y == 1) {
		outp << y3 << "/" << y4 << "/";
	}
	outp << s2 << "/" << s3;
	outp << "." << "\n";
	out.close();
	outp.close();
	outt.close();

	char* destination, * source, * goodstype;
	destination = new char[20];
	goodstype = new char[20];
	source = new char[20];
	int j;
	for (j = 0; s2[j] != '\0'; j++) {
		source[j] = s2[j];
	}
	source[j] = '\0';
	for (j = 0; s3[j] != '\0'; j++) {
		destination[j] = s3[j];
	}
	destination[j] = '\0';

	for (j = 0; a[j] != '\0'; j++) {
		goodstype[j] = a[j];
	}
	goodstype[j] = '\0';


	Ride Rid;
	Delivery Del;

	for (i = 0; i < Vno; i++) {
		if (id2 == V[i].getvid()) {
			break;
		}
	}

	for (i = 0; i < Dno; i++) {
		if (id1 == D[i].getdid()) {
			break;
		}
	}
	int k;
	for (k = 0; i < Cno; i++) {
		if (id == C[i].getid()) {
			break;
		}
	}
	if (y == 1) {

		Del.setbookingtime(t2);
		Del.setcid(id);
		Del.setdestination(destination);
		Del.setdid(id1);
		Del.setdistance(d);
		Del.setstatus(0);
		Del.setsource(source);
		Del.setvid(id2);

		Del.setgoodstype(goodstype);
		Del.setweight(y1);
		Del.setfuelrate(f);

		C[k].setdel(Del);
		D[j].setdel(Del);
		V[i].setdel(Del);


	}


	else if (y == 2) {


		Rid.setbookingtime(t2);

		Rid.setcid(id);

		Rid.setdestination(destination);

		Rid.setdid(id1);
		Rid.setdistance(d);
		Rid.setstatus(0);
		Rid.setsource(source);
		Rid.setvid(id1);
		Rid.setnop(n);
		Rid.setD_rank(y3);
		Rid.setV_rank(y4);
		Rid.setRtype(goodstype);
		Rid.setfuelrate(f);

		C[k].setride(Rid);
		D[j].setride(Rid);
		V[i].setride(Rid);

	}
	D[j].setstatus(0);
	V[i].setstatus(0);

}
//-------------------------------------------------ADD DRIVER-----------------------------------------
void TMS::add_driver() {

	cout << "ADD DRIVER\n";

	int id = 0, m, d, y, age, nl = 0;
	float r1 = 0, sal = 0;
	int i, e1, s1;
	Date D1;
	Name N;
	char* Fn;
	char* Ln;
	Fn = new char[15];
	Ln = new char[15];
	char** lis;
	lis = new char* [nl];
	for (i = 0; i < nl; i++) {
		lis[i] = new char[25];
	}



	cout << "Enter First Name:";
	cin >> Fn;
	cout << "Enter Last Name:";
	cin >> Ln;
	cout << "Enter ID\n";
	cin >> id;
	for (int i = 0; i < Dno; i++) {
		if (D[i].getdid() == id) {
			cout << "Id already exist please enter again\n";
			cin >> id;
			i = 0;
		}

	}
	cout << "Enter Date of Birth\n";
	cout << "Day:";
	cin >> d;
	cout << "Month:";
	cin >> m;
	cout << "Year:";
	cin >> y;
	D1.setday(d);
	D1.setmonth(m);
	D1.setyear(y);
	cout << "Enter Age:";
	cin >> age;
	D[Dno].setage(age);
	D[Dno].setdid(id);
	D[Dno].setname(Fn, Ln);
	D[Dno].setdob(D1);
	Dno++;

	cout << "How Many Lisence do You have\n";

	cin >> nl;

	lis = new char* [nl];
	cout << "Enter Type of Lisence\n";
	cin.ignore();
	for (i = 0; i < nl; i++) {
		lis[i] = new char[25];
		cin.getline(lis[i], 25);
	}
	cout << "Enter overall Ranking of Driver\n";

	cin >> r1;

	cout << "Enter Experience\n";

	cin >> e1;


	cout << "Enter Sallary\n";
	cin >> sal;


	ofstream out("Driver.txt", ios::app);
	out << 1 << "/" << id << "/" << Fn << "," << Ln << "/" << d << "," << m << "," << y << "/" << age << "/";

	out << nl << "/";
	for (int i = 0; i < nl; i++) {
		if (i > 0) {
			out << ",";
		}
		out << lis[i];
	}
	out << "/" << r1 << "/" << e1 << "/" << sal << "/" << 1 << "." << "\n";



}
//---------------------------------Add Vehicle----------------------------------
void TMS::add_vehicle() {
	cout << "ADD VEHICLE\n";


	int id = 0, m, d, y;
	float r1 = 0;
	int i;
	Date D1;





	cout << "Enter ID\n";
	cin >> id;
	for (int i = 0; i < Vno; i++) {
		if (V[i].getvid() == id) {
			cout << "Id already exist please enter again\n";
			cin >> id;
			i = 0;
		}

	}

	int regno, mon1, day1, year1, featno = 0;
	float avgmil;
	char* listype, * fueltype;
	int stat = 0;
	listype = new char[25];
	fueltype = new char[15];
	int* list;
	list = new int[featno];
	char** discrip;
	float* cost;
	cost = new float[featno];
	discrip = new char* [featno];
	for (int i = 0; i < featno; i++) {
		discrip[i] = new char[50];
	}


	cout << "Enter Registeration Number of Vehicle\n";
	cin >> regno;
	cout << "Enter Manufacturing Date\n";
	cout << "Day:";

	cin >> day1;
	cout << "month:";
	cin >> mon1;
	cout << "year:";
	cin >> year1;

	cout << "Enter Average Mileage\n";
	cin >> avgmil;

	cout << "Enter Which Lisence is required for this Vehicle\n";
	cin >> listype;
	cout << "Enter Fuel type\n";
	cin >> fueltype;
	cout << "Enter Status(1 For Booked 0 For Free)\n";
	cin >> stat;
	cout << "Enter How Many Feature this Vehcile has\n";
	cin >> featno;
	list = new int[featno];
	cost = new float[featno];
	discrip = new char* [featno];
	for (int i = 0; i < featno; i++) {
		discrip[i] = new char[50];
	}
	for (int i = 0; i < featno; i++) {
		cout << "Enter Id of Feature\n";
		cin >> list[i];
		cin.ignore();
		cout << "Enter Discription of this feature\n";
		cin.getline(discrip[i], 50);
		cout << "Enter cost of this feature\n";
		cin >> cost[i];
	}
	ofstream out("Driver.txt", ios::app);

	out << 1 << "/" << id << "/" << regno << "/" << day1 << "," << mon1 << "," << year1 << "/" << avgmil << "/";
	for (int i = 0; i < featno; i++) {
		out << list[i] << "," << discrip[i] << "," << cost[i] << "/";
	}
	out << 0 << "." << "\n";
	out.close();
}
//--------------------------------------------------------REMOVE DRIVER----------------------------------------
void TMS::remove_driver() {
	int id;
	cout << "Enter id of driver for remove\n";
	cin >> id;
	int i, check = 0;;
	for (i = 0; i < Dno; i++) {
		if (D[i].getdid() == id) {

			check = 1;
			break;
		}

	}
	if (check == 0) {
		cout << "There is not any driver exist of that id\n";

	}
	else {
		D[i].removedriver();
		reWritesdriver();

		Dno = Dno - 1;

	}

}

void TMS::reWritesdriver() {
	int i = 0;

	ofstream outp("Driver.txt");
	int Id, nol;
	char** lis;
	Date d;

	while (i < Dno) {
		cout << 1 << endl;
		Id = 0, nol = 0;
		lis = D[i].getLislist();
		d = D[i].getdob();
		Id = D[i].getdid();
		if (Id != -1) {
			outp << 1 << "/" << Id << "/";

			outp << D[i].getFname() << "," << D[i].getLname() << "/" << d.getday() << "," << d.getmonth() << "," << d.getyear() << "/" << D[i].getage() << "/";
			nol = D[i].getnoofl();
			outp << nol << "/";
			for (int i = 0; i < nol; i++) {
				if (i > 0) {
					outp << ",";
				}
				outp << lis[i];
			}
			outp << "/" << D[i].getOrank() << "/" << D[i].getexp() << "/" << D[i].getsal() << "/" << D[i].getstatus() << "." << "\n";

		}


		i++;
	}

	i = 0;
	int nr = 0, nd = 0;

	while (i < Dno) {
		nr = D[i].getno_rides();
		nd = D[i].getno_deliveries();
		Id = 0;
		mTime t1;
		Date d1;
		Id = D[i].getdid();
		Ride R1;
		Delivery D1;

		if (Id != -1) {



			cout << endl;
			for (int j = 0; j < nr; j++) {
				R1 = D[i].getride(j);
				t1 = R1.getbookingtime();
				d1 = R1.getbookingdate();
				outp << 0 << "/" << Id << "/" << 1 << "/" << R1.getRtype() << "/" << R1.getnop() << "/";
				outp << R1.getcid() << "/" << R1.getvid() << "/";
				outp << d1.getday() << "," << d1.getmonth() << "," << d1.getyear() << "/" << t1.gethour() << ":" << t1.getmin() << ":" << t1.getsec() << "/";
				outp << R1.getdistance() << "/" << R1.getfuelrate() << "/" << R1.getstatus() << "/" << R1.getD_rank() << "/";
				outp << R1.getV_rank() << "/" << R1.getsource() << "/" << R1.getdestination() << "." << "\n";
			}
			for (int j = 0; j < nd; j++) {
				D1 = D[i].getdelivery(j);
				t1 = D1.getbookingtime();
				d1 = D1.getbookingdate();
				outp << 0 << "/" << Id << "/" << 2 << "/" << D1.getgoodstype() << "/" << D1.getweight() << "/";
				outp << D1.getcid() << "/" << D1.getvid() << "/";
				outp << d1.getday() << "," << d1.getmonth() << "," << d1.getyear() << "/" << t1.gethour() << ":" << t1.getmin() << ":" << t1.getsec() << "/";
				outp << D1.getdistance() << "/" << D1.getstatus() << "/" << D1.getfuelrate() << "/";
				outp << "/" << D1.getsource() << "/" << D1.getdestination() << "." << "\n";
			}

		}
		i++;
	}
}
//------------------------------------Rewrite Vehicle------------------------------------
void TMS::rewritevehicle() {
	ofstream outp("Vehicle.txt");

	int Id;
	Feature F;
	Date d;
	int i = 0;
	while (i < Dno) {
		cout << 1 << endl;
		Id = 0;

		d = V[i].getmfg();
		Id = V[i].getvid();
		if (Id != -1) {
			outp << 1 << "/" << Id << "/" << V[i].getregno() << "/";

			outp << d.getday() << "," << d.getmonth() << "," << d.getyear() << "/" << V[i].getavgmil() << "/";
			outp << V[i].getlsctyp() << "/" << V[i].getfueltype() << "/" << V[i].getOrank() << "/";
			for (int i = 0; i < V[i].getFlen(); i++) {
				F = V[i].getFeat(i);
				outp << F.getfid() << "," << F.getdescrip() << "," << F.getcost() << "/";
			}
			outp << "\n";

		}


		i++;
	}


	int nr = 0, nd = 0;
	i = 0;
	while (i < Vno) {
		nr = V[i].getno_rides();
		nd = V[i].getno_deliveries();
		Id = 0;
		mTime t1;
		Date d1;
		Id = V[i].getvid();
		Ride R1;
		Delivery D1;

		if (Id != -1) {

			for (int j = 0; j < nr; j++) {
				R1 = V[i].getride(j);
				t1 = R1.getbookingtime();
				d1 = R1.getbookingdate();
				outp << 0 << "/" << Id << "/" << 1 << "/" << R1.getRtype() << "/" << R1.getnop() << "/";
				outp << R1.getcid() << "/" << R1.getdid() << "/";
				outp << d1.getday() << "," << d1.getmonth() << "," << d1.getyear() << "/" << t1.gethour() << ":" << t1.getmin() << ":" << t1.getsec() << "/";
				outp << R1.getdistance() << "/" << R1.getfuelrate() << "/" << R1.getstatus() << "/" << R1.getD_rank() << "/";
				outp << R1.getV_rank() << "/" << R1.getsource() << "/" << R1.getdestination() << "." << "\n";
			}
			for (int j = 0; j < nd; j++) {
				D1 = V[i].getdelivery(j);
				t1 = D1.getbookingtime();
				d1 = D1.getbookingdate();
				outp << 0 << "/" << Id << "/" << 2 << "/" << D1.getgoodstype() << "/" << D1.getweight() << "/";
				outp << D1.getcid() << "/" << D1.getdid() << "/";
				outp << d1.getday() << "," << d1.getmonth() << "," << d1.getyear() << "/" << t1.gethour() << ":" << t1.getmin() << ":" << t1.getsec() << "/";
				outp << D1.getdistance() << "/" << D1.getstatus() << "/" << D1.getfuelrate() << "/";
				outp << "/" << D1.getsource() << "/" << D1.getdestination() << "." << "\n";
			}

		}
		i++;
	}
}
//------------------------------------UPDATE SALLARY---------------------------
void TMS::printupdatesal() {
	int sal = 0;
	int Nsal = 0;
	for (int i = 0; i < Dno; i++) {
		Nsal = 0, sal = 0;
		float a = D[i].getOrank();
		if (a > 4.5) {
			sal = D[i].getsal();
			Nsal = sal + (sal * 15) / 100;
			D[i].setsal(Nsal);
			cout << "Salary Update of Driver, ID: " << D[i].getid() << endl;
			cout << "Old Salry:" << sal << endl;
			cout << "New Sal:" << Nsal << endl;
		}

	}
	reWritesdriver();
}
//-------------------------------REMOVE VEHICLE-------------------------------------
void TMS::remove_vehicle() {
	int id;
	cout << "Enter id of Vehicle for remove\n";
	cin >> id;
	int i, check = 0;;
	for (i = 0; i < Vno; i++) {
		if (V[i].getvid() == id) {

			check = 1;
			break;
		}

	}
	if (check == 0) {
		cout << "There is not any Vehicle exist of that id\n";

	}
	else {
		V[i].removevehicle();
		rewritevehicle();

		Vno = Vno - 1;

	}

}
//----------------------------------PRINT LIST OF ALL CUSTOMERS----------------------------------------
void TMS::printcustomer() {
	if (Cno <= 0) {
		cout << "There is not any Customer exist\n";
	}
	else {
		cout << "CUSTOMERS LIST\n";
		for (int i = 0; i < Cno; i++) {

			cout << i + 1 << "." << "Name:" << C[i].getFname() << " " << C[i].getLname() << ", ID: " << C[i].getcid() << endl;
		}
	}
}
//----------------------------------PRINT LIST OF ALL DRIVERS----------------------------------------
void TMS::printdriver() {
	if (Dno <= 0) {
		cout << "There is not any Driver exist\n";
	}
	else {
		cout << "DRIVERS LIST\n";
		for (int i = 0; i < Dno; i++) {
			int id = D[i].getdid();
			if (id != -1) {
				cout << i + 1 << "." << "Name:" << D[i].getFname() << " " << D[i].getLname() << ", ID: " << D[i].getdid() << endl;
			}

		}
	}
}
//----------------------------------Print List of All Vehicles-----------------------------------------
void TMS::printvehicle() {
	char* a;

	int check1 = 0;

	if (Vno == 0) {
		cout << "There is not any Vehicle exist\n";
	}
	else {
		cout << "Vehicle LIST\n\n";
		cout << "HEAVY VEHICLE:\n\n";
		for (int i = 0; i < Vno; i++) {
			if (i == 0 || i == 11 || i == 5 || i == 10) {
				cout << V[i] << endl;
			}
		}
		cout << "LIGHT VEHICLE:\n\n";
		for (int i = 0; i < Vno; i++) {
			if (i == 3) {
				cout << V[i] << endl;
			}
		}
		cout << "SMALL VEHICLE:\n\n";
		for (int i = 0; i < Vno; i++) {
			if (i == 7 || i == 2 || i == 8 || i == 6) {
				cout << V[i] << endl;
			}
		}
		cout << "LARGE VEHICLE:\n\n";
		for (int i = 0; i < Vno; i++) {
			if (i != 0 && i != 11 && i != 5 && i != 10 && i != 7 && i != 2 && i != 8 && i != 6 && i != 3) {
				cout << V[i] << endl;
			}
		}
	}
}
//---------------------------Print Pending services of patricular driver------------------------------
void TMS::Driverpendser() {
	cout << "Enter Driver id\n";
	int id;
	cin >> id;
	int check = 0, check1 = 0;
	int i, id1;
	for (i = 0; i < Dno; i++) {
		id1 = D[i].getdid();
		if (id == id1) {
			check = 1;
			break;

		}
	}

	if (check) {
		for (int j = 0; j < D[i].getno_rides(); j++) {
			Ride r;
			if (D[i].getstatusR(j) == 0) {
				r = D[i].getride(j);
				check1 = 1;
				cout << r;
			}
		}
		if (!check1) {
			cout << "There is not any Pending Ride Exist of this Driver\n";
		}
		check1 = 0;
		for (int j = 0; j < D[i].getno_deliveries(); j++) {
			Delivery d;
			if (D[i].getstatusD(j) == 0) {
				d = D[i].getdelivery(j);
				check1 = 1;
				cout << d;
			}
		}
		if (!check1) {
			cout << "There is not any Pending Delivery Exist of this Driver\n";
		}
	}
	else {
		cout << "There is not any Driver Exist of this id\n";
	}
}
//----------------------------Print cancelled services by a customer-----------------------------------
void TMS::cancelservice() {
	cout << "Enter Customer id\n";
	int id;
	cin >> id;
	int check = 0, check1 = 0;
	int i, id1;
	for (i = 0; i < Cno; i++) {
		id1 = C[i].getcid();
		if (id == id1) {
			check = 1;
			break;

		}
	}

	if (check) {
		for (int j = 0; j < C[i].getno_rides(); j++) {
			Ride r;
			if (C[i].getstatusR(j) == 2) {
				r = C[i].getride(j);
				check1 = 1;
				cout << r;
			}
		}
		if (!check1) {
			cout << "There is not cancelled Ride Exist of this Customer\n";
		}
		check1 = 0;
		for (int j = 0; j < C[i].getno_deliveries(); j++) {
			Delivery d;
			if (C[i].getstatusD(j) == 0) {
				d = C[i].getdelivery(j);
				check1 = 1;
				cout << d;
			}
		}
		if (!check1) {
			cout << "There is not any Cencelled Delivery Exist of this Customer\n";
		}
	}
	else {
		cout << "There is not any Driver Exist of this id\n";
	}
}
//------------------Print Particular Customer Histor-----------------------------------------------
void TMS::printcustomhis() {
	cout << "Enter Customer id\n";
	int id;
	cin >> id;
	int check = 0;
	int i, id1;
	for (i = 0; i < Cno; i++) {
		id1 = C[i].getcid();
		if (id == id1) {
			check = 1;
			break;

		}
	}

	if (check) {
		C[i].printcustomer();
	}
}
void TMS::printvehiclehis() {
	cout << "Enter Vehicle id\n";

	int id;
	cin >> id;
	int check = 0;
	int i, id1;
	for (i = 0; i < Vno; i++) {
		id1 = V[i].getvid();
		if (id == id1) {
			check = 1;
			break;

		}
	}
	if (check) {

		cout << V[i];
	}
	if (check) {
		cout << "Vehicle Services Detail\n";
		V[i].printvehicle();
	}
}
void TMS::printdriverhis() {
	cout << "Enter Driver id\n";
	int id;
	cin >> id;
	int check = 0;
	int i, id1;
	for (i = 0; i < Dno; i++) {
		id1 = D[i].getdid();
		if (id == id1) {
			check = 1;
			break;

		}
	}

	if (check) {
		D[i].printdriver();
	}
}
//---------------------
void TMS::printrankdriver() {
	int check = 0;
	int j = 1;
	cout << "\nList of Drivers have more than 4.5 rating\n\n";
	for (int i = 0; i < Dno; i++) {
		float a = D[i].getOrank();
		if (a > 4.5) {
			check = 1;

			cout << j << "." << "Name:" << D[i].getFname() << " " << D[i].getLname() << ", ID: " << D[i].getdid() << endl;
			j++;
		}
	}
	if (!check) {
		cout << "Not any Driver has more than 4.5 rating\n";
	}
}
//------------------------------------------
void TMS::printmultiplelis() {
	int check = 0, a;
	int j = 1;
	cout << "\nList of Driver have multiple license\n\n";
	for (int i = 0; i < Dno; i++) {
		a = D[i].getnoofl();
		if (a > 1) {
			check = 1;
			cout << j << "." << "Name:" << D[i].getFname() << " " << D[i].getLname() << ", ID: " << D[i].getdid() << endl;
			j++;
			D[i].printlislist();
			cout << endl;
		}
	}
	if (!check) {
		cout << "Not any driver has multiple license\n";
	}
}
//------------------------------------------------------MENU-------------------------------------------
void TMS::Menu() {
	cout << "[1]->Add a New Customer\n[2]->Add a New Driver\n[3]->Remove a Driver\n[4]->Add a New Vehicle\n[5]->Remove a Vehicle\n";
	cout << "[6]->Print List of All Customers\n[7]->Print List of All Drivers\n[8]->Print list of all Vehicles with Details by their Category\n";
	cout << "[9]->Print Detail and Service History of Particular Vehicle\n[10]->Print History of a Particluar Customer\n";
	cout << "[11]->Print History of a particular Driver with Servces\n[12]->Print list of all Drivers with Ranking 4.5+\n";
	cout << "[13]->Print list of all Drivers with Multiple Lisences\n[14]->Print Updated Salary of all Drivers\n[15]->Add a Service Request\n";
	cout << "[16]->Cancel a Service\n[17]->Complete a Service\n[18]->Print Details of all Customers who used same Vehicle\n";
	cout << "[19]->Print list of all Drivers who Completed Delivery Service at same Day\n[20]->Print Details of all Pending Services on a Particular Date\n";
	cout << "[21]->Print Details of all Pending Services of a Particluar Driver\n[22]->Print Details of all Cancelled Services by a Particluar Customer\n";
	cout << "[ ]->Any other Button to Exit the Program\n";
}
void TMS::WriteData() {

	int i = 0, j = 0;
	ofstream out("Customer.txt", ios::app);
	ofstream outp("Driver.txt", ios::app);
	ofstream outt("Vehicle.txt");
	while (j < 25) {
		int a1;
		cout << "For Customer Press 1/For Drivery Press 2/For Vehcile Press 3\n";
		cin >> a1;

		cout << "For New Press 1 else 0\n";
		int a2;
		cin >> a2;

		int id;
		cout << "Enter id of 4 digit integer\n";
		cin >> id;

		string x, x1;
		int day, month, year, age;
		if (a2 == 1 && a1 != 3) {
			cout << "Enter First Name\n";

			cin >> x;
			cout << "Enter Last Name\n";

			cin >> x1;

			cout << "Enter Date of Birth\n";
			cout << "Day:";


			cin >> day;

			cout << "month:";
			cin >> month;

			cout << "year:";
			cin >> year;

			cout << "Enter Age\n";

			cin >> age;


		}


		int s1 = 0, nl = 0, e1;
		char** lis;
		lis = new char* [nl];
		for (i = 0; i < nl; i++) {
			lis[i] = new char[25];
		}
		float r1, sal;
		if (a1 == 2 && a2 == 1) {
			cout << "How Many Lisence do You have\n";

			cin >> nl;

			lis = new char* [nl];
			cout << "Enter Type of Lisence\n";
			cin.ignore();
			for (i = 0; i < nl; i++) {
				lis[i] = new char[25];
				cin.getline(lis[i], 25);
			}
			cout << "Enter overall Ranking of Driver\n";

			cin >> r1;

			cout << "Enter Experience\n";

			cin >> e1;


			cout << "Enter Sallary\n";
			cin >> sal;

			cout << "Enter Status of Driver (1 for free, 2 for booked  And 3 For cancelled)\n";
			cin >> s1;
		}

		int regno, mon1, day1, year1, featno = 0;
		float avgmil;
		char* listype, * fueltype;
		int stat = 0;
		listype = new char[25];
		fueltype = new char[15];
		int* list;
		list = new int[featno];
		char** discrip;
		float* cost;
		cost = new float[featno];
		discrip = new char* [featno];
		for (int i = 0; i < featno; i++) {
			discrip[i] = new char[50];
		}
		bool status;
		if (a2 == 1 && a1 == 3) {
			cout << "Enter Registeration Number of Vehicle\n";
			cin >> regno;
			cout << "Enter Manufacturing Date\n";
			cout << "Day:";

			cin >> day1;
			cout << "month:";
			cin >> mon1;
			cout << "year:";
			cin >> year1;

			cout << "Enter Average Mileage\n";
			cin >> avgmil;

			cout << "Enter Which Lisence is required for this Vehicle\n";
			cin >> listype;
			cout << "Enter Fuel type\n";
			cin >> fueltype;
			cout << "Enter Status(1 For Booked 0 For Free)\n";
			cin >> stat;
			cout << "Enter How Many Feature this Vehcile has\n";
			cin >> featno;
			list = new int[featno];
			cost = new float[featno];
			discrip = new char* [featno];
			for (int i = 0; i < featno; i++) {
				discrip[i] = new char[50];
			}
			for (int i = 0; i < featno; i++) {
				cout << "Enter Id of Feature\n";
				cin >> list[i];
				cin.ignore();
				cout << "Enter Discription of this feature\n";
				cin.getline(discrip[i], 50);
				cout << "Enter cost of this feature\n";
				cin >> cost[i];
			}
		}

		int y = 0, id1 = 0, id2 = 0, d1, m1, y2, n, hr, min, sec, f;
		string a, s2, s3;
		float y1 = 0, y3, y4, d;
		if ((stat == 1 || s1 == 0 || s1 == 2 || s1 == 3) && !((a1 == 2 || a1 == 1 || a1 == 3) && a2 == 1)) {


			cout << "Press 1 for ride/Press 2 for delivery\n";

			cin >> y;

			if (y == 1) {

				cout << "Enter Ridetype (Intracity-Intercity)\n";
				cin >> a;

			}
			else if (y == 2) {

				cout << "Enter goodstype\n";
				cin >> a;

				cout << "Enter goodsweigth\n";
				cin >> y1;


			}


			if (a1 == 1) {
				cout << "Enter id of Driver of four digit\n";
				cin >> id1;
				cout << "Enter id of Vehicle of four digit\n";
				cin >> id2;
			}
			else if (a1 == 2) {
				cout << "Enter id of Customer of four digit\n";
				cin >> id1;
				cout << "Enter id of Vehicle of four digit\n";
				cin >> id2;
			}
			else if (a1 == 3) {
				cout << "Enter id of Customer of four digit\n";
				cin >> id1;
				cout << "Enter id of Driver of four digit\n";
				cin >> id2;

			}
			if (y == 1) {
				cout << "Enter No of Passengers\n";
				cin >> n;
			}


			cout << "Enter Booking Date\n";
			cout << "Day:";

			cin >> d1;


			cout << "month:";
			cin >> m1;

			cout << "year:";

			cin >> y2;

			cout << "Enter Booking Time\n";

			cout << "Hours:";
			cin >> hr;

			cout << "Min:";
			cin >> min;

			cout << "Sec:";
			cin >> sec;

			cout << "Enter Distance \n";

			cin >> d;
			if (a1 == 1) {
				cout << "Enter Status of Ride (0 for Pending And 1 For complete)\n";

				cin >> s1;
			}


			cout << "Enter Fuel Rate of Ride\n";

			cin >> f;
			if (y == 1) {
				cout << "Enter Driver Ranking\n";

				cin >> y3;

				cout << "Enter Vehicle Ranking\n";
				cin >> y4;
			}



			cin.ignore();
			cout << "Enter Source of Ride or Deliver\n";
			getline(cin, s2);
			cin.ignore();
			cout << "Enter Destination\n";
			getline(cin, s3);

		}

		if (a1 == 1) {

			out << a2 << "/" << id;
			if (a2 == 1) {
				out << "/" << x << "," << x1 << "/" << day << "," << month << "," << year << "/" << age;
			}
			if (!(a2 == 1)) {
				out << "/" << y << "/";
				if (y == 1) {
					out << a << "/" << n << "/";
				}
				else if (y == 2) {
					out << a << "/" << y1 << "/";
				}
				out << id1 << "/" << id2 << "/";

				out << d1 << "," << m1 << "," << y2 << "/" << hr << ":" << min << ":" << sec << "/";
				out << d << "/" << s1 << "/" << f << "/";
				if (y == 1) {
					out << y3 << "/" << y4 << "/";
				}
				out << s2 << "/" << s3;

			}
			out << "." << "\n";
		}

		else if (a1 == 2) {
			outp << a2 << "/" << id << "/";
			if (a2 == 1) {
				outp << x << "," << x1 << "/" << day << "," << month << "," << year << "/" << age << "/";

				outp << nl << "/";
				for (int i = 0; i < nl; i++) {
					if (i > 0) {
						outp << ",";
					}
					outp << lis[i];
				}
				outp << "/" << r1 << "/" << e1 << "/" << sal << "/" << s1;
			}

			if (!(a2 == 1)) {
				outp << "/" << y << "/";
				if (y == 1) {
					outp << a << "/" << n << "/";
				}
				else if (y == 2) {
					outp << a << "/" << y1 << "/";
				}
				outp << id1 << "/" << id2 << "/";

				outp << d1 << "," << m1 << "," << y2 << "/" << hr << ":" << min << ":" << sec << "/";
				outp << d << "/" << s1 << f << "/";
				if (y == 1) {
					out << y3 << "/" << y4 << "/";
				}
				outp << s2 << "/" << s3;

			}
			outp << "." << "\n";
		}
		else if (a1 == 3) {
			outt << a2 << "/" << id << "/";
			if (a2 == 1) {
				outt << regno << "/" << day1 << "," << mon1 << "," << year1 << "/" << avgmil << "/" << listype << "/" << fueltype;
				outt << "/" << featno << "/";
				for (int i = 0; i < featno; i++) {
					outt << list[i] << "," << discrip[i] << "," << cost[i] << "/";
				}
				outt << stat;

			}


			if (!(a2 == 1)) {
				outt << "/" << y << "/";
				if (y == 1) {
					outt << a << "/" << n << "/";
				}
				else if (y == 2) {
					outt << a << "/" << y1 << "/";
				}
				outt << id1 << "/" << id2 << "/";
				outt << d1 << "," << m1 << "," << y2 << "/" << hr << ":" << min << ":" << sec << "/";
				outt << d << "/" << s1 << f << "/";
				if (y == 1) {
					out << y3 << "/" << y4 << "/";
				}
				outt << s2 << "/" << s3;
			}

			outt << "." << "\n";
		}
		j++;
	}
	out.close();
	outp.close();
	outt.close();
}
void TMS::cancelRD() {
	float cost = 5000;
	cout << "Enter id of customer to cancel service\n";
	int id;
	cin >> id;
	int check = 0;
	int i;
	for (i = 0; i < Cno; i++) {
		if (id == C[i].getid()) {
			check = 1;
			break;
		}
	}
	if (!check) {
		cout << "There is not any customer exist of that id\n";
	}
	if (check) {
		C[i].setstatusR(1);
		cout << "Ride Cancelled\n";
		cout << "Fine for cancel Service is " << ((cost * 5) / 100) << endl;
	}
}
void TMS::completeRD() {
	cout << "Enter id of customer to complete service\n";
	int id;
	cin >> id;
	int check = 0;
	int i;
	for (i = 0; i < Cno; i++) {
		if (id == C[i].getid()) {
			check = 1;
			break;
		}
	}
	if (!check) {
		cout << "There is not any customer exist of that id\n";
	}
	if (check) {
		C[i].setstatusR(1);
		cout << "Ride Completed\n";
	}
}
void TMS::ReadData() {

	ifstream inp;
	inp.open("Customer.txt");
	string str;

	//x->New or Old, x2->Ride or Delivery
	int x = 0, x2 = 0, id = 0, D_id = 0, V_id = 0, Nop = 0, day1 = 0, mon1 = 0, year1 = 0, age = 0, stats = 0;
	int  hr = 0, min = 0, sec = 0, check = 0;

	float dist = 0, D_rank = 0, V_rank = 0, fuelrate = 0, G_W = 0;
	char* source;
	char* destination;
	source = new char[30];
	destination = new char[30];


	int i, j, k = 0;
	char* R_G_t;//Ride or good type

	char* Fn, * Ln;
	Fn = new char[15];
	Ln = new char[15];
	R_G_t = new char[20];
	int mn = 0;
	getline(inp, str);
	while (!inp.eof()) {
		Name N1;
		Date D1, D2, D3;
		mTime T1;
		Delivery Del;
		Ride Rid;
		x = 0, x2 = 0, id = 0, D_id = 0, V_id = 0, G_W = 0, Nop = 0, day1 = 0, mon1 = 0, year1 = 0, age = 0, stats = 0;
		dist = 0, hr = 0, min = 0, sec = 0, check = 0, D_rank = 0, V_rank = 0, fuelrate = 0;

		source = new char[30];
		destination = new char[30];
		R_G_t = new char[20];
		Fn = new char[15];
		Ln = new char[15];
		//cout << str << endl;
		//New or Old
		for (i = 0; str[i] != '/'; i++) {
			x = x * 10 + (str[i] - 48);
		}
		i++;

		//Id
		for (; str[i] != '/'; i++) {
			id = id * 10 + (str[i] - 48);
		}
		i++;


		if (x == 1) {
			//First Name
			for (j = 0; str[i] != ','; j++, i++) {
				Fn[j] = str[i];
			}
			Fn[j] = '\0';
			i++;

			//Last Name
			for (j = 0; str[i] != '/'; j++, i++) {
				Ln[j] = str[i];
			}
			Ln[j] = '\0';
			i++;

			//Date of Birth
			for (; str[i] != ','; i++) {
				day1 = day1 * 10 + (str[i] - 48);
			}
			i++;

			for (; str[i] != ','; i++) {
				mon1 = mon1 * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != '/'; i++) {
				year1 = year1 * 10 + (str[i] - 48);
			}
			i++;

			//Age
			for (; str[i] != '.'; i++) {
				age = age * 10 + (str[i] - 48);
			}
			i++;
			D1.setday(day1);
			D1.setmonth(mon1);
			D1.setyear(year1);


		}

		if (x == 0) {
			//Ride or Delivery
			for (; str[i] != '/'; i++) {
				x2 = x2 * 10 + (str[i] - 48);
			}
			i++;

			//Ride

			if (x2 == 1) {
				for (j = 0; str[i] != '/'; j++, i++) {
					R_G_t[j] = str[i];
				}
				R_G_t[j] = '\0';
				i++;
				for (; str[i] != '/'; i++) {
					Nop = Nop * 10 + (str[i] - 48);
				}
				i++;

			}//Delivery
			else if (x2 == 2) {
				for (j = 0; str[i] != '/'; j++, i++) {
					R_G_t[j] = str[i];
				}
				i++;
				R_G_t[j] = '\0';
				stringstream str4;
				for (j = 0; str[i] != '/'; i++, j++) {
					str4 << str[i];
				}
				str4 >> G_W;
				i++;


			}

			//Driver and Vehicle id
			for (; str[i] != '/'; i++) {
				D_id = D_id * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != '/'; i++) {
				V_id = V_id * 10 + (str[i] - 48);
			}
			i++;

			//Booking Date
			for (; str[i] != ','; i++) {
				day1 = day1 * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != ','; i++) {
				mon1 = mon1 * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != '/'; i++) {
				year1 = year1 * 10 + (str[i] - 48);
			}
			i++;
			D2.setday(day1);
			D2.setmonth(mon1);
			D2.setyear(year1);
			//Booking Time
			for (; str[i] != ':'; i++) {
				hr = hr * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != ':'; i++) {
				min = min * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != '/'; i++) {
				sec = sec * 10 + (str[i] - 48);
			}
			i++;
			T1.sethour(hr);
			T1.setmin(min);
			T1.setsec(sec);
			//Distance

			for (; str[i] != '/'; i++) {
				dist = dist * 10 + (str[i] - 48);
			}
			i++;
			//Status
			for (; str[i] != '/'; i++) {
				stats = stats * 10 + (str[i] - 48);
			}
			i++;

			//Fuel Rate
			stringstream str1;
			for (j = 0; str[i] != '/'; i++, j++) {
				str1 << str[i];
			}
			str1 >> fuelrate;
			i++;
			if (x2 == 1) {
				stringstream str2;

				//Driver Rank
				for (j = 0; str[i] != '/'; i++, j++) {
					str2 << str[i];
				}
				str2 >> D_rank;
				i++;
				//Vehicle Rank
				stringstream str3;
				for (j = 0; str[i] != '/'; i++, j++) {
					str3 << str[i];
				}
				str3 >> V_rank;
				i++;
			}


			//Source
			for (j = 0; str[i] != '/'; j++, i++) {
				source[j] = str[i];
			}
			source[j] = '\0';
			i++;

			//Destination
			for (j = 0; str[i] != '.'; j++, i++) {
				destination[j] = str[i];
			}
			destination[j] = '\0';
			i++;

			if (x == 0) {

				for (k = 0; k < Cno; k++) {

					if (C[k].getcid() == id) {

						break;
					}
				}
			}
		}


		if (x == 1) {
			C[Cno].setage(age);
			C[Cno].setcid(id);
			C[Cno].setname(Fn, Ln);
			C[Cno].setdob(D1);
			Cno++;


		}
		if (x2 == 2 && x == 0) {

			Del.setbookingtime(T1);
			Del.setcid(id);
			Del.setdestination(destination);
			Del.setdid(D_id);
			Del.setdistance(dist);
			Del.setstatus(stats);
			Del.setsource(source);
			Del.setvid(V_id);

			Del.setgoodstype(R_G_t);
			Del.setweight(G_W);
			Del.setfuelrate(fuelrate);

			C[k].setdel(Del);

		}
		else if (x2 == 1 && x == 0) {


			Rid.setbookingtime(T1);

			Rid.setcid(id);

			Rid.setdestination(destination);

			Rid.setdid(D_id);
			Rid.setdistance(dist);
			Rid.setstatus(stats);
			Rid.setsource(source);
			Rid.setvid(V_id);
			Rid.setnop(Nop);
			Rid.setD_rank(D_rank);
			Rid.setV_rank(V_rank);
			Rid.setRtype(R_G_t);
			Rid.setfuelrate(fuelrate);

			C[k].setride(Rid);

		}

		delete[]source;
		delete[]destination;
		delete[]R_G_t;
		delete[]Fn;
		delete[]Ln;


		getline(inp, str);

	}
	;
	inp.close();



}
void TMS::D_ReadData() {
	//---------------------------------------DRIVER----------------------
	ifstream input;
	input.open("Driver.txt");

	string str;
	//x->New or Old, x2->Ride or Delivery
	int x = 0, x2 = 0, id = 0, D_id = 0, V_id = 0, Nop = 0, day1 = 0, mon1 = 0, year1 = 0, age = 0, stats = 0;
	int  hr = 0, min = 0, sec = 0, check = 0;

	float dist = 0, D_rank = 0, V_rank = 0, fuelrate = 0, G_W = 0;
	char* source;
	char* destination;
	source = new char[30];
	destination = new char[30];


	int i, j, k = 0;
	char* R_G_t;//Ride or good type

	char* Fn, * Ln;
	Fn = new char[15];
	Ln = new char[15];
	R_G_t = new char[20];

	float Orannk;
	i = 0, j = 0, k = 0;
	int Noofl = 0, experience = 0;
	float sal = 0;
	char** List;
	List = new char* [Noofl];

	getline(input, str);
	while (!input.eof()) {


		Name N1;
		Date D1, D2, D3;
		mTime T1;
		Delivery del;
		Ride Rid;
		x = 0, x2 = 0, id = 0, D_id = 0, V_id = 0, G_W = 0, Nop = 0, day1 = 0, mon1 = 0, year1 = 0, age = 0, stats = 0;
		dist = 0, hr = 0, min = 0, sec = 0, check = 0, D_rank = 0, V_rank = 0, fuelrate = 0, Orannk = 0, sal = 0, experience = 0, Noofl = 0;
		List = new char* [Noofl];
		source = new char[30];
		destination = new char[30];
		R_G_t = new char[20];
		Fn = new char[15];
		Ln = new char[15];

		//New or Old
		for (i = 0; str[i] != '/'; i++) {
			x = x * 10 + (str[i] - 48);
		}
		i++;

		//Id
		for (; str[i] != '/'; i++) {
			D_id = D_id * 10 + (str[i] - 48);
		}
		i++;


		if (x == 1) {
			//First Name
			for (j = 0; str[i] != ','; j++, i++) {
				Fn[j] = str[i];
			}
			Fn[j] = '\0';
			i++;

			//Last Name
			for (j = 0; str[i] != '/'; j++, i++) {
				Ln[j] = str[i];
			}
			Ln[j] = '\0';
			i++;

			//Date of Birth
			for (; str[i] != ','; i++) {
				day1 = day1 * 10 + (str[i] - 48);
			}
			i++;

			for (; str[i] != ','; i++) {
				mon1 = mon1 * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != '/'; i++) {
				year1 = year1 * 10 + (str[i] - 48);
			}
			i++;
			D1.setday(day1);
			D1.setmonth(mon1);
			D1.setyear(year1);

			//Age
			for (; str[i] != '/'; i++) {
				age = age * 10 + (str[i] - 48);
			}
			i++;
			//No of Lisence
			for (; str[i] != '/'; i++) {
				Noofl = Noofl * 10 + (str[i] - 48);
			}
			i++;
			//Lisence List
			List = new char* [Noofl];
			for (j = 0; j < Noofl; j++) {
				List[j] = new char[20];
			}
			for (j = 0; j < Noofl; j++) {
				for (k = 0; str[i] != ',' && str[i] != '/'; k++, i++) {
					List[j][k] = str[i];
				}
				List[j][k] = '\0';
				i++;
			}

			stringstream str5;

			for (j = 0; str[i] != '/'; i++, j++) {
				str5 << str[i];
			}
			str5 >> Orannk;
			i++;
			for (; str[i] != '/'; i++) {
				experience = experience * 10 + (str[i] - 48);
			}
			i++;
			stringstream str6;

			for (j = 0; str[i] != '/'; i++, j++) {
				str6 << str[i];
			}
			str6 >> sal;

			i++;
			for (; str[i] != '.'; i++) {
				stats = stats * 10 + (str[i] - 48);
			}
			i++;

		}

		if (x == 0) {
			//Ride or Delivery
			for (; str[i] != '/'; i++) {
				x2 = x2 * 10 + (str[i] - 48);
			}
			i++;

			//Ride

			if (x2 == 1) {
				for (j = 0; str[i] != '/'; j++, i++) {
					R_G_t[j] = str[i];
				}
				R_G_t[j] = '\0';
				i++;
				for (; str[i] != '/'; i++) {
					Nop = Nop * 10 + (str[i] - 48);
				}
				i++;

			}//Delivery
			else if (x2 == 2) {
				for (j = 0; str[i] != '/'; j++, i++) {
					R_G_t[j] = str[i];
				}
				i++;
				R_G_t[j] = '\0';

				stringstream str9;

				for (j = 0; str[i] != '/'; i++, j++) {
					str9 << str[i];
				}
				str9 >> G_W;

				i++;

			}

			//Customer and Vehicle id
			for (; str[i] != '/'; i++) {
				id = id * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != '/'; i++) {
				V_id = V_id * 10 + (str[i] - 48);
			}
			i++;

			//Booking Date
			for (; str[i] != ','; i++) {
				day1 = day1 * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != ','; i++) {
				mon1 = mon1 * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != '/'; i++) {
				year1 = year1 * 10 + (str[i] - 48);
			}
			i++;
			D2.setday(day1);
			D2.setmonth(mon1);
			D2.setyear(year1);
			//Booking Time
			for (; str[i] != ':'; i++) {
				hr = hr * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != ':'; i++) {
				min = min * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != '/'; i++) {
				sec = sec * 10 + (str[i] - 48);
			}
			i++;
			T1.sethour(hr);
			T1.setmin(min);
			T1.setsec(sec);
			//Distance

			for (; str[i] != '/'; i++) {
				dist = dist * 10 + (str[i] - 48);
			}
			i++;
			//Status
			for (; str[i] != '/'; i++) {
				stats = stats * 10 + (str[i] - 48);
			}
			i++;

			//Fuel Rate
			stringstream str1;
			for (j = 0; str[i] != '/'; i++, j++) {
				str1 << str[i];
			}
			str1 >> fuelrate;
			i++;
			if (x2 == 1) {
				stringstream str2;

				//Driver Rank
				for (j = 0; str[i] != '/'; i++, j++) {
					str2 << str[i];
				}
				str2 >> D_rank;
				i++;
				//Vehicle Rank
				stringstream str3;
				for (j = 0; str[i] != '/'; i++, j++) {
					str3 << str[i];
				}
				str3 >> V_rank;
				i++;

			}

			//Source
			for (j = 0; str[i] != '/'; j++, i++) {
				source[j] = str[i];
			}
			source[j] = '\0';
			i++;

			//Destination
			for (j = 0; str[i] != '.'; j++, i++) {
				destination[j] = str[i];
			}
			destination[j] = '\0';
			i++;

			if (x == 0) {

				for (k = 0; k < Dno; k++) {

					if (D[k].getdid() == D_id) {

						break;
					}
				}
			}
		}


		if (x == 1) {
			D[Dno].setage(age);
			D[Dno].setdid(D_id);
			D[Dno].setname(Fn, Ln);
			D[Dno].setdob(D1);
			D[Dno].setsal(sal);
			D[Dno].setnoofl(Noofl);
			D[Dno].setOrank(Orannk);
			D[Dno].setstatus(stats);
			D[Dno].setexp(experience);
			D[Dno].setLislist(List);

			Dno++;


		}
		if (x2 == 2 && x == 0) {
			del.setbookingdate(D2);
			del.setbookingtime(T1);
			del.setcid(id);
			del.setdestination(destination);
			del.setdid(D_id);
			del.setdistance(dist);
			del.setstatus(stats);
			del.setsource(source);
			del.setvid(V_id);
			del.setgoodstype(R_G_t);
			del.setweight(G_W);
			del.setfuelrate(fuelrate);
			D[k].setdel(del);

		}
		else if (x2 == 1 && x == 0) {

			Rid.setbookingdate(D2);

			Rid.setbookingtime(T1);

			Rid.setcid(id);

			Rid.setdestination(destination);

			Rid.setdid(D_id);
			Rid.setdistance(dist);
			Rid.setstatus(stats);
			Rid.setsource(source);
			Rid.setvid(V_id);
			Rid.setnop(Nop);
			Rid.setD_rank(D_rank);
			Rid.setV_rank(V_rank);
			Rid.setRtype(R_G_t);
			Rid.setfuelrate(fuelrate);

			D[k].setride(Rid);

		}

		delete[]source;
		delete[]destination;
		delete[]R_G_t;
		delete[]Fn;
		delete[]Ln;


		getline(input, str);

	}

	input.close();

}
void TMS::V_ReadData() {
	ifstream inpt;
	inpt.open("Vehicle.txt");

	string str;
	//x->New or Old, x2->Ride or Delivery
	int x = 0, x2 = 0, id = 0, D_id = 0, V_id = 0, Nop = 0, day1 = 0, mon1 = 0, year1 = 0, age = 0, stats = 0;
	int  hr = 0, min = 0, sec = 0, check = 0;

	float dist = 0, D_rank = 0, V_rank = 0, fuelrate = 0, G_W = 0;
	char* source;
	char* destination;
	source = new char[30];
	destination = new char[30];


	int i = 0, j = 0, k = 0;
	char* R_G_t;//Ride or good type
	R_G_t = new char[20];
	float Orannk;
	i = 0, j = 0, k = 0;

	Feature* F;

	int regno = 0, NOF = 0, FId = 0;
	float avgmil = 0, cost = 0;

	char* discrp, * Listype, * Fueltype;
	F = new Feature[NOF];
	Fueltype = new char[10];
	Listype = new char[10];
	discrp = new char[20];


	getline(inpt, str);
	//
	while (!inpt.eof()) {



		Date D1, D2, D3;
		mTime T1;
		Delivery del;
		Ride Rid;
		regno = 0, NOF = 0, FId = 0;
		avgmil = 0, cost = 0;

		Fueltype = new char[10];
		Listype = new char[10];
		discrp = new char[20];
		x = 0, x2 = 0, id = 0, D_id = 0, V_id = 0, G_W = 0, Nop = 0, day1 = 0, mon1 = 0, year1 = 0, stats = 0;
		dist = 0, hr = 0, min = 0, sec = 0, check = 0, D_rank = 0, V_rank = 0, fuelrate = 0, Orannk = 0;

		source = new char[30];
		destination = new char[30];
		R_G_t = new char[20];
		//-------		
				//New or Old
		for (i = 0; str[i] != '/'; i++) {
			x = x * 10 + (str[i] - 48);
		}
		i++;

		//Id
		for (; str[i] != '/'; i++) {
			V_id = V_id * 10 + (str[i] - 48);
		}
		i++;


		if (x == 1) {
			for (; str[i] != '/'; i++) {
				regno = regno * 10 + (str[i] - 48);
			}
			i++;

			//Manufacturing Date
			for (; str[i] != ','; i++) {
				day1 = day1 * 10 + (str[i] - 48);
			}
			i++;

			for (; str[i] != ','; i++) {
				mon1 = mon1 * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != '/'; i++) {
				year1 = year1 * 10 + (str[i] - 48);
			}
			i++;
			D1.setday(day1);
			D1.setmonth(mon1);
			D1.setyear(year1);

			stringstream str1;

			for (j = 0; str[i] != '/'; i++, j++) {
				str1 << str[i];
			}
			str1 >> avgmil;
			i++;

			//Liscense
			for (j = 0; str[i] != '/'; i++, j++) {
				Listype[j] = str[i];
			}
			i++;
			Listype[j] = '\0';
			//Fuel Type
			for (j = 0; str[i] != '/'; i++, j++) {
				Fueltype[j] = str[i];
			}
			i++;
			Fueltype[j] = '\0';
			stringstream str5;

			for (j = 0; str[i] != '/'; i++, j++) {
				str5 << str[i];
			}
			str5 >> Orannk;
			i++;

			for (; str[i] != '/'; i++) {
				NOF = NOF * 10 + (str[i] - 48);
			}
			i++;


			F = new Feature[NOF];
			for (j = 0; j < NOF; j++) {
				discrp = new char[20];
				for (; str[i] != ','; i++) {
					FId = FId * 10 + (str[i] - 48);
				}
				i++;
				for (k = 0; str[i] != ','; k++, i++) {
					discrp[k] = str[i];
				}
				discrp[k] = '\0';
				i++;
				for (; str[i] != '/'; i++) {
					cost = cost * 10 + (str[i] - 48);
				}
				i++;
				F[j].setcost(cost);
				F[j].setfid(FId);
				F[j].setdescrip(discrp);
			}
			for (; str[i] != '.'; i++) {
				stats = stats * 10 + (str[i] - 48);
			}
			i++;

		}



		if (x == 0) {
			//Ride or Delivery
			for (; str[i] != '/'; i++) {
				x2 = x2 * 10 + (str[i] - 48);
			}
			i++;

			//Ride

			if (x2 == 1) {
				for (j = 0; str[i] != '/'; j++, i++) {
					R_G_t[j] = str[i];
				}
				R_G_t[j] = '\0';
				i++;
				for (; str[i] != '/'; i++) {
					Nop = Nop * 10 + (str[i] - 48);
				}
				i++;

			}//Delivery
			else if (x2 == 2) {
				for (j = 0; str[i] != '/'; j++, i++) {
					R_G_t[j] = str[i];
				}
				i++;
				R_G_t[j] = '\0';

				stringstream str9;

				for (j = 0; str[i] != '/'; i++, j++) {
					str9 << str[i];
				}
				str9 >> G_W;

				i++;

			}

			//Customer and Driver id
			for (; str[i] != '/'; i++) {
				id = id * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != '/'; i++) {
				D_id = D_id * 10 + (str[i] - 48);
			}
			i++;

			//Booking Date
			for (; str[i] != ','; i++) {
				day1 = day1 * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != ','; i++) {
				mon1 = mon1 * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != '/'; i++) {
				year1 = year1 * 10 + (str[i] - 48);
			}
			i++;
			D2.setday(day1);
			D2.setmonth(mon1);
			D2.setyear(year1);
			//Booking Time
			for (; str[i] != ':'; i++) {
				hr = hr * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != ':'; i++) {
				min = min * 10 + (str[i] - 48);
			}
			i++;
			for (; str[i] != '/'; i++) {
				sec = sec * 10 + (str[i] - 48);
			}
			i++;
			T1.sethour(hr);
			T1.setmin(min);
			T1.setsec(sec);
			//Distance

			for (; str[i] != '/'; i++) {
				dist = dist * 10 + (str[i] - 48);
			}
			i++;
			//Status
			for (; str[i] != '/'; i++) {
				stats = stats * 10 + (str[i] - 48);
			}
			i++;

			//Fuel Rate
			stringstream str1;
			for (j = 0; str[i] != '/'; i++, j++) {
				str1 << str[i];
			}
			str1 >> fuelrate;
			i++;
			if (x2 == 1) {
				stringstream str2;

				//Driver Rank
				for (j = 0; str[i] != '/'; i++, j++) {
					str2 << str[i];
				}
				str2 >> D_rank;
				i++;
				//Vehicle Rank
				stringstream str3;
				for (j = 0; str[i] != '/'; i++, j++) {
					str3 << str[i];
				}
				str3 >> V_rank;
				i++;

			}

			//Source
			for (j = 0; str[i] != '/'; j++, i++) {
				source[j] = str[i];
			}
			source[j] = '\0';
			i++;

			//Destination
			for (j = 0; str[i] != '.'; j++, i++) {
				destination[j] = str[i];
			}
			destination[j] = '\0';
			i++;

			if (x == 0) {

				for (k = 0; k < Vno; k++) {

					if (V[k].getvid() == V_id) {

						break;
					}
				}
			}
		}


		if (x == 1) {
			V[Vno].setregno(regno);
			V[Vno].setvid(V_id);
			V[Vno].setavgmil(avgmil);
			V[Vno].setfueltype(Fueltype);//-
			V[Vno].setmfg(D1);
			V[Vno].setlsctyp(Listype);
			V[Vno].setlis(F);
			V[Vno].setOrank(Orannk);
			V[Vno].setstatus(stats);


			Vno++;


		}
		if (x2 == 2 && x == 0) {
			del.setbookingdate(D2);
			del.setbookingtime(T1);
			del.setcid(id);
			del.setdestination(destination);
			del.setdid(D_id);
			del.setdistance(dist);
			del.setstatus(stats);
			del.setsource(source);
			del.setvid(V_id);
			del.setgoodstype(R_G_t);
			del.setweight(G_W);
			del.setfuelrate(fuelrate);
			V[k].setdel(del);

		}
		else if (x2 == 1 && x == 0) {

			Rid.setbookingdate(D2);

			Rid.setbookingtime(T1);

			Rid.setcid(id);

			Rid.setdestination(destination);

			Rid.setdid(D_id);
			Rid.setdistance(dist);
			Rid.setstatus(stats);
			Rid.setsource(source);
			Rid.setvid(V_id);
			Rid.setnop(Nop);
			Rid.setD_rank(D_rank);
			Rid.setV_rank(V_rank);
			Rid.setRtype(R_G_t);
			Rid.setfuelrate(fuelrate);

			V[k].setride(Rid);

		}

		delete[]source;
		delete[]destination;
		delete[]R_G_t;


		getline(inpt, str);


	}
	inpt.close();
}

//-------------------------------------TMS END---------------------------------------------------------
void main() {
	cout << "---------------------------------Welcome to FAST Transport Management System------------------------------------------\n";
	TMS a;
	a.Menu();
	a.ReadData();
	a.V_ReadData();
	a.D_ReadData();
	int i;
	while (1) {

		cout << "Perform Function From above\n";
		cin >> i;
		if (i == 1) {
			a.addcustomer();
		}
		else if (i == 2) {
			a.add_driver();
		}
		else if (i == 3) {
			a.remove_driver();
		}
		else if (i == 4) {
			a.add_vehicle();
		}
		else if (i == 5) {
			a.remove_vehicle();
		}
		else if (i == 6) {
			a.printcustomer();
		}
		else if (i == 7) {
			a.printdriver();
		}
		else if (i == 8) {
			a.printvehicle();
		}
		else if (i == 9) {
			a.printvehiclehis();
		}
		else if (i == 10) {
			a.printcustomhis();
		}
		else if (i == 11) {
			a.printdriverhis();
		}
		else if (i == 12) {
			a.printrankdriver();
		}
		else if (i == 13) {
			a.printmultiplelis();
		}
		else if (i == 14) {
			a.printupdatesal();
		}
		else if (i == 15) {
			a.addservice();
		}
		else if (i == 16) {
			a.cancelRD();
		}
		else if (i == 17) {
			a.completeRD();
		}
		else if (i == 18) {

		}
		else if (i == 19) {

		}
		else if (i == 20) {

		}
		else if (i == 21) {
			a.Driverpendser();
		}
		else if (i == 22) {
			a.cancelservice();
		}
		else {
			break;
		}
	}




}