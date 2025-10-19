#define _CRT_SECURE_NO_WARNINGS // disable warning from ctime (salesreport)
#define MAX_ITEMS 100
#define NUM_AVAILABLE_ITEMS 30
#include <iostream>
#include <stdlib.h>
#include <string>
#include <Windows.h>
#include <iomanip> 
#include <thread>  
#include <chrono> 
#include <ctime>


using namespace std;

//*************** STRUCT OF ARRAY ***************
struct Item {
    int itemNo;
    double price;
    string itemName;
    int quantity;
};

int CPU_GPUCount = 0;
int MB_RAMCount = 0;
int PSU_SSD_CASECount = 0;
int GAMING_PERICount = 0;

//*********Useful commands *************

//    this_thread::sleep_for(chrono::seconds(5));
//    system("cls");


//*************** ADD VOIDS ***************
void Logo();
void hardware_and_peripherals_category();
void CPU_GPU();
void MB_RAM();
void PSU_SSD_CASE();
void invoice();
void GAMING_PERI();
void slowPrint();
void cart();
void memberRegister();
void technician();
void appointment();
void customer();
void staff();
void salesReport();
void removeFromCart();

//*************** Variables ***************
Item selectedItems[MAX_ITEMS]; // Array 
int selectedItemCount = 0; // Counter 

//*************** ARRAY PRODUCT ***************

Item availableItems[NUM_AVAILABLE_ITEMS] = {
    {1, 849.00, "Ryzen 5 5500X", 0},
    {2, 1299.00, "Ryzen 7 5700X", 0},
    {3, 999.00, "INTEL i5 - 14400", 0},
    {4, 1799.00, "INTEL i7 - 14700F", 0},
    {5, 690.00, "GIGABYTE RX6600 8GB", 0},
    {6, 1230.00, "GIGABYTE 6700XT 12G", 0},
    {7, 1590.00, "PALIT RTX 3070TI 8GB", 0},
    {8, 1459.00, "MSI RTX 3060 VENTUS 8G", 0},
    {9, 259.00, "GIGABYTE A520M", 0},
    {10, 399.00, "Asus ROG Strix X470", 0},
    {11, 369.00, "Gigabyte B760M", 0},
    {12, 389.00, "Asus PRIME B760M - K", 0},
    {13, 349.00, "DDR4 Fury Beast 3200Mhz 32GB", 0},
    {14, 169.00, "T - FORCE DDR4 3200MHz 16 GB", 0},
    {15, 359.00, "ASUS PRIME 750W GOLD Modular", 0},
    {16, 399.00, "Cooler Master 650W 80+ Bronze", 0},
    {17, 139.00, "SLEVCASE Horizon (mATX)", 0},
    {18, 189.00, "Invasion GT205 Dual (ATX)", 0},
    {19, 249.00, "Seagate Barracuda 256MB HDD", 0},
    {20, 309.00, "Seagate Skyhawk 2TB", 0},
    {21, 185.00, "WD Green 2.5 SSD 240MB", 0},
    {22, 519.00, "Black SN850X 1TB m.2", 0},
    {23, 239.00, "Razer DeathAdder V2", 0},
    {24, 299.00, "Logitech G502 Hero", 0},
    {25, 169.00, "SteelSeries Rival 5", 0},
    {26, 139.00, "Corsair Harpoon", 0},
    {27, 399.00, "Razer BlackWidow V3", 0},
    {28, 489.00, "Corsair K70 RGB MK.2", 0},
    {29, 349.00, "Ducky One 2 Mini", 0},
    {30, 249.00, "Logitech G Pro X", 0}
};

// *************** MAIN ***************
int main() {
    int login;
    cout << "        | OFFo oON                 | \n";
    cout << "        | .----------------------. |\n";
    cout << "        | |  .----------------.  | |\n";
    cout << "        | |  |                |  | |\n";
    cout << "        | |))|   WELCOME      |  | |         +=======================+\n";
    cout << "        | |  |      TO        |  | |         | Enter the Number for  |\n";
    cout << "        | |  |       EZ4R     |  | |         +=======================+\n";
    cout << "        | |  |                |  | |         |1. Customer            |\n";
    cout << "        | |  |                |  | |         |2. Staff               |\n";
    cout << "        | |  |                |  | |         |                       |\n";
    cout << "        | |  '----------------'  | |         +=======================+\n";
    cout << "        | |__GAME BOY____________/ |\n";
    cout << "        |          ________        |\n";
    cout << "        |    .    (Nintendo)   .   |\n";
    cout << "        |  _| |_   """"""""  _| |_ |\n";
    cout << "        |-[_   _] -  ()   - [_   _]|\n";
    cout << "        |   |_ | ()      ()   |_|  |\n";
    cout << "        |    '                 '   |\n";
    cout << "        |                          |\n";
    cout << "        |          ___   ___       |\n";
    cout << "        |         (___)(___), .,   |\n";
    cout << "        |        select start; :; :|\n";
    cout << "        |                 , ; : ;'/\n";
    cout << "        |              , :; : '.'/\n";
    cout << "        '-----------------------`\n";
    cout << "                                             Enter the number > ";
    cin >> login;
    while (login != 1 && login != 2) {
        cout << " INVALID NO\n";
        cin >> login;
    }
    switch (login) {
    case 1:
        system("cls"); customer(); break;
    case 2:
        system("cls"); staff();    break;
    }
    return 0;
}
//****************************** ALL OF OUR VOIDS ******************************//



// *************** Staff ***************
void staff() {
    string username;
    int password, staffCat;
    double total = 0;


    cout << "********************\n";
    cout << "    Staff Login \n";
    cout << "********************\n";
    cout << "Enter Your Username : ";
    cin >> username;
    cout << "Enter your password : ";
    cin >> password;
    system("cls");
    cout << " Welcome back " << username;
    cout << "\n ***************************\n";
    cout << "1. Sales Report \n";
    cout << "2. Exit \n";
    cout << "Enter the No > ";
    cin >> staffCat;

    switch (staffCat) {
    case 1:
        salesReport();
        break;
    case 2:
        exit(0);
        break;
    }

}
// *************** SALES REPORT ***********

void salesReport() {

    time_t now = time(0);
    char* date_time = ctime(&now);

    cout << "      -------------------";
    cout << "     | Ez4R SALES REPORT |";
    cout << "      -------------------" << endl;
    cout << "     Date : " << date_time << endl << endl;

    for (int i = 0; i < selectedItemCount; i++)
    {
        double itemTotal = selectedItems[i].price * selectedItems[i].quantity;

        cout << selectedItems[i].itemName << selectedItems[i].quantity << fixed << setprecision(2) << selectedItems[i].price << itemTotal << endl;
    }


}
// *************** Customer ***************
void customer() {
    char continueprogram;
    int choice;

    do {

        Logo();
        cout << "ENTER THE DIGIT TO ENTER THE CATEGORY > ";
        cin >> choice;
        system("cls");

        switch (choice) {
        case 1: hardware_and_peripherals_category(); break;
        case 2: technician();                        break;
        case 3: memberRegister();                        break;
        case 4: appointment();                        break;
        case 5: cart();                           break;
        case 6:
            system("cls");
            cout << "Thank You For Choosing Ez4R.\n";
            cout << "Exiting the program....\n";
            this_thread::sleep_for(chrono::seconds(3));
            system("cls");
            exit(0);
            break;
        default:
            cout << "Invalid choice. Please try again." << endl;
            break;
        }

    } while (choice != 5 && choice != 6);

    cout << "Yes Or No (Y/N)\n";
    cout << "Do you want to continue ?\n";
    cin >> continueprogram;
    system("cls");

    if (continueprogram == 'y' || continueprogram == 'Y') {
        main();
    }
    else {
        cout << "Thanks for choosing EZ4R !\n ";
        exit(0);
    }

}

// ***************Sl0W PR1NT FOR MAIN MENU ***************

void slowPrint(const string& s, int delay)
{
    for (int j = 0; j < s.size(); j++) {

        for (int i = 0; i <= delay; i++);
        cout << s[j];

    }
}

//*************** MAIN MENU ***************

void Logo() {
    string logo =
        "\n"
        "              ,---------------------------,             \n"
        "              |  /---------------------   |             \n"
        "              | |                       | |                      ---------------------------------------------\n"
        "              | |     Computer          | |                      |    Welcome To Our Hardware Company Ez4R    |\n"
        "              | |      Hardware         | |                      ---------------------------------------------\n"
        "              | |       Company         | |                                  |    Main Menu    |\n"
        "              | |         'Ez4R'        | |                                   ----------------- \n"
        "              |   _____________________/  |                      1.  Hardwares & Peripherals       \n"
        "              |___________________________|                      2.  Apply for technician          \n"
        "            ,--- _____     []     _______/------,                3.  Apply for Membership          \n"
        "          /         /______________            /|                4.  Appointment for PC installment\n"
        "        /___________________________________ /  | ___            5.  Your Cart                     \n"
        "       |                                   |   |    )            6.  Exit                          \n"
        "       |  _ _ _                 [-------]  |   |   (    \n"
        "       |  o o o                 [-------]  |  /    _)_  \n"
        "       |__________________________________ |/     /  /  \n"
        "     /-------------------------------------/|      ( )/ \n"
        "     /-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/ /          \n"
        "    /-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/ /           \n"
        "   ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~              \n"
        "\n\n";

    int delay = 200000;
    slowPrint(logo, delay);
}

// *************** CASE 1 ***************

void hardware_and_peripherals_category()
{
    int category;
    cout << "              _____________________________________  \n";
    cout << "             / __________________________________ /| \n";
    cout << "            |                                    | | \n";
    cout << "            |   ______________________________   | | \n";
    cout << "            |  |                              |  | | \n";
    cout << "            |  |  What are you looking for ?  |  | | \n";
    cout << "            |  |  --------------------------  |  | | \n";
    cout << "            |  |                              |  | | \n";
    cout << "            |  | 1. CPU & GPU section         |  | | \n";
    cout << "            |  | 2. Motherboard & RAM section |  | | \n";
    cout << "            |  | 3. PSU & SSD & Casing section|  | | \n";
    cout << "            |  | 4. Gaming Peripherals section|  | | \n";
    cout << "            |  | 0. Return to Main Menu       |  | | \n";
    cout << "            |  |                              |  | | \n";
    cout << "            |  |______________________________|  | |        ____  \n";
    cout << "            |                                    | |       /_/_/  \n";
    cout << "            |____________________________________|/       /   /   \n";
    cout << "                                                         /___/    \n";
    cout << "           Enter the category > : ";
    cin >> category;
    while (category != 1 && category != 2 && category != 3 && category != 4 && category != 0)
    {
        cout << "INVALID CODE PLEASE RE-ENTER :";
        cin >> category;
    }

    switch (category)
    {
    case 1: system("cls"); CPU_GPU();       break;
    case 2: system("cls"); MB_RAM();        break;
    case 3: system("cls"); PSU_SSD_CASE();  break;
    case 4: system("cls"); GAMING_PERI();   break;
    case 0: system("cls");   return;
    default:
        cout << "Invalid choice. Please try again." << endl;
        break;
    }

    int itemNo, quantity;

    do
    {

        cout << "Enter the item number to select (0 to return to main menu): ";
        cin >> itemNo;

        if (itemNo > 0 && itemNo <= NUM_AVAILABLE_ITEMS)
        {
            cout << "Enter the quantity: ";
            cin >> quantity;

            if (selectedItemCount < MAX_ITEMS)
            {
                selectedItems[selectedItemCount] = availableItems[itemNo - 1];
                selectedItems[selectedItemCount].quantity = quantity;
                cout << "Added: " << selectedItems[selectedItemCount].itemName
                    << " x" << selectedItems[selectedItemCount].quantity
                    << " - RM " << selectedItems[selectedItemCount].price * selectedItems[selectedItemCount].quantity << endl;
                selectedItemCount++;


                if (itemNo >= 1 && itemNo <= 8) {
                    CPU_GPUCount = CPU_GPUCount + quantity;
                }

                else if (itemNo >= 9 && itemNo <= 14) {
                    MB_RAMCount = MB_RAMCount + quantity;
                }

                else if (itemNo >= 15 && itemNo <= 22) {
                    PSU_SSD_CASECount = PSU_SSD_CASECount + quantity;
                }

                else {
                    GAMING_PERICount = GAMING_PERICount + quantity;
                }

            }
            else
            {
                cout << "Maximum item limit reached." << endl;
            }
        }
        else
        {
            cout << "Invalid item number. Please try again." << endl;
        }


    } while (itemNo != 0);
    system("cls");
}
// ****************** Cart system*******************
void cart() {
    double totalCart = 0;
    int continueCartTwo;
    cout << "\n\n======================================================================================================\n";
    cout << "            Ez4R | Shopping Cart                                                                      \n";
    cout << "------------------------------------------------------------------------------------------------------\n\n";
    cout << "          Product                       Unit Price          Quantity             Total Price\n";
    cout << "         ---------                      ----------          --------             -----------\n\n";
    for (int i = 0; i < selectedItemCount; i++) {
        double itemTotal = selectedItems[i].price * selectedItems[i].quantity;
        totalCart += itemTotal;
        cout << setw(10) << ' ' << setw(30) << left << selectedItems[i].itemName
            << "RM " << setw(10) << fixed << setprecision(2) << selectedItems[i].price
            << setw(10) << right << "x" << selectedItems[i].quantity
            << setw(17) << ' ' << "RM " << fixed << setprecision(2) << itemTotal << endl;

        /*cout << selectedItems[i].itemName << selectedItems[i].quantity  <<selectedItems[i].price<< itemTotal << endl;*/
    }
    cout << "\n------------------------------------------------------------------------------------------------------\n";
    cout << "\n                                                                                 RM " << totalCart << endl;
    cout << "\n------------------------------------------------------------------------------------------------------\n\n";
    cout << setw(30) << ' ' << "Select the option: \n";
    cout << setw(30) << ' ' << "1. Return to main menu \n";
    cout << setw(30) << ' ' << "2. Remove item from cart \n";
    cout << setw(30) << ' ' << "3. Continue to Invoice \n";
    cout << setw(30) << ' ' << "Enter your choice > ";
    cin >> continueCartTwo;

    switch (continueCartTwo)
    {
    case 1:
        system("cls");
        cout << "Returning you to the main menu..... ";
        this_thread::sleep_for(chrono::seconds(3));
        system("cls");
        customer();
        break;
    case 2:
        system("cls");
        if (selectedItemCount == 0) {
            cout << "Your cart is empty. Nothing to remove.\n";
            return;
        }
        removeFromCart();
        cart();
        break;
    case 3:
        system("cls");
        cout << "Sending you to Invoice.... ";
        this_thread::sleep_for(chrono::seconds(3));
        system("cls");
        invoice();
        break;
    default:
        cout << "Invalid choice. Please try again.\n";
        cart();
        break;
    }
}
void removeFromCart() {

    cout << "Items in your cart:\n";
    for (int i = 0; i < selectedItemCount; i++) {
        cout << i + 1 << ". " << selectedItems[i].itemName << " (Qty: " << selectedItems[i].quantity << ")\n";
    }

    int removeItem;
    cout << "Enter the item number you want to remove (0 to cancel): ";
    cin >> removeItem;

    if (removeItem < 1 || removeItem > selectedItemCount) {
        cout << "Invalid item number. Returning to cart menu.\n";
        return;
    }

    for (int i = removeItem - 1; i < selectedItemCount - 1; i++) {
        selectedItems[i] = selectedItems[i + 1];
    }

    selectedItemCount--;
    cout << "Item removed from cart.\n";
}
// *************** CASE 2 ***************

void technician()
{
    cout << "Jinyao";
}
// *************** CASE 3 ***************

void memberRegister() {

    int psw;
    string name;
    string member_type;
    double discount = 0.0, amount = 0.0;
    char mem_type, conf_inf;

    cout << "\t\t+***********************************************************************+" << endl;
    cout << "\t\t++                         MEMBER REGISTER FORM                        ++" << endl;
    cout << "\t\t+***********************************************************************+" << endl;
    cout << endl;

    // Name input validation
    do {
        cin.ignore();
        cout << "\tName                           : ";
        getline(cin, name);

        bool valid_name = true;
        for (char c : name) {
            if (!isalpha(c) && c != ' ') {
                valid_name = false;
                cout << "Invalid name. Only alphabetic characters allowed." << endl;
                break;
            }
        }

        if (name.empty()) {
            cout << "Name cannot be empty." << endl;
            valid_name = false;
        }

    } while (name.empty() || !isalpha(name[0]));  // Ensuring at least the first character is valid.

    // Password input validation
    do {
        cout << "\tPassword (6-digit)            : ";
        cin >> psw;

        // Convert password to string to check length
        if (to_string(psw).length() != 6) {
            cout << "Invalid password. Please enter a 6-digit number." << endl;
        }

        cin.ignore();  // Clear the input buffer

    } while (to_string(psw).length() != 6);

    system("cls");

    // Membership type selection
    do {
        cout << "\t\t+***********************************************************************+" << endl;
        cout << "\t\t||                         MEMBERSHIP TYPE                             ||" << endl;
        cout << "\t\t+***********************************************************************+" << endl;
        cout << endl;
        cout << "\t\tTYPE OF MEMBER" << endl;
        cout << "-----------------------------------------------------------------------" << endl;
        cout << "1. Basic member: " << endl;
        cout << "   << 10% discount annually - RM40.00 / year >>" << endl;
        cout << "2. Prime member: " << endl;
        cout << "   << 30% discount annually - RM100.00 / year >>" << endl;
        cout << "-----------------------------------------------------------------------" << endl;

        // Membership type input
        do {
            cout << "Enter your member type (B / P): ";
            cin >> mem_type;

        } while (mem_type != 'B' && mem_type != 'b' && mem_type != 'P' && mem_type != 'p');

        switch (mem_type) {
        case 'B':
        case 'b':
            member_type = "Basic";
            discount = 0.10;
            amount = 40;
            break;

        case 'P':
        case 'p':
            member_type = "Prime";
            discount = 0.30;
            amount = 100;
            break;
        }

        system("cls");

        // Display the summary of membership
        cout << "\t\t+***********************************************************************+" << endl;
        cout << "\t\t||                            PAYMENT OF MEMBER                        ||" << endl;
        cout << "\t\t+***********************************************************************+" << endl;
        cout << left << setw(25) << "NAME" << setw(25) << "TYPE OF MEMBER" << setw(25) << "TOTAL AMOUNT OF MEMBER" << endl;
        cout << left << setw(25) << name << setw(25) << member_type << setw(25) << fixed << setprecision(2) << amount << endl;

        // Confirmation input
        cout << "Confirm your information (Y / N): ";
        cin >> conf_inf;

    } while (conf_inf == 'N' || conf_inf == 'n');

    system("cls");
}

void membership() {
    char choice;
    do {
        cout << "\t\t+***********************************************************************+" << endl;
        cout << "\t\t||                                MEMBERSHIP                           ||" << endl;
        cout << "\t\t+***********************************************************************+" << endl;
        cout << endl;
        cout << "\tDo you want to apply for membership? (Y/N): ";
        cin >> choice;

        if (choice == 'Y' || choice == 'y') {
            memberRegister();
        }
        else if (choice == 'N' || choice == 'n') {
            cout << "\tNo membership applied." << endl;
            // Assuming Logo() is a function you've defined elsewhere.
            Logo();
        }
        else {
            cout << "\tInvalid choice." << endl;
        }

        cout << "\tPlease try again.......(Y / N): ";
        cin >> choice;

    } while (choice != 'Y' && choice != 'y' && choice != 'N' && choice != 'n');

    system("cls");
}


//*************** CASE 4 ***************

void appointment()
{
    int date, month, time;
    char ans;

    cout << "***********************************************************\n";
    cout << "\n         Making an appointment for PC installation        \n\n";
    cout << "***********************************************************\n";
    cout << "       Installation Part           Price                   \n";
    cout << "       CPU                         RM 15.99                \n";
    cout << "       GPU                         RM 10.99                \n";
    cout << "       Motherboard                 RM 15.99                \n";
    cout << "       RAM                         RM  FOC                 \n";
    cout << "       PSU                         RM 10.99                \n";
    cout << "       CASE                        RM 15.99                \n";
    cout << "       SSD                         RM  FOC                 \n";
    cout << "***********************************************************\n";
    cout << " \nOpening days: Monday - Sunday\n";
    cout << " Time open: 1pm - 12am \n\n";
    cout << "***********************************************************\n";

    cout << "Enter Date (1-31): ";
    cin >> date;
    while (date < 1 || date > 31)
    {
        cout << "INVALID DATE. Please enter a valid date (1-31): ";
        cin >> date;
    }

    cout << "Enter the Month (1-12): ";
    cin >> month;
    while (month < 1 || month > 12)
    {
        cout << "INVALID MONTH. Please enter a valid month (1-12): ";
        cin >> month;
    }

    cout << "Enter the time (1-12 for PM): ";
    cin >> time;
    while (time < 1 || time > 12)
    {
        cout << "INVALID TIME. Please enter a valid time (1-12): ";
        cin >> time;
    }

    // OUTPUT FOR USER
    cout << "Appointment scheduled for " << date << "/" << month << " at " << time << "pm.\n";
    cout << "\nPlease Arrive on time ! !\n";
    cout << "Do you wish to return to the main menu?\n";
    cout << "Yes / No (Y/N) > ";
    cin >> ans;

    if (ans == 'Y' || ans == 'y')
    {
        this_thread::sleep_for(chrono::seconds(3));
        system("cls");
    }
    else
    {
        cout << "Exiting the application.\n";
        cout << "Thank you for choosing Ez4R";
        this_thread::sleep_for(chrono::seconds(3));
        system("cls");
        exit(0);
    }
}


// ********************************************* CASE 5 INVOICE ! *********************************************

void invoice()
{

    double total = 0;
    char payment_method, delivery;
    double service_charge;
    string address;


    cout << "                         +-----------------------------------------------------------------------+\n";
    cout << "                         |                          *****************                            |\n";
    cout << "                         |                          *    E Z 4 R    *                            |\n";
    cout << "                         |                          *****************                            |\n";
    cout << "                         |                                                                       |\n";
    cout << "                         |     Tel : 03-79582636                      Ez4R HyperMarket SDN BHD   |\n";
    cout << "                         |    Email: World.lY@ez4r.com.my                                        |\n";
    cout << "                         +-----------------------------------------------------------------------+\n";
    cout << "                         |                                                                       |\n";
    cout << "                         |    Invoice No: 1                                    Date :23/8/2024   |\n";
    cout << "                         +-----------------------------------------------------------------------+\n";
    cout << "                         | |    Description                   | Qty |  U.Price  |     Price      |\n";
    cout << "                         |                                                                       |\n";
    // LOOP FOR PRODUCT OUTPUT

    for (int i = 0; i < selectedItemCount; i++)
    {
        double itemTotal = selectedItems[i].price * selectedItems[i].quantity;
        total += itemTotal;

        cout << "                         |      " << setw(30) << left << selectedItems[i].itemName
            << setw(4) << right << selectedItems[i].quantity
            << setw(12) << fixed << setprecision(2) << selectedItems[i].price
            << setw(14) << itemTotal << "     |\n";
    }
    service_charge = total * 0.06;
    cout << "                         |                                                                       |\n";
    cout << "                         |      --------------------------------------------------------------   |\n";
    cout << "                         |                                                                       |\n";
    cout << "                         |      Subtotal                                           RM " << left << setw(10) << total << " |\n";
    cout << "                         |      Tax (6%)                                           RM  13.99     |\n";
    cout << "                         |                                                                       |\n";
    cout << "                         |                                                        ------------   |\n";
    cout << "                         |                                                                       |\n";
    cout << "                         |      Total                                              RM " << left << setw(10) << total + 13.99 << " |\n";
    cout << "                         |                                                                       |\n";
    cout << "                         |                                                                       |\n";
    cout << "                         |                                                                       |\n";
    cout << "                         +-----------------------------------------------------------------------+\n";
    cout << endl;

    // REQUEST FOR DELIVERY

    cout << "                            Request for delivery? \n";
    cout << "                            Yes or No (Y/N): ";
    cin >> delivery;

    while (delivery != 'Y' && delivery != 'y' && delivery != 'N' && delivery != 'n')
    {
        cout << "                            INVALID ANSWER, please re-enter (Y/N): ";
        cin >> delivery;
    }
    if (delivery == 'Y' || delivery == 'y')
    {
        cout << "\n                            Enter your Address: ";
        cin.ignore();
        getline(cin, address);
    }

    // PAYMENT METHOD

    cout << "\n                            T: Touch 'n Go \n";
    cout << "                            C: Credit Card \n";
    cout << "                            D: Debit Card  \n";
    cout << "                            Please select payment method: ";
    cin >> payment_method;
    while (payment_method != 'T' && payment_method != 't' &&
        payment_method != 'C' && payment_method != 'c' &&
        payment_method != 'D' && payment_method != 'd')
    {
        cout << "                            Invalid payment method, please re-enter (T/C/D): ";
        cin >> payment_method;
    }

    system("cls");

    // continues from invoice to print receipt

    cout << "                         +-----------------------------------------------------------------------+\n";
    cout << "                         |                          *****************                            |\n";
    cout << "                         |                          *    E Z 4 R    *                            |\n";
    cout << "                         |                          *****************                            |\n";
    cout << "                         |                                                                       |\n";
    cout << "                         |     Tel : 03-79582636                      Ez4R HyperMarket SDN BHD   |\n";
    cout << "                         |    Email: World.lY@ez4r.com.my                                        |\n";
    cout << "                         +-----------------------------------------------------------------------+\n";
    cout << "                         |                                                                       |\n";
    cout << "                         |    Receipt No: 1                                   Date :23/8/2024    |\n";
    cout << "                         +-----------------------------------------------------------------------+\n";
    cout << "                         | |    Description                   | Qty |  U.Price  |     Price      |\n";
    cout << "                         |                                                                       |\n";
    for (int i = 0; i < selectedItemCount; i++)
    {
        double itemTotal = selectedItems[i].price * selectedItems[i].quantity;

        cout << "                         |      " << setw(30) << left << selectedItems[i].itemName
            << setw(4) << right << selectedItems[i].quantity
            << setw(12) << fixed << setprecision(2) << selectedItems[i].price
            << setw(14) << itemTotal << "     |\n";
    }
    cout << "                         |                                                                       |\n";
    cout << "                         |      --------------------------------------------------------------   |\n";
    cout << "                         |                                                                       |\n";
    cout << "                         |      Subtotal                                           RM " << left << setw(10) << total << " |\n";
    cout << "                         |      Tax (6%)                                           RM  13.99     |\n";
    cout << "                         |      Service charge (6%)                                RM " << setw(10) << service_charge << " |\n";
    if (delivery == 'y' || delivery == 'Y')
    {
        cout << "                         |      Delivery Charge                                    RM  5.99      |\n";
    }
    cout << "                         |                                                                       |\n";
    cout << "                         |                                                        ------------   |\n";
    cout << "                         |                                                                       |\n";
    cout << "                         |      Payment Method: ";

    if (payment_method == 'T' || payment_method == 't')
    {
        cout << "Touch 'n Go";

    }
    else if (payment_method == 'C' || payment_method == 'c')
    {
        cout << "Credit Card";

    }
    else if (payment_method == 'D' || payment_method == 'd')
    {
        cout << "Debit  Card";
    }
    cout << "                                      |\n";
    cout << "                         |      Total                                              RM " << left << setw(10) << total + 13.99 + service_charge + 5.99 << " |\n";
    cout << "                         |                                                                       |\n";
    cout << "                         |      Address :" << setw(56) << address << "|\n";
    cout << "                         |                                                                       |\n";
    cout << "                         |                                                                       |\n";
    cout << "                         |                                                                       |\n";
    cout << "                         |                                                                       |\n";
    cout << "                         +-----------------------------------------------------------------------+\n";
}

// *************** CASE 1 - CASE 1 ***************

void CPU_GPU() {
    cout << "                      |============================================|" << endl;
    cout << "                      |                  C P U                     |" << endl;
    cout << "                      |============================================|" << endl;
    cout << "                      |1. Ryzen 5 5500X                  RM  849.00|" << endl;
    cout << "                      |2. Ryzen 7 5700X                  RM 1299.00|" << endl;
    cout << "                      |3. INTEL i5 - 14400               RM  999.00|" << endl;
    cout << "                      |4. INTEL i7 - 14700F              RM 1799.00|" << endl;
    cout << "                      |============================================|" << endl;
    cout << "                      |                  G P U                     |" << endl;
    cout << "                      |============================================|" << endl;
    cout << "                      |5. GIGABYTE RX6600 8GB            RM  690.00|" << endl;
    cout << "                      |6. GIGABYTE 6700XT 12G            RM 1230.00|" << endl;
    cout << "                      |7. PALIT RTX 3070TI 8GB           RM 1590.00|" << endl;
    cout << "                      |8. MSI RTX 3060 VENTUS 8G         RM 1459.00|" << endl;
    cout << "                      |============================================|" << endl << endl;
}

// *************** CASE 1 - CASE 2 ***************

void MB_RAM() {
    cout << "                      |============================================|" << endl;
    cout << "                      |                MotherBoard                 |" << endl;
    cout << "                      |============================================|" << endl;
    cout << "                      | 9. GIGABYTE A520M                 RM 259.00|" << endl;
    cout << "                      |10. Asus ROG Strix X470            RM 399.00|" << endl;
    cout << "                      |11. Gigabyte B760M                 RM 369.00|" << endl;
    cout << "                      |12. Asus PRIME B760M - k           RM 389.00|" << endl;
    cout << "                      |============================================|" << endl;
    cout << "                      |                   R A M                    |" << endl;
    cout << "                      |============================================|" << endl;
    cout << "                      |13. DDR4 Fury Beast 3200Mhz 32GB   RM 349.00|" << endl;
    cout << "                      |14. T - FORCE DDR4 3200MHz 16 GB   RM 169.00|" << endl;
    cout << "                      |============================================|" << endl << endl;
}

// *************** CASE 1 - CASE 3 ***************

void PSU_SSD_CASE() {
    cout << "                      |============================================|" << endl;
    cout << "                      |                   P S U                    |" << endl;
    cout << "                      |============================================|" << endl;
    cout << "                      |15. ASUS PRIME 750W GOLD Modular  RM  359.00|" << endl;
    cout << "                      |16. Cooler Master 650W 80+ Bronze RM  399.00|" << endl;
    cout << "                      |============================================|" << endl;
    cout << "                      |                  C A S E                   |" << endl;
    cout << "                      |============================================|" << endl;
    cout << "                      |17. SLEVCASE Horizon(mATX)         RM 139.00|" << endl;
    cout << "                      |18. Invasion GT205 Dual (ATX)      RM 189.00|" << endl;
    cout << "                      |============================================|" << endl;
    cout << "                      |                  S S D                     |" << endl;
    cout << "                      |============================================|" << endl;
    cout << "                      |19. Seagate Barracuda 256MB HDD    RM 249.00|" << endl;
    cout << "                      |20. Seagate Skyhawk  2TB           RM 309.00|" << endl;
    cout << "                      |21. WD Green 2.5 SSD 240MB         RM 185.00|" << endl;
    cout << "                      |22. Black SN850X 1TB m.2           RM 519.00|" << endl;
    cout << "                      |============================================|" << endl << endl;
}

// *************** CASE 1 - CASE 4 ***************

void GAMING_PERI() {
    cout << "                      |============================================|" << endl;
    cout << "                      |                 M O U S E                  |" << endl;
    cout << "                      |============================================|" << endl;
    cout << "                      |23. Razer DeathAdder V2            RM 239.00|" << endl;
    cout << "                      |24. Logitech G502 Hero             RM 299.00|" << endl;
    cout << "                      |25. SteelSeries Rival 5            RM 169.00|" << endl;
    cout << "                      |26. Corsair Harpoon                RM 139.00|" << endl;
    cout << "                      |============================================|" << endl;
    cout << "                      |              K E Y B O A R D               |" << endl;
    cout << "                      |============================================|" << endl;
    cout << "                      |27. Razer BlackWidow V3            RM 399.00|" << endl;
    cout << "                      |28. Corsair K70 RGB MK.2           RM 489.00|" << endl;
    cout << "                      |29. Ducky One 2 Mini               RM 349.00|" << endl;
    cout << "                      |30. Logitech G Pro X               RM 249.00|" << endl;
    cout << "                      |============================================|" << endl << endl;
}
