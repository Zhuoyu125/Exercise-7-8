#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	int roomtype, numberofnights;
	double pricepernight = 0.0, discount = 0.0, discountamount = 0.0, subtotal = 0.0, finaltotal = 0.0;
	float total = 0;
	char promocode, morebooking;

	do // do-while loop ensures the program runs at least once
	{
		total = 0;

		cout << "=========================================" << endl;
		cout << "\n\t FTMK GRAND HOTEL BOOKING SYSTEM\n" << endl;
		cout << "=========================================\n" << endl;
		cout << "1. Standard Room - RM150.00 per night" << endl;
		cout << "2. Deluxe Room   - RM200.00 per nught" << endl;
		cout << "3. Suite Room    - RM300.00 per night" << endl;
		cout << "\n------------------------------------------" << endl;

		cout << "\nEnter Room Type (1-3): ";
		cin >> roomtype;

		cout << "Enter Number of nights: ";
		cin >> numberofnights;

		if (roomtype == 1)
		{
			cout << "\n\nYou selected Standard Room." << endl;
			pricepernight = 150.00;
		}

		else if (roomtype == 2)
		{
			cout << "\n\nYou selected Deluxe Room." << endl;
			pricepernight = 200.00;
		}

		else if (roomtype == 3)
		{
			cout << "\n\nYou selected Suite Room." << endl;
			pricepernight = 300.00;
		}

		else
		{
			cout << "\n\nInvalid Input! Please enter again." << endl;
			cout << "Enter Room Type (1-3): ";
			cin >> roomtype;

			if (roomtype == 1)
			{
				cout << "\n\nYou selected Standard Room." << endl;
				pricepernight = 150.00;
			}

			else if (roomtype == 2)
			{
				cout << "\n\nYou selected Deluxe Room." << endl;
				pricepernight = 200.00;
			}

			else if (roomtype == 3)
			{
				cout << "\n\nYou selected Suite Room." << endl;
				pricepernight = 300.00;
			}
		}

		if (numberofnights <= 0)
		{
			cout << "\n\nInvalid Input! Please enter again." << endl;
			cout << "Enter Number of nights: ";
			cin >> numberofnights;
		}

		subtotal = pricepernight * numberofnights;

		if (numberofnights >= 5)
		{
			discount = 0.10;
		}

		else if (numberofnights >= 3)
		{
			discount = 0.05;
		}

		else if (numberofnights < 3)
		{
			discount = 0.0;
		}

		discountamount = subtotal * discount;
		finaltotal = subtotal - discountamount;

		cout << "\n\nDo you have a promo code? (Y for Yes / N for No): ";
		cin >> promocode;

		if (promocode == 'Y' || promocode == 'y')
		{
			finaltotal = finaltotal - (finaltotal * 0.10);
		}

		cout << "\n\n------------------ BOOKING SUMMARY ------------------" << endl;
		cout << fixed << setprecision(2);
		cout << "\nPrice per night : RM " << pricepernight << endl;
		cout << "Nights Stayed     : " << numberofnights << endl;
		cout << "Subtotal          : RM " << subtotal << endl;
		cout << "Discount (" << discount << "%) : RM " << discountamount << endl;
		cout << "\n---------------------------------------------------------" << endl;
		cout << "\nFinal Total     : RM " << finaltotal << endl;
		cout << "\n---------------------------------------------------------" << endl;

		if (finaltotal >= 1200)
		{
			cout << "\nYou are eligible for free airport transfer." << endl;
		}

		else if (finaltotal <= 300)
		{
			cout << "\nEnjoy your vacation!" << endl;
		}
		else
		{
			cout << "\nThank you for booking with FTMK Grand Hotel." << endl;
		}
		cout << "\n========================================================" << endl;

		cout << "Do you want to star a new booking? (Y/N)";
		cin >> morebooking;
	} while (morebooking == 'Y' || morebooking == 'y');  // Loop for new booking

	return 0;
}
