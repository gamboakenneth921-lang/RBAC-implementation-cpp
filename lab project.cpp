#include <iostream>
using namespace std;

struct Car{
	string plateNum;
	string name;
	string type;
	string rate;
	string status; 
};

Car garage[20]{
	{"ABC123", "Toyota Vios",    "Sedan", "500",  "available"},
	{"XYZ789", "Honda CRV",      "SUV",   "800",  "available"},
	{"DEF456", "Mitsubishi L300","Van",   "1000", "maintenance"},
	{"GHI101", "Ford Ranger",    "Truck", "1200", "rented"},
	{"JKL202", "Kawasaki Rouser","Motorcycle", "600", "maintenance"}
};
int carCount = 5;
void shopCar(){
	string plate;
	
	
	cout<<"select a plate number "<<endl;
	cin>>plate;
	for(int i = 0;i<carCount;i++){
		if(garage[i].plateNum == plate){
			if(garage[i].status == "maintenance"){
				cout<<"this car is under maintenance"<<garage[i].plateNum<<endl;
				garage[i].status = "Send to shop";
			}
		}
	}
	
	
}

void rentCar(){
	
	string rent;
	
	cout<<"Please select a plate number";
	cin>>rent;
	for(int i = 0;i < carCount;i++ ){
		if(garage[i].plateNum == rent){
			garage[i].status = "Rented";
		}
	}
}
void addCar(){
	
    string plate,name,type,rate,status;
    
	
	
	cout<<"Enter a platenumber"<<endl;
	cin>>plate;
	garage[carCount].plateNum = plate;
	
	cout<<"Enter a car name"<<endl;
	cin>>name;
	garage[carCount].name = name;
	
	cout<<"Enter a type"<<endl;
	cin>>type;
	garage[carCount].type = type;
	
	cout<<"Enter a rate"<<endl;
	cin>>rate;
	garage[carCount].rate = rate;
	
	cout<<"Enter a status"<<endl;
	cin>>status;
	garage[carCount].status = status;
	
	carCount++;
	
}

void adminPanel(){
	
	
	int choice;
	while(choice != 3){
		cout<<"Welcome To the Admin Panel"<<endl;
		cout<<"1. View all cars"<<endl;
		cout<<"2. View add cars"<<endl;
		cout<<"3. Exit"<<endl;
		
		cin>>choice;
		switch (choice){
			case 1:
				cout<<"ALL CARS"<<endl;
				for(int i = 0; i< carCount; i++){
					cout<<garage[i].plateNum<<endl;
					cout<<garage[i].name<<endl;
					cout<<garage[i].type<<endl;
					cout<<garage[i].rate<<endl;
					cout<<garage[i].status<<endl;
				}
				break;
			case 2:
				cout<<"Add cars"<<endl;
				addCar();
				break;
			case 3:
				break;			
		}
	}

	
}
void staffPanel(){
	int choice;
	while(choice != 3){
		cout<<"Welcome To the Staff Panel"<<endl;
		cout<<"1. View available cars"<<endl;
		cout<<"2. Rent cars"<<endl;
		cout<<"3. Exit"<<endl;
		
		cin>>choice;
		switch(choice){
			case 1:
				cout<<"All available cars"<<endl;
				for(int i = 0;i < carCount; i++ ){
					if(garage[i].status== "available"){
						cout<<garage[i].plateNum<<endl;
						cout<<garage[i].name<<endl;
						cout<<garage[i].type<<endl;
						cout<<garage[i].rate<<endl;
						cout<<garage[i].status<<endl;
					}
				}
				break;
			case 2:
				cout<<"Rent a car"<<endl;
				rentCar();
				
		}
	}
	
}
void mechanicPanel(){
	int choice;
	while(choice != 3){
		cout<<"Welcome To the Mechanic Panel"<<endl;
		cout<<"1. View aintenace cars"<<endl;
		cout<<"2. Send car to shop cars"<<endl;
		cout<<"3. Exit"<<endl;
		
		cin>>choice;
		switch(choice){
			case 1:
				cout<<"All maintenace cars"<<endl;
				for(int i = 0;i < carCount; i++ ){
					if(garage[i].status== "maintenance"){
						cout<<garage[i].plateNum<<endl;
						cout<<garage[i].name<<endl;
						cout<<garage[i].type<<endl;
						cout<<garage[i].rate<<endl;
						cout<<garage[i].status<<endl;
					}
				}
				break;
			case 2:
				cout<<"Send a car to shop"<<endl;
				shopCar();
				
		}
	}
	
}




int main(){
	string name, password;
	int choice;
	
	cout<<"Enter name"<<endl;
	cin>>name;
	cout<<"Enter password"<<endl;
	cin>>password;
	cout<<"choose which panel"<<endl;
	
	cin>>choice;
	
	switch (choice){
		case 1:
			adminPanel();
			break;
		case 2:
			staffPanel();
			break;
		case 3:
			mechanicPanel();
			break;
	}
	
	
	
	
	
	
		
	return 0;
}
