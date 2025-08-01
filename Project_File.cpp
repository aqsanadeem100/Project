#include<iostream>
#include<iomanip>
#include<string.h>
#include<graphics.h>
#include<conio.h>
using namespace std;

void dailysale();
void monthlysale();
void yearsale();
void summarysale();

// DAILY
int d=0;
string ProductName[10];
int Quantity[10];
int Price[10];
int AmountRecord[10];
int TotalAmount[10];
int dailyAmount[10];
int dailyCount = 0;
string date,month;

// MONTHLY
int monthlyAmount[10];
int monthlyCount = 0;

// YEARLY
int yearlyAmount[10];
int yearlyCount = 0;

main()
{
l1:
    cout<<"\n===== SALE TRACKER MENU ====="<<endl;
    cout<<"1. Record Daily Sales"<<endl;
    cout<<"2. Record Monthly Sales"<<endl;
    cout<<"3. Record Yearly Sales"<<endl;
    cout<<"4. View Summary Sale Graph"<<endl;
    cout<<"0. Exit Application"<<endl;
    int a;
    cout<<"\nSelect an option (0-4): ";
    cin>>a;
    switch(a)
    {
        case 1:
            dailysale();
            break;
        case 2:
            monthlysale();
            break;
        case 3:
            yearsale();
            break;
        case 4:
            summarysale();
            break;
        case 0:
            exit(0);
        default:
            cout << "Invalid option. Try again.\n";
    }
    goto l1;
    return 0;
}

void dailysale()
{
    cout << "\n--- DAILY SALES ENTRY ---\n";
    cout << "Enter number of products: ";
    cin >> d;

    for (int i = 0; i < d; i++)
    {
        cout << "\nEnter product name (" << i + 1 << "): ";
        cin >> ProductName[i];

        cout << "Enter stock quantity: ";
        cin >> Quantity[i];

        cout << "Enter unit price: ";
        cin >> Price[i];

        cout << "Enter quantity sold: ";
        cin >> AmountRecord[i];

        dailyAmount[dailyCount++] = AmountRecord[i];
        TotalAmount[i] = Price[i] * AmountRecord[i];

        cout << "Enter sale date (DD): ";
        cin >> date;
        cout << "Enter sale month: ";
        cin >> month;

        cout << "Date: " << date << " " << month << endl;
        cout << "\n--- DAILY SALES SUMMARY ---\n";
        cout << "Product Name: " << ProductName[i] << endl;
        cout << "Stock Quantity: " << Quantity[i] << endl;
        cout << "Sold Quantity: " << AmountRecord[i] << endl;
        cout << "Unit Price: " << Price[i] << endl;
        int stockCost = Quantity[i] * Price[i];
        int soldCost = AmountRecord[i] * Price[i];
        cout << "Stock Cost: " << stockCost << endl;
        cout << "Sold Cost: " << soldCost << endl;
        if (stockCost != 0)
            cout << "Average Sold Percentage: " << (soldCost * 100) / stockCost << "%\n";
        else
            cout << "Average Sold Percentage: N/A\n";
    }
}

void monthlysale()
{
    cout<<"\n--- MONTHLY SALES ENTRY ---\n";
    cout<<"Enter number of months to record: ";
    cin>>d;

    for(int i=0;i<d;i++)
    {
        cout<<"\nEnter product name: ";
        cin>>ProductName[i];
        cout<<"Enter quantity in stock: ";
        cin>>Quantity[i];
        cout<<"Enter unit price: ";
        cin>>Price[i];
        cout<<"Enter quantity sold: ";
        cin>>AmountRecord[i];
        monthlyAmount[monthlyCount++] = AmountRecord[i];
        TotalAmount[i]=Price[i]*AmountRecord[i];
        cout<<"Enter sale date (DD): ";
        cin>>date;
        cout<<"Enter sale month: ";
        cin>>month;
        cout<<"Date: "<<date<<" "<<month<<endl;

        cout<<"\n--- MONTHLY SALES SUMMARY ---\n";
        cout<<"Product Name: "<<ProductName[i]<<endl;
        cout<<"Quantity in Stock: "<<Quantity[i]<<endl;
        cout<<"Sold Quantity: "<<AmountRecord[i]<<endl;
        cout<<"Unit Price: "<<Price[i]<<endl;
        int stockCost = Quantity[i] * Price[i];
        int soldCost = Price[i]*AmountRecord[i];
        cout<<"Stock Cost: "<<stockCost<<endl;
        cout<<"Sold Cost: "<<soldCost<<endl;
        if (stockCost != 0)
            cout<<"Average Sold Percentage: "<<(soldCost * 100) / stockCost<<"%\n";
        else
            cout<<"Average Sold Percentage: N/A\n";
    }
}

void yearsale()
{
    cout<<"\n--- YEARLY SALES ENTRY ---\n";
    cout<<"Enter number of years to record: ";
    cin>>d;

    for(int i=0;i<d;i++)
    {
        cout<<"\nEnter product name: ";
        cin>>ProductName[i];
        cout<<"Enter quantity in stock: ";
        cin>>Quantity[i];
        cout<<"Enter unit price: ";
        cin>>Price[i];
        cout<<"Enter quantity sold: ";
        cin>>AmountRecord[i];
        yearlyAmount[yearlyCount++] = AmountRecord[i];
        TotalAmount[i]=Price[i]*AmountRecord[i];
        cout<<"Enter sale date (DD): ";
        cin>>date;
        cout<<"Enter sale month: ";
        cin>>month;
        cout<<"Date: "<<date<<" "<<month<<endl;

        cout<<"\n--- YEARLY SALES SUMMARY ---\n";
        cout<<"Product Name: "<<ProductName[i]<<endl;
        cout<<"Quantity in Stock: "<<Quantity[i]<<endl;
        cout<<"Sold Quantity: "<<AmountRecord[i]<<endl;
        cout<<"Unit Price: "<<Price[i]<<endl;
        int stockCost = Quantity[i] * Price[i];
        int soldCost = AmountRecord[i] * Price[i];
        cout<<"Stock Cost: "<<stockCost<<endl;
        cout<<"Sold Cost: "<<soldCost<<endl;
        if (stockCost != 0)
            cout<<"Average Sold Percentage: "<<(soldCost * 100) / stockCost<<"%\n";
        else
            cout<<"Average Sold Percentage: N/A\n";
    }
}

void summarysale()
{
    int choice;
    l2:
    cout << "\n--- SUMMARY SALE GRAPH ---\n";
    cout << "1. Daily Sales Graph\n";
    cout << "2. Monthly Sales Graph\n";
    cout << "3. Yearly Sales Graph\n";
    cout << "4. Exit\n";
    cout << "Enter your choice: ";
    cin >> choice;

    int graphData[10] = {0};
    int n = 0;
    char labels[10][20];

    if (choice == 1) {
        n = dailyCount;
        for (int i = 0; i < n; i++) {
            int stockCost = Quantity[i] * Price[i];
            int soldCost = AmountRecord[i] * Price[i];
            graphData[i] = (stockCost == 0) ? 0 : (soldCost * 100) / stockCost;
            strcpy(labels[i], ProductName[i].c_str());
        }
    } else if (choice == 2) {
        n = monthlyCount;
        for (int i = 0; i < n; i++) {
            int stockCost = Quantity[i] * Price[i];
            int soldCost = AmountRecord[i] * Price[i];
            graphData[i] = (stockCost == 0) ? 0 : (soldCost * 100) / stockCost;
            strcpy(labels[i],ProductName[i].c_str() );
        }
    } else if (choice == 3) {
        n = yearlyCount;
        for (int i = 0; i < n; i++) {
            int stockCost = Quantity[i] * Price[i];
            int soldCost = AmountRecord[i] * Price[i];
            graphData[i] = (stockCost == 0) ? 0 : (soldCost * 100) / stockCost;
            strcpy(labels[i],ProductName[i].c_str() );
        }
    }
    else if (choice == 4){
    	exit(0);
	}
	 else {
        cout << "Invalid choice!";
        return;
    }

    int maxVal = 100; // Max is 100%
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    line(100, 100, 100, 400); // Y-axis
    line(100, 400, 600, 400); // X-axis
    outtextxy(50, 90, (char*)"Sale %");
    outtextxy(610, 405, (char*)"Items");

    int x = 130;
    for (int i = 0; i < n; i++) {
        int barHeight = (graphData[i] * 250) / maxVal;

        setfillstyle(SOLID_FILL, i + 1);
        bar(x, 400 - barHeight, x + 40, 400);

        outtextxy(x, 410, labels[i]);

        char percStr[10];
        sprintf(percStr, "%d%%", graphData[i]);
        outtextxy(x, 400 - barHeight - 20, percStr);

        x += 60;
    }
    goto l2;
    getch();
    closegraph();
}
