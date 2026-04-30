#include <iostream>
#include <string>
using namespace std;

// Vehicle Class
class Vehicle
{
private:
    string vehicleName;
    int rentPerDay;

public:
    void setVehicle(string name, int rent)
    {
        vehicleName = name;
        rentPerDay = rent;
    }

    string getName()
    {
        return vehicleName;
    }

    int getRent()
    {
        return rentPerDay;
    }
};

// Customer Class
class Customer
{
private:
    string customerName;
    int days;

public:
    void getDetails()
    {
        cout<<"Enter Customer Name: ";
        cin.ignore();
        getline(cin, customerName);

        cout<<"Enter Number of Rental Days: ";
        cin>>days;
    }

    string getCustomerName()
    {
        return customerName;
    }

    int getDays()
    {
        return days;
    }
};

// Rental Class
class Rental
{
public:
    void generateBill(Customer c, Vehicle v)
    {
        int total = c.getDays() * v.getRent();

        cout<<"\n------ RENTAL BILL ------";
        cout<<"\nCustomer Name : "<<c.getCustomerName();
        cout<<"\nVehicle       : "<<v.getName();
        cout<<"\nDays          : "<<c.getDays();
        cout<<"\nTotal Rent    : Rs "<<total;
        cout<<"\n-------------------------";
    }
};

int main()
{
    int choice;

    Vehicle v;
    Customer c;
    Rental r;

    while (true)
    {
        cout << "\n===== VEHICLE RENTAL SYSTEM =====";
        cout << "\n1. Bike (Rs 500/day)";
        cout << "\n2. Car  (Rs 2000/day)";
        cout << "\n3. Bus  (Rs 5000/day)";
        cout << "\n4. Exit";

        cout << "\nChoose Vehicle: ";
        cin >> choice;

        if (choice == 4)
        {
            cout << "Exiting... Thank you!\n";
            break;
        }

        switch(choice)
        {
            case 1:
                v.setVehicle("Bike", 500);
                break;

            case 2:
                v.setVehicle("Car", 2000);
                break;

            case 3:
                v.setVehicle("Bus", 5000);
                break;

            default:
                cout << "Invalid Choice!\n";
                continue; // go back to menu
        }

        c.getDetails();
        r.generateBill(c, v);

        cout << "\n\nPress Enter to continue...";
        cin.ignore();
        cin.get();
    }

    return 0;
}
