#include<iostream>
#include<string>
#include<fstream>
#include<limits>
#include<exception>
#include<sstream>
using namespace std;

const int MAX = 50;

class Traveller
{
public:
    int travellerId;
    string travellerName, contactNumber, travelPreferences;
    int groupSize;
    string tripStartDate, tripEndDate;

    bool registerTraveller()
    {
          string groupInput;
          cin.ignore(numeric_limits<streamsize>::max(),'\n');
          cout<<"Enter Traveller Name: ";
          getline(cin,travellerName);
          cout<<"Enter Contact Number: ";
          getline(cin,contactNumber);
          cout<<"Enter Travel Preferences: ";
          getline(cin,travelPreferences);
          cout<<"Enter Group Size: ";
          getline(cin,groupInput);
          stringstream ss(groupInput);
          if(!(ss>>groupSize) || groupSize<=0 || !ss.eof()) return false;
          cout<<"Enter Trip Start Date (DD-MM-YYYY): ";
          getline(cin,tripStartDate);
          cout<<"Enter Trip End Date (DD-MM-YYYY): ";
          getline(cin,tripEndDate);


          return !travellerName.empty() && !contactNumber.empty() &&
                 !travelPreferences.empty() && !tripStartDate.empty() && !tripEndDate.empty();
     }

     void modifyTraveller()
     {
          cout<<"Enter Traveller Name: ";
          cin>>travellerName;
          cout<<"Enter Contact Number: ";
          cin>>contactNumber;
          cout<<"Enter Travel Preferences: ";
          cin>>travelPreferences;
          cout<<"Enter Group Size: ";
          cin>>groupSize;
          cout<<"Enter Trip Start Date: ";
          cin>>tripStartDate;
          cout<<"Enter Trip End Date: ";
          cin>>tripEndDate;
     }

     void displayTraveller()
     {
          cout<<"Traveller ID: "<<travellerId<<endl;
          cout<<"Name: "<<travellerName<<endl;
          cout<<"Contact: "<<contactNumber<<endl;
          cout<<"Preference: "<<travelPreferences<<endl;
          cout<<"Group Size: "<<groupSize<<endl;
          cout<<"Start Date: "<<tripStartDate<<endl;
          cout<<"End Date: "<<tripEndDate<<endl;
     }
};

class Destination
{
public:
     int destinationId;
     string destinationName, location, category;
     int visitDuration;
     int capacity;
     float Cost;

     void addDestination()
     {
          cout<<"Enter Destination ID: ";
          cin>>destinationId;
          cout<<"Enter Destination Name: ";
          cin>>destinationName;
          cout<<"Enter Location: ";
          cin>>location;
          cout<<"Enter Category: ";
          cin>>category;
          cout<<"Enter Visit Duration (days): ";
          cin>>visitDuration;
          cout<<"Enter Destination Capacity: ";
          cin>>capacity;
          cout<<"Enter Cost: ";
          cin>>Cost;
     }

     void modifyDestination()
     {


          cout<<"Enter Destination Name: ";
          cin>>destinationName;
          cout<<"Enter Location: ";
          cin>>location;
          cout<<"Enter Category: ";
          cin>>category;
          cout<<"Enter Visit Duration (days): ";
          cin>>visitDuration;
          cout<<"Enter Destination Capacity: ";
          cin>>capacity;
          cout<<"Enter Cost: ";
          cin>>Cost;
     }

     void displayDestination()
     {
          cout<<"Destination ID: "<<destinationId<<endl;
          cout<<"Name: "<<destinationName<<endl;
          cout<<"Location: "<<location<<endl;
          cout<<"Category: "<<category<<endl;
          cout<<"Visit Duration: "<<visitDuration<<" days"<<endl;
          cout<<"Capacity: "<<capacity<<endl;
          cout<<"Cost: Rs."<<Cost<<endl;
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
          cout<<"Trip ID: "<<tripId<<endl;


          cout<<"Traveller ID: "<<travellerId<<endl;
          cout<<"Destination ID: "<<destinationId<<endl;
          cout<<"Start Date: "<<startDate<<endl;
          cout<<"End Date: "<<endDate<<endl;
          cout<<"Budget: Rs."<<budget<<endl;
          cout<<"Status: "<<tripStatus<<endl;
     }
};

class Itinerary_Activity
{
public:
     int activityId, tripId, dayNumber;
     string startTime, endTime, location, notes;
     int estimatedDuration;

     void addActivity()
     {
          cout<<"Enter Activity ID: ";
          cin>>activityId;
          cout<<"Enter Trip ID: ";
          cin>>tripId;
          cout<<"Enter Day Number: ";
          cin>>dayNumber;
          cout<<"Enter Start Time (HH:MM): ";
          cin>>startTime;
          cout<<"Enter End Time (HH:MM): ";
          cin>>endTime;
          cout<<"Enter Activity Location: ";
          cin>>location;
          cout<<"Enter Duration in minutes: ";
          cin>>estimatedDuration;
          cout<<"Enter Notes: ";
          cin>>notes;
     }

     void updateActivity()
     {
          cout<<"Enter Day Number: ";
          cin>>dayNumber;
          cout<<"Enter Start Time (HH:MM): ";
          cin>>startTime;
          cout<<"Enter End Time (HH:MM): ";
          cin>>endTime;
          cout<<"Enter Activity Location: ";
          cin>>location;
          cout<<"Enter Duration in minutes: ";
          cin>>estimatedDuration;
          cout<<"Enter Notes: ";
          cin>>notes;
     }

     void displayActivity()
     {
          cout<<"Activity ID: "<<activityId<<endl;
          cout<<"Trip ID: "<<tripId<<endl;
          cout<<"Day: "<<dayNumber<<endl;
          cout<<"Time: "<<startTime<<" - "<<endTime<<endl;
          cout<<"Location: "<<location<<endl;
          cout<<"Duration: "<<estimatedDuration<<" minutes"<<endl;
          cout<<"Notes: "<<notes<<endl;


     }
};
