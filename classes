class Itinerary_Activity
{
public:
    int activityId,tripId,dayNumber;
    string startTime,endTime,location,notes;
    int estimatedDuration;
    void addActivity()
    {
        cout<<"Enter Activity ID: ";
        cin>>activityId;
        cout<<"Enter Trip ID: ";
        cin>>tripId;
        cout<<"Enter Day Number: ";
        cin>>dayNumber;
        cout<<"Enter Start Time (Hour:Min): ";
        cin>>startTime;
        cout<<"Enter End Time (Hour:Min): ";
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
        cout<<"Enter Start Time (Hour:Min): ";
        cin>>startTime;
        cout<<"Enter End Time (Hour:Min): ";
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
        cout<<"\nActivity ID: "<<activityId
            <<"\nTrip ID: "<<tripId
            <<"\nDay: "<<dayNumber
            <<"\nTime: "<<startTime<<" - "<<endTime
            <<"\nLocation: "<<location
            <<"\nDuration: "<<estimatedDuration<<" minutes"
            <<"\nNotes: "<<notes<<"\n";
    }
};
class Booking_Expense
{
public:
    int bookingId,tripId;
    string bookingType,bookingReference,providerDetails;
    string bookingDate,bookingStatus;
    float amount;
    void recordBooking()
    {
        cout<<"Enter Booking ID: ";
        cin>>bookingId;
        cout<<"Enter Trip ID: ";
        cin>>tripId;
        cout<<"Enter Booking Type (Hotel/Transport/Activity): ";
        cin>>bookingType;
        cout<<"Enter Booking Reference: ";
        cin>>bookingReference;
        cout<<"Enter Provider Details: ";
        cin>>providerDetails;
        cout<<"Enter Booking Date: ";
        cin>>bookingDate;
        cout<<"Enter Booking Amount: ";
        cin>>amount;
        bookingStatus="Planned";
    }
    void updateBooking()
    {
        cout<<"Enter Provider Details: ";
        cin>>providerDetails;
        cout<<"Enter Booking Date: ";
        cin>>bookingDate;
        cout<<"Enter Booking Amount: ";
        cin>>amount;
    }
    void displayBooking()
    {
        cout<<"\nBooking ID: "<<bookingId
            <<"\nTrip ID: "<<tripId
            <<"\nType: "<<bookingType
            <<"\nReference: "<<bookingReference
            <<"\nProvider: "<<providerDetails
            <<"\nDate: "<<bookingDate
            <<"\nAmount: Rs."<<amount
            <<"\nStatus: "<<bookingStatus<<"\n";
    }
};
class Expense
{
public:
    int expenseId,tripId;
    string category,expenseDate,payer;
    float estimatedAmount,actualAmount;
    void estimateCost()
    {
        cout<<"Enter Expense ID: ";
        cin>>expenseId;
        cout<<"Enter Trip ID: ";
        cin>>tripId;
        cout<<"Enter Expense Category: ";
        cin>>category;
        cout<<"Enter Estimated Amount: ";
        cin>>estimatedAmount;
        actualAmount=0;
        cout<<"Enter Expense Date: ";
        cin>>expenseDate;
        cout<<"Enter Payer Name: ";
        cin>>payer;
    }
    void recordExpense()
    {
        cout<<"Enter Actual Amount: ";
        cin>>actualAmount;
        cout<<"Enter Expense Date: ";
        cin>>expenseDate;
        cout<<"Enter Payer Name: ";
        cin>>payer;
    }
    void displayExpense()
    {
        cout<<"\nExpense ID: "<<expenseId
            <<"\nTrip ID: "<<tripId
            <<"\nCategory: "<<category
            <<"\nEstimated Amount: Rs."<<estimatedAmount
            <<"\nActual Amount: Rs."<<actualAmount
            <<"\nDate: "<<expenseDate
            <<"\nPayer: "<<payer<<"\n";
    }
};