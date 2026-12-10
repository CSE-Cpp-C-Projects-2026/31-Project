#include<iostream>
#include<string>
#include<fstream>
using namespace std;
const int MAX=50;

// Traveller Class
class Traveller
{
public:
    int id,groupSize;
    string name,phone,preference;
    void add()
    {
        cout<<"Enter Traveller ID: ";
        cin>>id;
        cout<<"Enter Name: ";
        cin>>ws;
        getline(cin,name);
        cout<<"Enter Phone Number: ";
        getline(cin,phone);
        cout<<"Enter Travel Preference: ";        //-preferences- Adventure,Historical Places,Beach, Hill Station,Religious Places
        getline(cin,preference);
        cout<<"Enter Group Size: ";
        cin>>groupSize;
    }
    void display()
    {
        cout<<"\nTraveller ID: "<<id;
        cout<<"\nName: "<<name;
        cout<<"\nPhone: "<<phone;
        cout<<"\nPreference: "<<preference;
        cout<<"\nGroup Size: "<<groupSize<<endl;
    }
};

// Destination Class
class Destination
{
public:
    int id,days,capacity;
    string name,location,category;
    float cost;
    void add()
    {
        cout<<"Enter Destination ID: ";
        cin>>id;
        cout<<"Enter Destination Name: ";
        cin>>ws;
        getline(cin,name);
        cout<<"Enter Location: ";
        getline(cin,location);
        cout<<"Enter Category: ";
        getline(cin,category);
        cout<<"Enter Visit Duration: ";
        cin>>days;
        cout<<"Enter Capacity: ";
        cin>>capacity;
        cout<<"Enter Cost: ";
        cin>>cost;
    }
    void display()
    {
        cout<<"\nDestination ID: "<<id;
        cout<<"\nName: "<<name;
        cout<<"\nLocation: "<<location;
        cout<<"\nCategory: "<<category;
        cout<<"\nDuration: "<<days<<" days";
        cout<<"\nCapacity: "<<capacity;
        cout<<"\nCost: Rs."<<cost<<endl;
    }
};

// Trip Class
class Trip
{
public:
    int id,travellerId,destinationId;
    string startDate,endDate,status;
    float budget;
    void add()
    {
        cout<<"Enter Trip ID: ";
        cin>>id;
        cout<<"Enter Traveller ID: ";
        cin>>travellerId;
        cout<<"Enter Destination ID: ";
        cin>>destinationId;
        cout<<"Enter Start Date: ";
        cin>>startDate;
        cout<<"Enter End Date: ";
        cin>>endDate;
        cout<<"Enter Budget: ";
        cin>>budget;
        status="Planned";
    }
    void display()
    {
        cout<<"\nTrip ID: "<<id;
        cout<<"\nTraveller ID: "<<travellerId;
        cout<<"\nDestination ID: "<<destinationId;
        cout<<"\nStart Date: "<<startDate;
        cout<<"\nEnd Date: "<<endDate;
        cout<<"\nBudget: Rs."<<budget;
        cout<<"\nStatus: "<<status<<endl;
    }
};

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

// Arrays
Traveller t[MAX];
Destination d[MAX];
Trip tr[MAX];
Itinerary_Activity a[MAX];
Booking_Expense b[MAX];
Expense e[MAX];
int tc=0,dc=0,trc=0,ac=0,bc=0,ec=0;

// Searching Functions
int searchTraveller(int id)
{
    for(int i=0;i<tc;i++)
        if(t[i].id==id)
            return i;
    return -1;
}
int searchDestination(int id)
{
    for(int i=0;i<dc;i++)
        if(d[i].id==id)
            return i;
    return -1;
}
int searchTrip(int id)
{
    for(int i=0;i<trc;i++)
        if(tr[i].id==id)
            return i;
    return -1;
}

// Traveller Menu
void travellerMenu()
{
    int ch,id,pos;
    do
    {
        cout<<"\n--- TRAVELLER MENU ---";
        cout<<"\n1. Add Traveller";
        cout<<"\n2. Display Travellers";
        cout<<"\n3. Search Traveller";
        cout<<"\n4. Back";
        cout<<"\nEnter Choice: ";
        cin>>ch;
        switch(ch)
        {
            case 1:
                if(tc<MAX)
                {
                    t[tc].add();
                    tc++;
                    cout<<"Traveller Added!";
                }
                break;
            case 2:
                for(int i=0;i<tc;i++)
                    t[i].display();
                break;
            case 3:
                cout<<"Enter Traveller ID: ";
                cin>>id;
                pos=searchTraveller(id);
                if(pos!=-1)
                    t[pos].display();
                else
                    cout<<"Traveller Not Found!";
                break;
            case 0:
                break;
            default:
                cout<<"Invalid Choice!";
        }
    }while(ch!=0);
}

// Destination Menu
void destinationMenu()
{
    int ch,id,pos;
    Destination temp;
    do
    {
        cout<<"\n--- DESTINATION MENU ---";
        cout<<"\n1. Add Destination";
        cout<<"\n2. Display Destinations";
        cout<<"\n3. Search Destination";
        cout<<"\n4. Sort by Cost";
        cout<<"\n5. Back";
        cout<<"\nEnter Choice: ";
        cin>>ch;
        switch(ch)
        {
            case 1:
                if(dc<MAX)
                {
                    d[dc].add();
                    dc++;
                    cout<<"Destination Added!";
                }
                break;
            case 2:
                for(int i=0;i<dc;i++)
                    d[i].display();
                break;
            case 3:
                cout<<"Enter Destination ID: ";
                cin>>id;
                pos=searchDestination(id);
                if(pos!=-1)
                    d[pos].display();
                else
                    cout<<"Destination Not Found!";
                break;
            case 4:
                for(int i=0;i<dc-1;i++)
                    for(int j=0;j<dc-i-1;j++)
                        if(d[j].cost>d[j+1].cost)
                        {
                            temp=d[j];
                            d[j]=d[j+1];
                            d[j+1]=temp;
                        }
                for(int i=0;i<dc;i++)
                    d[i].display();
                break;
            case 0:
                break;
            default:
                cout<<"Invalid Choice!";
        }
    }while(ch!=0);
}

// Trip Menu
void tripMenu()
{
    int ch,id,pos;
    do
    {
        cout<<"\n--- TRIP MENU ---";
        cout<<"\n1. Create Trip";
        cout<<"\n2. Display Trips";
        cout<<"\n3. Search Trip";
        cout<<"\n4. Back";
        cout<<"\nEnter Choice: ";
        cin>>ch;
        switch(ch)
        {
            case 1:
                if(trc<MAX)
                {
                    tr[trc].add();
                    trc++;
                    cout<<"Trip Created!";
                }
                break;
            case 2:
                for(int i=0;i<trc;i++)
                    tr[i].display();
                break;
            case 3:
                cout<<"Enter Trip ID: ";
                cin>>id;
                pos=searchTrip(id);
                if(pos!=-1)
                    tr[pos].display();
                else
                    cout<<"Trip Not Found!";
                break;
            case 0:
                break;
            default:
                cout<<"Invalid Choice!";
        }
    }while(ch!=0);
}

// Itinerary Menu
void activityMenu()
{
    int ch;
    do
    {
        cout<<"\n--- ITINERARY MENU ---";
        cout<<"\n1. Add Activity";
        cout<<"\n2. Display Activities";
        cout<<"\n4. Back";
        cout<<"\nEnter Choice: ";
        cin>>ch;
        switch(ch)
        {
            case 1:
                if(ac<MAX)
                {
                    a[ac].add();
                    ac++;
                    cout<<"Activity Added!";
                }
                break;
            case 2:
                for(int i=0;i<ac;i++)
                    a[i].display();
                break;
        }
    }while(ch!=0);
}

// Booking Menu
void bookingMenu()
{
    int ch;
    do
    {
        cout<<"\n--- BOOKING MENU ---";
        cout<<"\n1. Add Booking";
        cout<<"\n2. Display Bookings";
        cout<<"\n4. Back";
        cout<<"\nEnter Choice: ";
        cin>>ch;
        switch(ch)
        {
            case 1:
                if(bc<MAX)
                {
                    b[bc].add();
                    bc++;
                    cout<<"Booking Added!";
                }
                break;
            case 2:
                for(int i=0;i<bc;i++)
                    b[i].display();
                break;
        }
    }while(ch!=0);
}

// Expense Menu
void expenseMenu()
{
    int ch;
    do
    {
        cout<<"\n--- EXPENSE MENU ---";
        cout<<"\n1. Add Expense";
        cout<<"\n2. Display Expenses";
        cout<<"\n4. Back";
        cout<<"\nEnter Choice: ";
        cin>>ch;
        switch(ch)
        {
            case 1:
                if(ec<MAX)
                {
                    e[ec].add();
                    ec++;
                    cout<<"Expense Added!";
                }
                break;
            case 2:
                for(int i=0;i<ec;i++)
                    e[i].display();
                break;
        }
    }while(ch!=0);
}

// File Handling
void saveData()
{
    ofstream fout("travel.txt");
    fout<<"TRAVELLER RECORDS\n";
    for(int i=0;i<tc;i++)
        fout<<t[i].id<<" "<<t[i].name<<" "<<t[i].phone<<" "<<t[i].preference<<endl;
    fout<<"\nDESTINATION RECORDS\n";
    for(int i=0;i<dc;i++)
        fout<<d[i].id<<" "<<d[i].name<<" "<<d[i].location<<" "<<d[i].cost<<endl;
    fout<<"\nTRIP RECORDS\n";
    for(int i=0;i<trc;i++)
        fout<<tr[i].id<<" "<<tr[i].travellerId<<" "<<tr[i].destinationId<<" "<<tr[i].budget<<endl;
    fout<<"\nACTIVITY RECORDS\n";
    for(int i=0;i<ac;i++)
        fout<<a[i].id<<" "<<a[i].tripId<<" "<<a[i].location<<" "<<a[i].notes<<endl;
    fout<<"\nBOOKING RECORDS\n";
    for(int i=0;i<bc;i++)
        fout<<b[i].id<<" "<<b[i].tripId<<" "<<b[i].type<<" "<<b[i].amount<<endl;
    fout<<"\nEXPENSE RECORDS\n";
    for(int i=0;i<ec;i++)
        fout<<e[i].id<<" "<<e[i].tripId<<" "<<e[i].category<<" "<<e[i].actual<<endl;
    fout.close();
    cout<<"Records Saved Successfully!";
}

void loadData()
{
    ifstream fin("travel.txt");
    string line;
    if(!fin)
    {
        cout<<"No Saved File Found!";
        return;
    }
    cout<<"\n--- SAVED RECORDS ---\n";
    while(getline(fin,line))
        cout<<line<<endl;
    fin.close();
}

// Main Function
int main()
{
    int ch;
    do
    {
        cout<<"\n\n===== TRAVEL MANAGEMENT SYSTEM =====";
        cout<<"\n1. Traveller Management";
        cout<<"\n2. Destination Management";
        cout<<"\n3. Trip Management";
        cout<<"\n4. Itinerary Management";
        cout<<"\n5. Booking Management";
        cout<<"\n6. Expense Management";
        cout<<"\n7. Save Records";
        cout<<"\n8. Load Records";
        cout<<"\n9. Exit";
        cout<<"\nEnter Your Choice: ";
        cin>>ch;
        switch(ch)
        {
            case 1:
                travellerMenu();
                break;
            case 2:
                destinationMenu();
                break;
            case 3:
                tripMenu();
                break;
            case 4:
                activityMenu();
                break;
            case 5:
                bookingMenu();
                break;
            case 6:
                expenseMenu();
                break;
            case 7:
                saveData();
                break;
            case 8:
                loadData();
                break;
            case 0:
                saveData();
                cout<<"Thank You!";
                break;
            default:
                cout<<"Invalid Choice!";
        }
    }while(ch!=0);
    return 0;
}
