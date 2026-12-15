class Booking_Expense
{
public:
     int bookingId, tripId;
     string bookingType, bookingReference, providerDetails;
     string bookingDate, bookingStatus;
     float amount, paidAmount;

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
          paidAmount=0;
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
          cout<<"Booking ID: "<<bookingId<<endl;
          cout<<"Trip ID: "<<tripId<<endl;
          cout<<"Type: "<<bookingType<<endl;
          cout<<"Reference: "<<bookingReference<<endl;
          cout<<"Provider: "<<providerDetails<<endl;
          cout<<"Date: "<<bookingDate<<endl;
          cout<<"Amount: Rs."<<amount<<endl;
          cout<<"Paid Amount: Rs."<<paidAmount<<endl;
          cout<<"Status: "<<bookingStatus<<endl;
     }
};

class Expense
{
public:
     int expenseId, tripId;
     string category, expenseDate, payer;
     float estimatedAmount, actualAmount;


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
         cout<<"Expense ID: "<<expenseId<<endl;
         cout<<"Trip ID: "<<tripId<<endl;
         cout<<"Category: "<<category<<endl;
         cout<<"Estimated Amount: Rs."<<estimatedAmount<<endl;
         cout<<"Actual Amount: Rs."<<actualAmount<<endl;
         cout<<"Date: "<<expenseDate<<endl;
         cout<<"Payer: "<<payer<<endl;
     }
};

Traveller travellers[MAX];
Destination destinations[MAX];
Trip trips[MAX];
Itinerary_Activity activities[MAX];
Booking_Expense bookings[MAX];
Expense expenses[MAX];

int travellerCount=0, destinationCount=0, tripCount=0;
int activityCount=0, bookingCount=0, expenseCount=0;

int findTraveller(int id)
{
     for(int i=0;i<travellerCount;i++)
     {
         if(travellers[i].travellerId==id)
         {
             return i;
         }
     }
     return -1;
}


int findDestination(int id)
{
    for(int i=0;i<destinationCount;i++)
    {
        if(destinations[i].destinationId==id)
        {
            return i;
        }
    }
    return -1;
}

int findTrip(int id)
{
    for(int i=0;i<tripCount;i++)
    {
        if(trips[i].tripId==id)
        {
            return i;
        }
    }
    return -1;
}

int findBooking(int id)
{
    for(int i=0;i<bookingCount;i++)
    {
        if(bookings[i].bookingId==id)
        {
            return i;
        }
    }
    return -1;
}

int findActivity(int id)
{
    for(int i=0;i<activityCount;i++)
    {
        if(activities[i].activityId==id)
        {
            return i;
        }
    }
    return -1;
}

int findExpense(int id)
{
    for(int i=0;i<expenseCount;i++)
    {
        if(expenses[i].expenseId==id)
        {
            return i;
        }
    }
    return -1;
}


void travellerMenu()
{
      int choice, id, pos;
      do
      {
           cout<<"\n--- TRAVELLER MENU ---";
           cout<<"\n1. Register Traveller";
           cout<<"\n2. Modify Traveller";
           cout<<"\n3. Display All Travellers";
           cout<<"\n4. Search Traveller";
           cout<<"\n0. Back to Main Menu";
           cout<<"\nEnter Choice: ";
           cin>>choice;

           if(choice==1)
           {
               if(travellerCount<MAX)
               {
                   int newId;
                   cout<<"Enter Traveller ID: ";
                   cin>>newId;
                   if(newId<=0)
                   {
                       cout<<"Invalid Traveller ID!\n";
                   }
                   else if(findTraveller(newId)!=-1)
                   {
                       cout<<"Duplicate Traveller ID! Please enter a different ID.\n";
                   }
                   else
                   {
                       Traveller t;
                       t.travellerId=newId;
                       if(t.registerTraveller())
                       {
                             travellers[travellerCount]=t;
                             travellerCount++;
                             cout<<"Traveller Registered Successfully!\n";
                       }
                       else
                       {
                             cout<<"Required field cannot be blank or invalid! Traveller not registered.\
n";
                       }
                   }
               }
               else
               {
                   cout<<"Traveller List is Full!\n";
               }
           }
           else if(choice==2)
           {
               cout<<"Enter Traveller ID: ";
               cin>>id;
               pos=findTraveller(id);
               if(pos!=-1)
               {
                   Traveller oldTraveller=travellers[pos];
                   travellers[pos].modifyTraveller();
                   if(travellers[pos].travellerName.empty() || travellers[pos].contactNumber.empty() ||


                     travellers[pos].travelPreferences.empty() || travellers[pos].groupSize<=0)
                 {
                      travellers[pos]=oldTraveller;
                      cout<<"Invalid Details! Old Record Restored.\n";
                 }
                 else
                 {
                      cout<<"Traveller Updated!\n";
                 }
             }
             else
             {
                 cout<<"Traveller Not Found!\n";
             }
         }
         else if(choice==3)
         {
             if(travellerCount==0)
             {
                 cout<<"No Traveller Records!\n";
             }
             for(int i=0;i<travellerCount;i++)
             {
                 travellers[i].displayTraveller();
                 cout<<endl;
             }
         }
         else if(choice==4)
         {
             cout<<"Enter Traveller ID: ";
             cin>>id;
             pos=findTraveller(id);
             if(pos!=-1)
             {
                 travellers[pos].displayTraveller();
             }
             else
             {
                 cout<<"Traveller Not Found!\n";
             }
         }
         else if(choice!=0)
         {
             cout<<"Invalid Choice!\n";
         }
    }while(choice!=0);
}

void destinationMenu()
{
    int choice, id, pos;
    do
    {
         cout<<"\n--- DESTINATION MENU ---";
         cout<<"\n1. Add Destination";
         cout<<"\n2. Modify Destination";
         cout<<"\n3. Display All Destinations";
         cout<<"\n4. Search Destination";
         cout<<"\n5. Sort Destinations by Cost";
         cout<<"\n0. Back to Main Menu";
         cout<<"\nEnter Choice: ";


        cin>>choice;

        if(choice==1)
        {
            if(destinationCount<MAX)
            {
                Destination d;
                d.addDestination();
                if(d.destinationId>0 && d.visitDuration>0 && d.capacity>0 && d.Cost>=0 &&
findDestination(d.destinationId)==-1)
                {
                     destinations[destinationCount]=d;
                     destinationCount++;
                     cout<<"Destination Added Successfully!\n";
                }
                else
                {
                     cout<<"Invalid Details or Duplicate Destination ID!\n";
                }
            }
            else
            {
                cout<<"Destination List is Full!\n";
            }
        }
        else if(choice==2)
        {
            cout<<"Enter Destination ID: ";
            cin>>id;
            pos=findDestination(id);
            if(pos!=-1)
            {
                Destination oldDestination=destinations[pos];
                destinations[pos].modifyDestination();
                if(destinations[pos].visitDuration<=0 || destinations[pos].capacity<=0 ||
destinations[pos].Cost<0 ||
                    destinations[pos].destinationName.empty() || destinations[pos].location.empty())
                {
                     destinations[pos]=oldDestination;
                     cout<<"Invalid Details! Old Record Restored.\n";
                }
                else
                {
                     cout<<"Destination Updated!\n";
                }
            }
            else
            {
                cout<<"Destination Not Found!\n";
            }
        }
        else if(choice==3)
        {
            if(destinationCount==0)
            {
                cout<<"No Destination Records!\n";
            }
            for(int i=0;i<destinationCount;i++)
            {
                destinations[i].displayDestination();
                cout<<endl;


             }
         }
         else if(choice==4)
         {
             cout<<"Enter Destination ID: ";
             cin>>id;
             pos=findDestination(id);
             if(pos!=-1)
             {
                  destinations[pos].displayDestination();
             }
             else
             {
                  cout<<"Destination Not Found!\n";
             }
         }
         else if(choice==5)
         {
             for(int i=0;i<destinationCount-1;i++)
             {
                  for(int j=0;j<destinationCount-i-1;j++)
                  {
                      if(destinations[j].Cost>destinations[j+1].Cost)
                      {
                           Destination temp=destinations[j];
                           destinations[j]=destinations[j+1];
                           destinations[j+1]=temp;
                      }
                  }
             }
             cout<<"Destinations Sorted by Cost!\n";
             for(int i=0;i<destinationCount;i++)
             {
                  destinations[i].displayDestination();
                  cout<<endl;
             }
         }
         else if(choice!=0)
         {
             cout<<"Invalid Choice!\n";
         }
    }while(choice!=0);
}

void tripMenu()
{
    int choice, id, pos;
    do
    {
         cout<<"\n--- TRIP MENU ---";
         cout<<"\n1. Create Trip";
         cout<<"\n2. Update Trip";
         cout<<"\n3. Display All Trips";
         cout<<"\n4. Search Trip";
         cout<<"\n5. Change Trip Status";
         cout<<"\n0. Back to Main Menu";
         cout<<"\nEnter Choice: ";
         cin>>choice;

         if(choice==1)
         {


            if(tripCount<MAX)
            {
                Trip t;
                cout<<"Enter Trip ID: ";
                cin>>t.tripId;
                if(t.tripId<=0 || findTrip(t.tripId)!=-1)
                {
                      cout<<"Invalid or Duplicate Trip ID!\n";
                      continue;
                }
                t.createTrip();
                int travellerPos=findTraveller(t.travellerId);
                int destinationPos=findDestination(t.destinationId);
                if(t.tripId>0 && t.budget>=0 && findTrip(t.tripId)==-1 && travellerPos!=-1 &&
destinationPos!=-1)
                {
                      if(travellers[travellerPos].groupSize<=destinations[destinationPos].capacity)
                      {
                          trips[tripCount]=t;
                          tripCount++;
                          cout<<"Trip Created Successfully!\n";
                      }
                      else
                      {
                          cout<<"Group Size Exceeds Destination Capacity!\n";
                      }
                }
                else
                {
                      cout<<"Invalid Trip Details or Related ID Not Found!\n";
                }
            }
            else
            {
                cout<<"Trip List is Full!\n";
            }
        }
        else if(choice==2)
        {
            cout<<"Enter Trip ID: ";
            cin>>id;
            pos=findTrip(id);
            if(pos!=-1)
            {
                Trip oldTrip=trips[pos];
                trips[pos].updateTrip();
                if(trips[pos].budget<0)
                {
                      trips[pos]=oldTrip;
                      cout<<"Invalid Budget! Old Record Restored.\n";
                }
                else
                {
                      cout<<"Trip Updated!\n";
                }
            }
            else
            {
                cout<<"Trip Not Found!\n";
            }
        }


else if(choice==3)
{
    if(tripCount==0)
    {
        cout<<"No Trip Records!\n";
    }
    for(int i=0;i<tripCount;i++)
    {
        trips[i].displayTrip();
        cout<<endl;
    }
}
else if(choice==4)
{
    cout<<"Enter Trip ID: ";
    cin>>id;
    pos=findTrip(id);
    if(pos!=-1)
    {
        trips[pos].displayTrip();
    }
    else
    {
        cout<<"Trip Not Found!\n";
    }
}
else if(choice==5)
{
    cout<<"Enter Trip ID: ";
    cin>>id;
    pos=findTrip(id);
    if(pos!=-1)
    {
        cout<<"1. Planned    2. Ongoing   3. Completed   4. Cancelled\n";
        cout<<"Enter Status Choice: ";
        int statusChoice;
        cin>>statusChoice;
        if(statusChoice==1)
        {
            trips[pos].tripStatus="Planned";
        }
        else if(statusChoice==2 && trips[pos].tripStatus=="Planned")
        {
            trips[pos].tripStatus="Ongoing";
        }
        else if(statusChoice==3 && trips[pos].tripStatus=="Ongoing")
        {
            trips[pos].tripStatus="Completed";
        }
        else if(statusChoice==4 && trips[pos].tripStatus!="Completed")
        {
            trips[pos].tripStatus="Cancelled";
        }
        else
        {
            cout<<"Invalid Status Change!\n";
        }
    }
    else
    {
        cout<<"Trip Not Found!\n";


             }
         }
         else if(choice!=0)
         {
             cout<<"Invalid Choice!\n";
         }
    }while(choice!=0);
}

void activityMenu()
{
    int choice, id, pos;
    do
    {
         cout<<"\n--- ITINERARY MENU ---";
         cout<<"\n1. Add Activity";
         cout<<"\n2. Update Activity";
         cout<<"\n3. Display All Activities";
         cout<<"\n4. Search Activity";
         cout<<"\n0. Back to Main Menu";
         cout<<"\nEnter Choice: ";
         cin>>choice;

         if(choice==1)
         {
             if(activityCount<MAX)
             {
                 Itinerary_Activity a;
                 a.addActivity();
                 int tripPos=findTrip(a.tripId);
                 int overlap=0;
                 for(int i=0;i<activityCount;i++)
                 {
                      if(activities[i].tripId==a.tripId && activities[i].dayNumber==a.dayNumber)
                      {
                          if(a.startTime<activities[i].endTime && a.endTime>activities[i].startTime)
                          {
                              overlap=1;
                          }
                      }
                 }
                 if(a.activityId>0 && a.dayNumber>0 && a.estimatedDuration>0 &&
findActivity(a.activityId)==-1 && tripPos!=-1 && a.startTime<a.endTime && overlap==0)
                 {
                      activities[activityCount]=a;
                      activityCount++;
                      cout<<"Activity Added Successfully!\n";
                 }
                 else
                 {
                      cout<<"Invalid Activity Details, Unknown Trip, or Time Overlap!\n";
                 }
             }
             else
             {
                 cout<<"Activity List is Full!\n";
             }
         }
         else if(choice==2)
         {
             cout<<"Enter Activity ID: ";


    cin>>id;
    pos=findActivity(id);
    if(pos!=-1)
    {
        Itinerary_Activity oldActivity=activities[pos];
        activities[pos].updateActivity();
        int overlap=0;
        for(int i=0;i<activityCount;i++)
        {
             if(i!=pos && activities[i].tripId==activities[pos].tripId &&
                 activities[i].dayNumber==activities[pos].dayNumber &&
                 activities[pos].startTime<activities[i].endTime &&
                 activities[pos].endTime>activities[i].startTime)
             {
                  overlap=1;
             }
        }
        if(activities[pos].dayNumber>0 && activities[pos].estimatedDuration>0 &&
            activities[pos].startTime<activities[pos].endTime && overlap==0)
        {
             cout<<"Activity Updated Successfully!\n";
        }
        else
        {
             activities[pos]=oldActivity;
             cout<<"Invalid Details or Time Overlap! Old Record Restored.\n";
        }
    }
    else
    {
        cout<<"Activity Not Found!\n";
    }
}
else if(choice==3)
{
    if(activityCount==0)
    {
        cout<<"No Activity Records!\n";
    }
    for(int i=0;i<activityCount;i++)
    {
        activities[i].displayActivity();
        cout<<endl;
    }
}
else if(choice==4)
{
    cout<<"Enter Activity ID: ";
    cin>>id;
    pos=findActivity(id);
    if(pos!=-1)
    {
        activities[pos].displayActivity();
    }
    else
    {
        cout<<"Activity Not Found!\n";
    }
}
else if(choice!=0)
{


             cout<<"Invalid Choice!\n";
         }
    }while(choice!=0);
}

void bookingMenu()
{
    int choice, id, pos;
    do
    {
         cout<<"\n--- BOOKING MENU ---";
         cout<<"\n1. Record Booking";
         cout<<"\n2. Update Booking";
         cout<<"\n3. Display All Bookings";
         cout<<"\n4. Search Booking";
         cout<<"\n5. Change Booking Status";
         cout<<"\n6. Record Partial Payment";
         cout<<"\n0. Back to Main Menu";
         cout<<"\nEnter Choice: ";
         cin>>choice;

         if(choice==1)
         {
             if(bookingCount<MAX)
             {
                 Booking_Expense b;
                 b.recordBooking();
                 if(b.bookingId>0 && b.amount>=0 && findBooking(b.bookingId)==-1 &&
findTrip(b.tripId)!=-1)
                 {
                     int duplicate=0;
                     for(int i=0;i<bookingCount;i++)
                     {
                          if(bookings[i].bookingReference==b.bookingReference)
                          {
                              duplicate=1;
                          }
                     }
                     if(duplicate==0)
                     {
                          bookings[bookingCount]=b;
                          bookingCount++;
                          cout<<"Booking Recorded Successfully!\n";
                     }
                     else
                     {
                          cout<<"Duplicate Booking Reference!\n";
                     }
                 }
                 else
                 {
                     cout<<"Invalid Booking or Trip ID Not Found!\n";
                 }
             }
             else
             {
                 cout<<"Booking List is Full!\n";
             }
         }
         else if(choice==2)
         {


    cout<<"Enter Booking ID: ";
    cin>>id;
    pos=findBooking(id);
    if(pos!=-1)
    {
        Booking_Expense oldBooking=bookings[pos];
        bookings[pos].updateBooking();
        if(bookings[pos].amount>=0 && bookings[pos].amount>=bookings[pos].paidAmount)
        {
            cout<<"Booking Updated!\n";
        }
        else
        {
            bookings[pos]=oldBooking;
            cout<<"Invalid Amount! Old Record Restored.\n";
        }
    }
    else
    {
        cout<<"Booking Not Found!\n";
    }
}
else if(choice==3)
{
    if(bookingCount==0)
    {
        cout<<"No Booking Records!\n";
    }
    for(int i=0;i<bookingCount;i++)
    {
        bookings[i].displayBooking();
        cout<<endl;
    }
}
else if(choice==4)
{
    cout<<"Enter Booking ID: ";
    cin>>id;
    pos=findBooking(id);
    if(pos!=-1)
    {
        bookings[pos].displayBooking();
    }
    else
    {
        cout<<"Booking Not Found!\n";
    }
}
else if(choice==5)
{
    cout<<"Enter Booking ID: ";
    cin>>id;
    pos=findBooking(id);
    if(pos!=-1)
    {
        cout<<"1. Planned    2. Reserved   3. Confirmed   4. Cancelled   5. Completed\n";
        cout<<"Enter Status Choice: ";
        int statusChoice;
        cin>>statusChoice;
        if(statusChoice==1 && bookings[pos].bookingStatus=="Planned")
        {


                    bookings[pos].bookingStatus="Planned";
                }
                else if(statusChoice==2 && bookings[pos].bookingStatus=="Planned")
                {
                    bookings[pos].bookingStatus="Reserved";
                }
                else if(statusChoice==3 && bookings[pos].bookingStatus=="Reserved")
                {
                    bookings[pos].bookingStatus="Confirmed";
                }
                else if(statusChoice==4 && bookings[pos].bookingStatus!="Completed")
                {
                    bookings[pos].bookingStatus="Cancelled";
                    bookings[pos].paidAmount=0;
                }
                else if(statusChoice==5 && bookings[pos].bookingStatus=="Confirmed")
                {
                    bookings[pos].bookingStatus="Completed";
                }
                else
                {
                    cout<<"Invalid Booking Status Change!\n";
                }
            }
            else
            {
                cout<<"Booking Not Found!\n";
            }
        }
        else if(choice==6)
        {
            cout<<"Enter Booking ID: ";
            cin>>id;
            pos=findBooking(id);
            if(pos!=-1 && bookings[pos].bookingStatus!="Cancelled")
            {
                float payment;
                cout<<"Enter Payment Amount: ";
                cin>>payment;
                if(payment>0 && bookings[pos].paidAmount+payment<=bookings[pos].amount)
                {
                    bookings[pos].paidAmount=bookings[pos].paidAmount+payment;
                    cout<<"Payment Recorded!\n";
                    cout<<"Balance Amount: Rs."<<bookings[pos].amount-
bookings[pos].paidAmount<<endl;
                }
                else
                {
                    cout<<"Invalid Payment Amount!\n";
                }
            }
            else
            {
                cout<<"Booking Not Found or Cancelled!\n";
            }
        }
        else if(choice!=0)
        {
            cout<<"Invalid Choice!\n";
        }
    }while(choice!=0);


}

void expenseMenu()
{
    int choice, id, pos;
    do
    {
         cout<<"\n--- EXPENSE MENU ---";
         cout<<"\n1. Estimate Expense";
         cout<<"\n2. Record Actual Expense";
         cout<<"\n3. Display All Expenses";
         cout<<"\n4. Search Expense";
         cout<<"\n0. Back to Main Menu";
         cout<<"\nEnter Choice: ";
         cin>>choice;

         if(choice==1)
         {
             if(expenseCount<MAX)
             {
                 Expense e;
                 e.estimateCost();
                 if(e.expenseId>0 && e.estimatedAmount>=0 && findExpense(e.expenseId)==-1 &&
findTrip(e.tripId)!=-1)
                 {
                     expenses[expenseCount]=e;
                     expenseCount++;
                     cout<<"Expense Estimated Successfully!\n";
                 }
                 else
                 {
                     cout<<"Invalid Expense or Trip ID Not Found!\n";
                 }
             }
             else
             {
                 cout<<"Expense List is Full!\n";
             }
         }
         else if(choice==2)
         {
             cout<<"Enter Expense ID: ";
             cin>>id;
             pos=findExpense(id);
             if(pos!=-1)
             {
                 Expense oldExpense=expenses[pos];
                 expenses[pos].recordExpense();
                 if(expenses[pos].actualAmount>=0)
                 {
                     cout<<"Actual Expense Recorded!\n";
                 }
                 else
                 {
                     expenses[pos]=oldExpense;
                     cout<<"Invalid Actual Amount! Old Record Restored.\n";
                 }
             }
             else
             {
                 cout<<"Expense Not Found!\n";


              }
        }
        else if(choice==3)
        {
              if(expenseCount==0)
              {
                  cout<<"No Expense Records!\n";
              }
              for(int i=0;i<expenseCount;i++)
              {
                  expenses[i].displayExpense();
                  cout<<endl;
              }
        }
        else if(choice==4)
        {
              cout<<"Enter Expense ID: ";
              cin>>id;
              pos=findExpense(id);
              if(pos!=-1)
              {
                  expenses[pos].displayExpense();
              }
              else
              {
                  cout<<"Expense Not Found!\n";
              }
        }
        else if(choice!=0)
        {
              cout<<"Invalid Choice!\n";
        }
    }while(choice!=0);
}

void displayReport()
{
    int id;
    cout<<"Enter Trip ID for Report: ";
    cin>>id;
    int pos=findTrip(id);
    if(pos==-1)
    {
        cout<<"Trip Not Found!\n";
        return;
    }

    float estimatedTotal=0, actualTotal=0, bookingTotal=0, paidTotal=0;

    cout<<"\n--- TRIP REPORT ---\n";
    trips[pos].displayTrip();

    cout<<"\n--- ITINERARY ---\n";
    int foundActivity=0, foundBooking=0, foundExpense=0;
    for(int i=0;i<activityCount;i++)
    {
        if(activities[i].tripId==id)
        {
              activities[i].displayActivity();
              cout<<endl;
              foundActivity=1;


        }
    }
    if(foundActivity==0) cout<<"No Itinerary Records!\n";

    cout<<"\n--- BOOKINGS ---\n";
    for(int i=0;i<bookingCount;i++)
    {
        if(bookings[i].tripId==id)
        {
            bookings[i].displayBooking();
            foundBooking=1;
            bookingTotal=bookingTotal+bookings[i].amount;
            paidTotal=paidTotal+bookings[i].paidAmount;
        }
    }

    if(foundBooking==0) cout<<"No Booking Records!\n";
    cout<<"\n--- EXPENSES ---\n";
    for(int i=0;i<expenseCount;i++)
    {
        if(expenses[i].tripId==id)
        {
            expenses[i].displayExpense();
            foundExpense=1;
            estimatedTotal=estimatedTotal+expenses[i].estimatedAmount;
            actualTotal=actualTotal+expenses[i].actualAmount;
        }
    }

    if(foundExpense==0) cout<<"No Expense Records!\n";
    cout<<"\nEstimated Expenses: Rs."<<estimatedTotal<<endl;
    cout<<"Actual Expenses: Rs."<<actualTotal<<endl;
    cout<<"Booking Total: Rs."<<bookingTotal<<endl;
    cout<<"Booking Paid: Rs."<<paidTotal<<endl;
    cout<<"Total Actual Cost: Rs."<<actualTotal+bookingTotal<<endl;
    cout<<"Trip Budget: Rs."<<trips[pos].budget<<endl;
    if(actualTotal+bookingTotal>trips[pos].budget)
    {
        cout<<"Warning: Budget Exceeded!\n";
    }
    else
    {
        cout<<"Trip is Within Budget.\n";
    }
}

void saveData()
{
    ofstream fout("travel_data.txt");
    if(!fout)
    {
        cout<<"Unable to Save File!\n";
        return;
    }

    fout<<travellerCount<<endl;
    for(int i=0;i<travellerCount;i++)
    {
        fout<<travellers[i].travellerId<<" "<<travellers[i].travellerName<<" "
            <<travellers[i].contactNumber<<" "<<travellers[i].travelPreferences<<" "
            <<travellers[i].groupSize<<" "<<travellers[i].tripStartDate<<" "


            <<travellers[i].tripEndDate<<endl;
    }

    fout<<destinationCount<<endl;
    for(int i=0;i<destinationCount;i++)
    {
        fout<<destinations[i].destinationId<<" "<<destinations[i].destinationName<<" "
            <<destinations[i].location<<" "<<destinations[i].category<<" "
            <<destinations[i].visitDuration<<" "<<destinations[i].capacity<<" "
            <<destinations[i].Cost<<endl;
    }

    fout<<tripCount<<endl;
    for(int i=0;i<tripCount;i++)
    {
        fout<<trips[i].tripId<<" "<<trips[i].travellerId<<" "<<trips[i].destinationId<<" "
            <<trips[i].startDate<<" "<<trips[i].endDate<<" "<<trips[i].tripStatus<<" "
            <<trips[i].budget<<endl;
    }

    fout<<activityCount<<endl;
    for(int i=0;i<activityCount;i++)
    {
        fout<<activities[i].activityId<<" "<<activities[i].tripId<<" "<<activities[i].dayNumber<<" "
            <<activities[i].startTime<<" "<<activities[i].endTime<<" "<<activities[i].location<<" "
            <<activities[i].notes<<" "<<activities[i].estimatedDuration<<endl;
    }

    fout<<bookingCount<<endl;
    for(int i=0;i<bookingCount;i++)
    {
        fout<<bookings[i].bookingId<<" "<<bookings[i].tripId<<" "<<bookings[i].bookingType<<" "
            <<bookings[i].bookingReference<<" "<<bookings[i].providerDetails<<" "
            <<bookings[i].bookingDate<<" "<<bookings[i].bookingStatus<<" "
            <<bookings[i].amount<<" "<<bookings[i].paidAmount<<endl;
    }

    fout<<expenseCount<<endl;
    for(int i=0;i<expenseCount;i++)
    {
        fout<<expenses[i].expenseId<<" "<<expenses[i].tripId<<" "<<expenses[i].category<<" "
            <<expenses[i].expenseDate<<" "<<expenses[i].payer<<" "
            <<expenses[i].estimatedAmount<<" "<<expenses[i].actualAmount<<endl;
    }

    fout.close();
    cout<<"All Records Saved Successfully!\n";
}

void loadData()
{
    ifstream fin("travel_data.txt");
    if(!fin)
    {
        cout<<"No Saved File Found!\n";
        return;
    }

    fin>>travellerCount;
    if(travellerCount<0 || travellerCount>MAX)
    {


    cout<<"Invalid File Data!\n";
    travellerCount=0;
    fin.close();
    return;
}
for(int i=0;i<travellerCount;i++)
{
    fin>>travellers[i].travellerId>>travellers[i].travellerName
       >>travellers[i].contactNumber>>travellers[i].travelPreferences
       >>travellers[i].groupSize>>travellers[i].tripStartDate
       >>travellers[i].tripEndDate;
}

fin>>destinationCount;
if(destinationCount<0 || destinationCount>MAX)
{
    cout<<"Invalid File Data!\n";
    destinationCount=0;
    fin.close();
    return;
}
for(int i=0;i<destinationCount;i++)
{
    fin>>destinations[i].destinationId>>destinations[i].destinationName
       >>destinations[i].location>>destinations[i].category
       >>destinations[i].visitDuration>>destinations[i].capacity
       >>destinations[i].Cost;
}

fin>>tripCount;
if(tripCount<0 || tripCount>MAX)
{
    cout<<"Invalid File Data!\n";
    tripCount=0;
    fin.close();
    return;
}
for(int i=0;i<tripCount;i++)
{
    fin>>trips[i].tripId>>trips[i].travellerId>>trips[i].destinationId
       >>trips[i].startDate>>trips[i].endDate>>trips[i].tripStatus
       >>trips[i].budget;
}

fin>>activityCount;
if(activityCount<0 || activityCount>MAX)
{
    cout<<"Invalid File Data!\n";
    activityCount=0;
    fin.close();
    return;
}
for(int i=0;i<activityCount;i++)
{
    fin>>activities[i].activityId>>activities[i].tripId>>activities[i].dayNumber
       >>activities[i].startTime>>activities[i].endTime>>activities[i].location
       >>activities[i].notes>>activities[i].estimatedDuration;
}

fin>>bookingCount;
if(bookingCount<0 || bookingCount>MAX)


    {
        cout<<"Invalid File Data!\n";
        bookingCount=0;
        fin.close();
        return;
    }
    for(int i=0;i<bookingCount;i++)
    {
        fin>>bookings[i].bookingId>>bookings[i].tripId>>bookings[i].bookingType
           >>bookings[i].bookingReference>>bookings[i].providerDetails
           >>bookings[i].bookingDate>>bookings[i].bookingStatus
           >>bookings[i].amount>>bookings[i].paidAmount;
    }

    fin>>expenseCount;
    if(expenseCount<0 || expenseCount>MAX)
    {
        cout<<"Invalid File Data!\n";
        expenseCount=0;
        fin.close();
        return;
    }
    for(int i=0;i<expenseCount;i++)
    {
        fin>>expenses[i].expenseId>>expenses[i].tripId>>expenses[i].category
           >>expenses[i].expenseDate>>expenses[i].payer
           >>expenses[i].estimatedAmount>>expenses[i].actualAmount;
    }

    if(fin.fail())
    {
        cout<<"File Data is Incomplete!\n";
    }
    else
    {
        cout<<"All Records Loaded Successfully!\n";
    }
    fin.close();
}

// Binary file helpers: strings are saved field by field.
void writeString(ofstream &out, string value)
{
    int length=value.length();
    out.write((char*)&length,sizeof(length));
    out.write(value.c_str(),length);
}

void readString(ifstream &in, string &value)
{
    int length=0;
    in.read((char*)&length,sizeof(length));
    if(length<0 || length>10000) { in.setstate(ios::failbit); return; }
    char *buffer=new char[length+1];
    in.read(buffer,length);
    buffer[length]='\0';
    value=buffer;
    delete[] buffer;
}


void saveBinaryData()
{
    ofstream out("travel_data.bin",ios::binary);
    if(!out) { cout<<"Unable to Save Binary File!\n"; return; }
    out.write((char*)&travellerCount,sizeof(travellerCount));
    for(int i=0;i<travellerCount;i++)
    {
        out.write((char*)&travellers[i].travellerId,sizeof(int));
        writeString(out,travellers[i].travellerName); writeString(out,travellers[i].contactNumber);
        writeString(out,travellers[i].travelPreferences);
out.write((char*)&travellers[i].groupSize,sizeof(int));
        writeString(out,travellers[i].tripStartDate); writeString(out,travellers[i].tripEndDate);
    }
    out.write((char*)&destinationCount,sizeof(int));
    for(int i=0;i<destinationCount;i++)
    {
        out.write((char*)&destinations[i].destinationId,sizeof(int));
        writeString(out,destinations[i].destinationName); writeString(out,destinations[i].location);
        writeString(out,destinations[i].category);
out.write((char*)&destinations[i].visitDuration,sizeof(int));
        out.write((char*)&destinations[i].capacity,sizeof(int));
out.write((char*)&destinations[i].Cost,sizeof(float));
    }
    out.write((char*)&tripCount,sizeof(int));
    for(int i=0;i<tripCount;i++)
    {
        out.write((char*)&trips[i].tripId,sizeof(int));
out.write((char*)&trips[i].travellerId,sizeof(int));
        out.write((char*)&trips[i].destinationId,sizeof(int)); writeString(out,trips[i].startDate);
        writeString(out,trips[i].endDate); writeString(out,trips[i].tripStatus);
        out.write((char*)&trips[i].budget,sizeof(float));
    }
    out.write((char*)&activityCount,sizeof(int));
    for(int i=0;i<activityCount;i++)
    {
        out.write((char*)&activities[i].activityId,sizeof(int));
out.write((char*)&activities[i].tripId,sizeof(int));
        out.write((char*)&activities[i].dayNumber,sizeof(int));
writeString(out,activities[i].startTime);
        writeString(out,activities[i].endTime); writeString(out,activities[i].location);
        writeString(out,activities[i].notes);
out.write((char*)&activities[i].estimatedDuration,sizeof(int));
    }
    out.write((char*)&bookingCount,sizeof(int));
    for(int i=0;i<bookingCount;i++)
    {
        out.write((char*)&bookings[i].bookingId,sizeof(int));
out.write((char*)&bookings[i].tripId,sizeof(int));
        writeString(out,bookings[i].bookingType); writeString(out,bookings[i].bookingReference);
        writeString(out,bookings[i].providerDetails); writeString(out,bookings[i].bookingDate);
        writeString(out,bookings[i].bookingStatus);
out.write((char*)&bookings[i].amount,sizeof(float));
        out.write((char*)&bookings[i].paidAmount,sizeof(float));
    }
    out.write((char*)&expenseCount,sizeof(int));
    for(int i=0;i<expenseCount;i++)
    {
        out.write((char*)&expenses[i].expenseId,sizeof(int));
out.write((char*)&expenses[i].tripId,sizeof(int));
        writeString(out,expenses[i].category); writeString(out,expenses[i].expenseDate);


        writeString(out,expenses[i].payer);
out.write((char*)&expenses[i].estimatedAmount,sizeof(float));
        out.write((char*)&expenses[i].actualAmount,sizeof(float));
    }
    if(out) cout<<"Binary Records Saved Successfully!\n";
    else cout<<"Binary File Write Failed!\n";
    out.close();
}

void loadBinaryData()
{
    ifstream in("travel_data.bin",ios::binary);
    if(!in) { cout<<"Binary File Not Found!\n"; return; }
    int count=0;
    in.read((char*)&count,sizeof(int));
    if(!in || count<0 || count>MAX) { cout<<"Invalid Binary File!\n"; return; }
    travellerCount=count;
    for(int i=0;i<travellerCount;i++)
    {
        in.read((char*)&travellers[i].travellerId,sizeof(int));
        readString(in,travellers[i].travellerName); readString(in,travellers[i].contactNumber);
        readString(in,travellers[i].travelPreferences);
in.read((char*)&travellers[i].groupSize,sizeof(int));
        readString(in,travellers[i].tripStartDate); readString(in,travellers[i].tripEndDate);
    }
    in.read((char*)&count,sizeof(int)); if(!in || count<0 || count>MAX) { cout<<"Invalid Binary File!\n"; return; }
    destinationCount=count;
    for(int i=0;i<destinationCount;i++)
    {
        in.read((char*)&destinations[i].destinationId,sizeof(int));
        readString(in,destinations[i].destinationName); readString(in,destinations[i].location);
        readString(in,destinations[i].category);
in.read((char*)&destinations[i].visitDuration,sizeof(int));
        in.read((char*)&destinations[i].capacity,sizeof(int));
in.read((char*)&destinations[i].Cost,sizeof(float));
    }
    in.read((char*)&count,sizeof(int)); if(!in || count<0 || count>MAX) { cout<<"Invalid Binary File!\n"; return; }
    tripCount=count;
    for(int i=0;i<tripCount;i++)
    {
        in.read((char*)&trips[i].tripId,sizeof(int));
in.read((char*)&trips[i].travellerId,sizeof(int));
        in.read((char*)&trips[i].destinationId,sizeof(int)); readString(in,trips[i].startDate);
        readString(in,trips[i].endDate); readString(in,trips[i].tripStatus);
in.read((char*)&trips[i].budget,sizeof(float));
    }
    in.read((char*)&count,sizeof(int)); if(!in || count<0 || count>MAX) { cout<<"Invalid Binary File!\n"; return; }
    activityCount=count;
    for(int i=0;i<activityCount;i++)
    {
        in.read((char*)&activities[i].activityId,sizeof(int));
in.read((char*)&activities[i].tripId,sizeof(int));
        in.read((char*)&activities[i].dayNumber,sizeof(int));
readString(in,activities[i].startTime);
        readString(in,activities[i].endTime); readString(in,activities[i].location);
        readString(in,activities[i].notes);
in.read((char*)&activities[i].estimatedDuration,sizeof(int));
    }


    in.read((char*)&count,sizeof(int)); if(!in || count<0 || count>MAX) { cout<<"Invalid Binary File!\n"; return; }
    bookingCount=count;
    for(int i=0;i<bookingCount;i++)
    {
         in.read((char*)&bookings[i].bookingId,sizeof(int));
in.read((char*)&bookings[i].tripId,sizeof(int));
         readString(in,bookings[i].bookingType); readString(in,bookings[i].bookingReference);
         readString(in,bookings[i].providerDetails); readString(in,bookings[i].bookingDate);
         readString(in,bookings[i].bookingStatus); in.read((char*)&bookings[i].amount,sizeof(float));
         in.read((char*)&bookings[i].paidAmount,sizeof(float));
    }
    in.read((char*)&count,sizeof(int)); if(!in || count<0 || count>MAX) { cout<<"Invalid Binary File!\n"; return; }
    expenseCount=count;
    for(int i=0;i<expenseCount;i++)
    {
         in.read((char*)&expenses[i].expenseId,sizeof(int));
in.read((char*)&expenses[i].tripId,sizeof(int));
         readString(in,expenses[i].category); readString(in,expenses[i].expenseDate);
         readString(in,expenses[i].payer);
in.read((char*)&expenses[i].estimatedAmount,sizeof(float));
         in.read((char*)&expenses[i].actualAmount,sizeof(float));
    }
    if(in) cout<<"Binary Records Loaded Successfully!\n";
    else cout<<"Binary File Data is Incomplete!\n";
    in.close();
}

// Additional features for TC17, TC18 and TC21
// Waiting queue stores Traveller ID and Trip ID in FIFO order.
int waitingTraveller[MAX], waitingTrip[MAX];
int waitingFront=0, waitingRear=-1, waitingCount=0;

void queueMenu()
{
    int choice;
    do
    {
         cout<<"\n--- WAITING QUEUE ---\n";
         cout<<"1. Add to Queue\n2. View Queue\n3. Process Next\n0. Back\n";
         cout<<"Enter Your Choice: ";
         if(!(cin>>choice)) { cin.clear(); cin.ignore(numeric_limits<streamsize>::max(),'\n');
cout<<"Invalid Input!\n"; continue; }
         if(choice==1)
         {
             if(waitingCount==MAX) { cout<<"Queue is Full!\n"; continue; }
             int travellerId, tripId;
             cout<<"Enter Traveller ID: "; cin>>travellerId;
             cout<<"Enter Trip ID: "; cin>>tripId;
             if(findTraveller(travellerId)==-1 || findTrip(tripId)==-1)
             { cout<<"Invalid Traveller ID or Trip ID!\n"; continue; }
             waitingRear=(waitingRear+1)%MAX;
             waitingTraveller[waitingRear]=travellerId;
             waitingTrip[waitingRear]=tripId;
             waitingCount++;
             cout<<"Added to Waiting Queue Successfully!\n";
         }
         else if(choice==2)
         {
             if(waitingCount==0) { cout<<"Queue is Empty!\n"; continue; }


            cout<<"\nWaiting Queue (First In First Out):\n";
            for(int i=0;i<waitingCount;i++)
            {
                int pos=(waitingFront+i)%MAX;
                cout<<i+1<<". Traveller ID: "<<waitingTraveller[pos]
                    <<"    Trip ID: "<<waitingTrip[pos]<<endl;
            }
        }
        else if(choice==3)
        {
            if(waitingCount==0) { cout<<"Queue is Empty!\n"; continue; }
            cout<<"Processed Traveller ID: "<<waitingTraveller[waitingFront]
                <<" for Trip ID: "<<waitingTrip[waitingFront]<<endl;
            waitingFront=(waitingFront+1)%MAX;
            waitingCount--;
            if(waitingCount==0) { waitingFront=0; waitingRear=-1; }
        }
        else if(choice!=0) cout<<"Invalid Choice!\n";
    }while(choice!=0);
}

void filterRecords()
{
    int choice, found=0;
    cout<<"\n--- FILTER RECORDS ---\n";
    cout<<"1. Filter by Trip Status\n2. Filter by Trip Date\n3. Filter by Destination Category\n";
    cout<<"Enter Your Choice: ";
    if(!(cin>>choice)) { cin.clear(); cin.ignore(numeric_limits<streamsize>::max(),'\n');
cout<<"Invalid Input!\n"; return; }
    if(choice==1)
    {
        string status;
        cout<<"Enter Status (Planned/Ongoing/Completed/Cancelled): "; cin>>status;
        for(int i=0;i<tripCount;i++) if(trips[i].tripStatus==status)
        { trips[i].displayTrip(); cout<<endl; found++; }
    }
    else if(choice==2)
    {
        string date;
        cout<<"Enter Start Date: "; cin>>date;
        for(int i=0;i<tripCount;i++) if(trips[i].startDate==date)
        { trips[i].displayTrip(); cout<<endl; found++; }
    }
    else if(choice==3)
    {
        string category;
        cout<<"Enter Destination Category: "; cin>>category;
        for(int i=0;i<tripCount;i++)
        {
            int pos=findDestination(trips[i].destinationId);
            if(pos!=-1 && destinations[pos].category==category)
            { trips[i].displayTrip(); cout<<endl; found++; }
        }
    }
    else { cout<<"Invalid Choice!\n"; return; }
    if(found==0) cout<<"No Matching Records Found!\n";
}

void exceptionReport()
{
    int found=0;


    cout<<"\n========== EXCEPTION REPORT ==========\n";
    cout<<"\n--- Trips Requiring Attention ---\n";
    for(int i=0;i<tripCount;i++)
    {
         if(trips[i].tripStatus=="Planned" || trips[i].tripStatus=="Ongoing" ||
trips[i].tripStatus=="Cancelled")
         {
             cout<<"Trip ID: "<<trips[i].tripId<<"    Status: "<<trips[i].tripStatus<<endl;
             found++;
         }
    }
    cout<<"\n--- Unpaid or Cancelled Bookings ---\n";
    for(int i=0;i<bookingCount;i++)
    {
         if(bookings[i].bookingStatus=="Cancelled" || bookings[i].paidAmount<bookings[i].amount)
         {
             cout<<"Booking ID: "<<bookings[i].bookingId<<"    Trip ID: "<<bookings[i].tripId
                  <<"   Status: "<<bookings[i].bookingStatus
                  <<"   Balance: Rs."<<(bookings[i].amount-bookings[i].paidAmount)<<endl;
             found++;
         }
    }
    cout<<"\n--- Destinations with Low Remaining Capacity ---\n";
    for(int i=0;i<destinationCount;i++)
    {
         int used=0;
         for(int j=0;j<tripCount;j++)
             if(trips[j].destinationId==destinations[i].destinationId && trips[j].tripStatus!="Cancelled")
             {
                  int t=findTraveller(trips[j].travellerId);
                  if(t!=-1) used+=travellers[t].groupSize;
             }
         if(destinations[i].capacity-used<=2)
         {
             cout<<"Destination: "<<destinations[i].destinationName
                  <<"   Remaining Capacity: "<<(destinations[i].capacity-used)<<endl;
             found++;
         }
    }
    if(found==0) cout<<"No Exceptions Found!\n";
    cout<<"======================================\n";
}

int main()
{
    int choice;

    loadData();

    do
    {
         cout<<"\n===== TOURIST DESTINATION AND TRAVEL ITINERARY MANAGEMENT SYSTEM =====";
         cout<<"\n1. Traveller Management";
         cout<<"\n2. Destination Management";
         cout<<"\n3. Trip Management";
         cout<<"\n4. Itinerary Management";
         cout<<"\n5. Booking Management";
         cout<<"\n6. Expense Management";
         cout<<"\n7. Trip Report";


cout<<"\n8. Save Records";
cout<<"\n9. Load Records";
cout<<"\n10. Save Binary Records";
cout<<"\n11. Load Binary Records";
cout<<"\n12. Waiting Queue";
cout<<"\n13. Filter Records";
cout<<"\n14. Exception Report";
cout<<"\n0. Exit";
cout<<"\nEnter Your Choice: ";
if(!(cin>>choice))
{
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(),'\n');
    cout<<"Invalid Menu Input!\n";
    continue;
}

switch(choice)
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
        displayReport();
        break;
    case 8:
        saveData();
        break;
    case 9:
        loadData();
        break;
    case 10:
        saveBinaryData();
        break;
    case 11:
        loadBinaryData();
        break;
    case 12:
        queueMenu();
        break;
    case 13:
        filterRecords();
        break;
    case 14:
        exceptionReport();
        break;


            case 0:
                saveData();
                cout<<"Thank You!\n";
                break;
            default:
                cout<<"Invalid Choice!\n";
        }
    }while(choice!=0);

    return 0;
}
