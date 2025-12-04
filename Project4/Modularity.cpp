#include <iostream>
#include <iomanip>
using namespace std;

// FUNCTION PROTOTYPES

double getPrice(int roomtype);
double calculateDiscount(int numberofnights);
void computeAmounts(double pricepernight, int numberofnights, double discount, double &subtotal, double &discountAmount, double &finaltotal);
double applyPromo(double finaltotal, char promocode);
void displayMessage(double finaltotal);
void displaySummary(double pricepernight, int numberofnights, double subtotal, double discount, double discountAmount, double finaltotal);


// FUNCTION DEFINITIONS

// a. This function returns the room's price per night.
double getPrice(int roomtype)
{
	if (roomtype == 1)
		return 150.00;
	else if (roomtype == 2)
		return 200.00;
	else if (roomtype == 3)
		return 300.00;
	else
		return 0.0;
}

// b. This function returns the discount amount.
double calculateDiscount(int numberofnights)
{
	if (numberofnights >= 5)
		return 0.10;
	else if (numberofnights >= 3)
		return 0.05;
	else
		return 0.0;
}

// c. Compute subtotal, discount and after discount per nights and return via reference parameters.
void computeAmounts(double pricepernight, int numberofnights, double discount, double &subtotal, double &discountAmount, double &finaltotal)
{
	subtotal = pricepernight * numberofnights;
	discountAmount = subtotal * discount;
	finaltotal = subtotal - discountAmount;
}

// d. This function returns the promo discount amount.
double applyPromo(double finaltotal, char promocode)
{
	if (promocode == 'Y' || promocode == 'y')
		return finaltotal = finaltotal - (finaltotal * 0.10);
	else
		return finaltotal;
}

// e. This function displays the appropriate final message.
void displayMessage(double finaltotal)
{
	if (finaltotal >= 1200)
		cout << "You are eligible for free airport transfer." << endl;
	else if (finaltotal <= 300)
		cout << "\nEnjoy your vacation!" << endl;
	else
		cout << "\nThank you for booking with FTMK Grand Hotel." << endl;
}

// f. This function prints the booking summary.
void displaySummary(double pricepernight, int numberofnights, double subtotal, double discount, double discountAmount, double finaltotal)
{
	cout << fixed << setprecision(2);
	cout << "\n\n------------------ BOOKING SUMMARY ------------------" << endl;
	cout << "Price per night : RM " << pricepernight << endl;
	cout << "Nights Stayed   :  " << numberofnights << endl;
	cout << "Subtotal        : RM " << subtotal << endl;
	cout << "Discount (" << discount * 100 << "%)" << " : RM" << discountAmount << endl;
	cout << "Final Total : RM " << finaltotal << endl;
	cout << "\n---------------------------------------------------------" << endl;
}

// MAIN FUNCTION 

int main()
{
	int roomtype, numberofnights;
	double pricepernight = 0.0, subtotal = 0.0, discount = 0.0, discountAmount = 0.0, finaltotal = 0.0;
	char promocode;

	cout << "=========================================" << endl;
	cout << "\n\t FTMK GRAND HOTEL BOOKING SYSTEM\n" << endl;
	cout << "=========================================\n" << endl;
	cout << "1. Standard Room - RM150.00 per night" << endl;
	cout << "2. Deluxe Room   - RM200.00 per nught" << endl;
	cout << "3. Suite Room    - RM300.00 per night" << endl;
	cout << "\n------------------------------------------" << endl;


	// Enter room type and nights stayed
	cout << "\nEnter Room Type (1-3): ";
	cin >> roomtype;

	// FUNCTION CALL 1: getPrice
	pricepernight = getPrice(roomtype);
	while (pricepernight == 0.0)
	{
		cout << "Invalid Input! Please enter again." << endl;
		cin >> roomtype;
		pricepernight = getPrice(roomtype);
	}

	cout << "Enter Number of nights: ";
	cin >> numberofnights;

	while (numberofnights <= 0)
	{
		cout << "\n\nInvalid Input! Please enter again." << endl;
		cout << "Enter Number of nights: ";
		cin >> numberofnights;
	}

	// Discount rate
	// FUNCTION CALL 2: calculateDiscount
	discount = calculateDiscount(numberofnights);

	// Compute subtotal, discount and final total before promo code
	// FUNCTION CALL 3: computeAmounts
	computeAmounts(pricepernight, numberofnights, discount, subtotal, discountAmount, finaltotal);

	// Promo code
	// FUNCTION CALL 4: applyPromo
	cout << "\n\nDo you have a promo code? (Y for Yes / N for No): ";
	cin >> promocode;
	finaltotal = applyPromo(finaltotal, promocode);

	// Display summary and message
	// FUNCTION CALL 5: displayMessage
	displayMessage(finaltotal);

	// FUNCTION CALL 6: displaySummary
	displaySummary(pricepernight, numberofnights, subtotal, discount, discountAmount, finaltotal);

	return 0;
}