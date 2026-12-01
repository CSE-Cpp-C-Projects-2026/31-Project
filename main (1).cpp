#include<iostream>
#include<string>
using namespace std;
class Traveller
{
public:
    int travellerId;
    string travellerName, contactNumber, travelPreferences;
    int groupSize;
    string tripStartDate, tripEndDate;
    void registerTraveller()
    {
        cout<<"Enter Traveller ID: ";
        cin>>travellerId;
        cin.ignore();
        cout<<"Enter Traveller Name: ";
        getline(cin, travellerName);
        cout<<"Enter Contact Number: ";
        cin>>contactNumber;
        cout<<"Enter Travel Preferences: ";
        cin>>travelPreferences;
        cout<<"Enter Group Size: ";
        cin >> groupSize;
        cout<<"Enter Trip Start Date: ";
        cin >> tripStartDate;
        cout << "Enter Trip End Date: ";
        cin>>tripEndDate;
    }
    void modifyTraveller()
    {
        cout <<"Enter updated details:" << endl;
        cin.ignore();
        cout <<"Enter Traveller Name: ";
        getline(cin, travellerName);
        cout<<"Enter Contact Number: ";
        cin>>contactNumber;
        cout<<"Enter Travel Preferences: ";
        cin>>travelPreferences;
        cout<<"Enter Group Size: ";
        cin >> groupSize;
        cout<<"Enter Trip Start Date: ";
        cin>>tripStartDate;
        cout<<"Enter Trip End Date: ";
        cin>>tripEndDate;
    }
    void displayTraveller()
    {
        cout<<"Traveller ID: "<<travellerId<<endl;
        cout<<"Name: " <<travellerName<<endl;
        cout<<"contact: " <<contactNumber<<endl;
        cout<<"Preference: " <<travelPreferences<<endl;
        cout<<"Group size: " <<groupSize<<endl;
        cout<<"Start date: " <<tripStartDate<<endl;
        cout<<"End date: " <<tripEndDate<<endl;
    }
};
class Destination
{
public:
    int destinationId;
    string destinationName, location, category;
    int visitDuration;
    float Cost;
    void addDestination()
    {
        cout<<"Enter Destination ID: ";
        cin>>destinationId;
        cin.ignore();
        cout<<"Enter destination name: ";
        getline(cin, destinationName);
        cout<<"Enter location: ";
        getline(cin, location);
        cout<<"Enter category: ";
        cin>>category;
        cout<<"Enter Visit Duration (days): ";
        cin>>visitDuration;
        cout<<"Enter Cost: ";
        cin>>Cost;
    }
    void modifyDestination()
    {
        cin.ignore();
        cout<<"Enter Destination Name: ";
        getline(cin, destinationName);
        cout<<"Enter Location: ";
        getline(cin, location);
        cout<<"Enter Category: ";
        cin>>category;
        cout<<"Enter Visit Duration(days): ";
        cin>>visitDuration;
        cout<<"Enter Cost: ";
        cin>>Cost;
    }
    void displayDestination()
    {
        cout<<"Destination ID: "<<destinationId<<endl;
        cout<<"Name: " << destinationName<<endl;
        cout<<"Location: " <<location<<endl;
        cout<<"Category: " << category<<endl;
        cout<<"Visit duration: " <<visitDuration<<"days"<<endl;
        cout<<"Cost: Rs." <<Cost<<endl;
    }
};
class Trip
{
public:
    int tripId, travellerId, destinationId;
    string startDate, endDate, tripStatus;
    float budget;
    void createTrip()
    {
        cout<<"Enter Trip ID: ";
        cin>>tripId;
        cout<<"Enter Traveller ID: ";
        cin>>travellerId;
        cout<<"Enter Destination ID: ";
        cin>>destinationId;
        cout<<"Enter Start Date: ";
        cin>>startDate;
        cout<<"Enter End Date: ";
        cin>>endDate;
        cout<<"Enter Trip Budget: ";
        cin>>budget;
        tripStatus="Planned";
    }
    void updateTrip()
    {
        cout<<"Enter Start Date: ";
        cin>>startDate;
        cout<<"Enter End Date: ";
        cin>>endDate;
        cout<<"Enter Trip Budget: ";
        cin>>budget;
    }
    void displayTrip()
    {
        cout<<"Trip ID: " <<tripId<<endl;
        cout<<"Traveller ID: " <<travellerId<<endl;
        cout<<"Destination ID: " <<destinationId<<endl;
        cout<<"Start Date: " <<startDate<<endl;
        cout<<"End Date: " <<endDate<<endl;
        cout<<"Budget: Rs." <<budget<<endl;
        cout<<"Status: " <<tripStatus<<endl;
    }
    
};
