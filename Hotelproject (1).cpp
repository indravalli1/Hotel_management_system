#include<iostream>
#include<fstream>
using namespace std;

class Customer{
    public:
    int userid,room_no;
    string username;
    string userphone_no;
    void read();
    void display();
};

void Customer::read(){
    cout<<"Enter user ID: ";
    cin>>userid;
    cout<<"Enter user Name: ";
    cin>>username;
    cout<<"Enter user Phone Number: ";
    cin>>userphone_no;
    cout<<"Enter user Room Number: ";
    cin>>room_no;
}

void Customer::display(){
    cout<<"User ID: "<<userid;
    cout<<"User Name: "<<username;
    cout<<"User Phone Number: "<<userphone_no;
    cout<<"User Room Number: "<<room_no;
}

void Room(){
    Customer c;
    ofstream file;
    static int r=0;
     int totalrooms=100;
    if(r < totalrooms){
        cout<<"Room is available"<<endl;
        r++;
    }
    else
        cout<<"Room not available";

    file.open("Details.txt",ios::app);


    c.read();
    file<<c.userid<<" "<<c.username<<" "<<c.userphone_no<<" "<<c.room_no<<endl;
    file.close();
   
    cout<<"Room has Booked"<<endl;

}

void CustomerDetails(){
    ifstream file;
    int userid,room_no;
    string username,userphone_no;
    file.open("Details.txt");
    
    while(file>>userid>>username>>userphone_no>>room_no){
        cout<<"Customer ID: "<<userid<<ends;
        cout<<"Customer Name: "<<username<<ends;
        cout<<"Customer Phone Number: "<<userphone_no<<ends;
        cout<<"Customer Room Number: "<<room_no<<endl;
    }

    file.close();
}

void Totalbill(){
    int ch,price,no_of_sesions,per_session;
    cout<<"Enter your choice";
    cout<<"\n1.NON AC\n";
    cout<<"2.AC\n";
    cout<<"3.DELUXE\n";
    cin>>ch;
cout<<"Enter the number of sessions stayed: ";
      cin>>no_of_sesions;
    if(ch==1){
       per_session=500;
      
      
    }
    else if(ch==2){
         per_session=700;
      
      

    }
    else{
         per_session=1000;
     
      

    }
    price = per_session*no_of_sesions;
      cout<<"Total bill: "<<price;


}

int main()
{
    int choice;
    do{
        cout<<"\nHotel management sysytem\n";
        cout<<"1.Room\n";
        cout<<"2.CustomerDetails\n";
        cout<<"3.Totalbill\n";
        cout<<"4.Exit\n";

        cout<<"enter choice\n";
        cin>>choice;

        switch(choice){
            case 1:
                Room();
                break;
            case 2:
                CustomerDetails();
                break;
            case 3:
                Totalbill();
                break;
            case 4:
                return 0;
            default:
                cout<<"invalid choice\n";
        }
    }while(true);
}