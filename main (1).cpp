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
        cin>>name;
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
        cin>>name;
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
