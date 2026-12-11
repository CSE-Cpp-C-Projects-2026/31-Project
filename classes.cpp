// Itinerary Activity Class
class Itinerary_Activity
{
public:
    int id,tripId,day,duration;
    string location,notes;
    void add()
    {
        cout<<"Enter Activity ID: ";
        cin>>id;
        cout<<"Enter Trip ID: ";
        cin>>tripId;
        cout<<"Enter Day Number: ";
        cin>>day;
        cout<<"Enter Location: ";
        cin>>ws;
        getline(cin,location);
        cout<<"Enter Duration: ";
        cin>>duration;
        cout<<"Enter Notes: ";
        cin>>ws;
        getline(cin,notes);
    }
    void display()
    {
        cout<<"\nActivity ID: "<<id;
        cout<<"\nTrip ID: "<<tripId;
        cout<<"\nDay: "<<day;
        cout<<"\nLocation: "<<location;
        cout<<"\nDuration: "<<duration<<" minutes";
        cout<<"\nNotes: "<<notes<<endl;
    }
};

// Booking Expense Class
class Booking_Expense
{
public:
    int id,tripId;
    string type,provider,date,status;
    float amount;
    void add()
    {
        cout<<"Enter Booking ID: ";
        cin>>id;
        cout<<"Enter Trip ID: ";
        cin>>tripId;
        cout<<"Enter Booking Type: ";
        cin>>ws;
        getline(cin,type);
        cout<<"Enter Provider Name: ";
        getline(cin,provider);
        cout<<"Enter Booking Date: ";
        cin>>date;
        cout<<"Enter Amount: ";
        cin>>amount;
        status="Planned";
    }
    void display()
    {
        cout<<"\nBooking ID: "<<id;
        cout<<"\nTrip ID: "<<tripId;
        cout<<"\nType: "<<type;
        cout<<"\nProvider: "<<provider;
        cout<<"\nDate: "<<date;
        cout<<"\nAmount: Rs."<<amount;
        cout<<"\nStatus: "<<status<<endl;
    }
};

// Expense Class
class Expense
{
public:
    int id,tripId;
    string category,date,payer;
    float estimated,actual;
    void add()
    {
        cout<<"Enter Expense ID: ";
        cin>>id;
        cout<<"Enter Trip ID: ";
        cin>>tripId;
        cout<<"Enter Category: ";
        cin>>ws;
        getline(cin,category);
        cout<<"Enter Estimated Amount: ";
        cin>>estimated;
        cout<<"Enter Actual Amount: ";
        cin>>actual;
        cout<<"Enter Date: ";
        cin>>date;
        cout<<"Enter Payer Name: ";
        cin>>ws;
        getline(cin,payer);
    }
    void display()
    {
        cout<<"\nExpense ID: "<<id;
        cout<<"\nTrip ID: "<<tripId;
        cout<<"\nCategory: "<<category;
        cout<<"\nEstimated Amount: Rs."<<estimated;
        cout<<"\nActual Amount: Rs."<<actual;
        cout<<"\nDate: "<<date;
        cout<<"\nPayer: "<<payer<<endl;
    }
};
