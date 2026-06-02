#include<iostream>
#include<fstream>
#include<string.h>
#include<stdlib.h>

// #ifdef _WIN32
// #include <conio.h>
// #include <windows.h>
// #else
// #include <unistd.h>
// #endif

using namespace std;

void call_main();

class admin {
public:
    char movie_name[100];
    int num_of_tick;
    float price;

public:
    void add_movie();
    void customer_list();
    void speak_1(string);
};

class customer {
public:
    char cust_name[100];
    char booked_movie[100];
    long mobile;

public:
    void book_ticket();
    void check_av_movie();
    void speak_2(string);
};

void clearScreen() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void waitKey() {
#ifdef _WIN32
    getch();
#else
    cin.ignore();
    cin.get();
#endif
}

void customer::book_ticket() {
    clearScreen();
    cout << "\n\t\t*********** WELCOME ************";   speak_2("welcome");
    cout << "\nEnter your name : ";     speak_2("Enter your name");
    cin >> cust_name;

    cout << "\nEnter movie name : ";    speak_2("Enter movie name");
    cin >> booked_movie;

    cout << "\nEnter mobile number : ";  speak_2("Enter mobile number");
    cin >> mobile;

    cout << "\nMessage for payment is sent on your mobile number................";  speak_2("Message for payment is sent on your mobile number");
    cout << "\nComplete payment ,  After completion your ticket will booked.";   speak_2("Complete payment. After completion your ticket will booked");

    ofstream data;
    data.open("customer.txt", ios::app);
    data << cust_name << "  " << booked_movie << "  " << mobile << endl;
    data.close();

    clearScreen();
    cout << "It will take some minutes for directing to customer page .........."; speak_2("It will take some minutes for directing to customer page");

#ifdef _WIN32
    Sleep(4000);
#else
    sleep(4);
#endif
}

void customer::check_av_movie() {
    clearScreen();
    cout << "\n\n\t\t Movies list loading "; speak_2("loading Movies list");
    for (int i = 0; i <= 10; i++) {
        cout << ".";
        for (int j = 0; j <= 9999999; j++) { }
    }

    fstream file;
    file.open("admin.txt", ios::in);
    cout << "\n\t" << "Movie name " << "\t\t" << "Number of tickets " << "\t\t" << "Price";

    string movie_name;
    int num_of_tick;
    float price;

    while (file >> movie_name >> num_of_tick >> price) {
        cout << "\n\t" << movie_name << "\t\t\t" << num_of_tick << "\t\t\t" << price << endl;
    }

    cout << "\n\n\t\tEnter any character to move customer page : "; speak_2("Enter any character to move customer page");
    waitKey();
}

void admin::add_movie() {
    clearScreen();
    cout << "\n\t$$$$$$$$$$$ WELCOME $$$$$$$$$$$$";
    cout << "\n\tEnter movie name : ";  speak_1("enter movie name");
    cin >> movie_name;

    cout << "\n\tNumber of tickets available : ";  speak_1("enter number of tickets available");
    cin >> num_of_tick;

    cout << "\n\tEnter price of one ticket : ";  speak_1("enter price of one ticket");
    cin >> price;

    ofstream input;
    input.open("admin.txt", ios::app);
    input << movie_name << "  " << num_of_tick << "  " << price << endl;
    input.close();

    cout << "\n\t\t\t &&&& New Movie Added Succesfully &&&&";  speak_1("new movie added succesfully");

    cout << "\n\n\t\tEnter any character to move admin page : ";
    waitKey();
}

void admin::customer_list() {
    clearScreen();
    cout << "\n\n\t\t Customer list loading "; speak_1("loading customer list");
    for (int i = 0; i <= 10; i++) {
        cout << ".";
        for (int j = 0; j <= 9999999; j++) { }
    }

    fstream cu_file;
    cu_file.open("customer.txt", ios::in);
    cout << "\n\t" << "Customer name " << "\t\t" << "Movie name " << "\t\t" << "Mobile number";

    // ✅ Local variables declared here
    string cust_name;
    string booked_movie;
    long mobile;

    while (cu_file >> cust_name >> booked_movie >> mobile) {
        cout << "\n\t" << cust_name << "\t\t\t" << booked_movie << "\t\t\t" << mobile << endl;
    }

    cout << "\n\n\t\tEnter any character to move admin page : ";
    waitKey();
}

void admin::speak_1(string line) {
    string command = "espeak \"" + line + "\"";
    system(command.c_str());
}

void customer::speak_2(string line) {
    string command = "espeak \"" + line + "\"";
    system(command.c_str());
}

void speak(string line) {
    string command = "espeak \"" + line + "\"";
    system(command.c_str());
}

void front_page() {
    clearScreen();
    cout << "\n\t\t****************** Welcome to movie center ******************";   speak("Welcome to movie center");
    cout << "\n\t\t 1. Admin login ";  speak("option one admin login");
    cout << "\n\t\t 2. Customer login ";  speak("option two customer login");
    cout << "\n\t\t 3. Exit ";  speak("option three exit");
}

void admin_page() {
again:
    clearScreen();
    cout << "\n\t\t *********** WELCOME TO ADMIN PAGE ***********"; speak("welcome to admin page");
    cout << "\n\n\t\t 1. Add new movie ticket.";
    cout << "\n\t\t 2. Check customer list.";
    cout << "\n\t\t 3. Go back";

    int choice;
    cout << "\n\n\t\t Enter your choice : ";  speak("enter your choice");
    cin >> choice;

    if (choice == 1) {
        admin a1;
        a1.add_movie();
        goto again;
    }
    else if (choice == 2) {
        admin a1;
        a1.customer_list();
        goto again;
    }
    else {
        clearScreen();
        call_main();
    }
}

void customer_page() {
    int choice = 0;
    while (choice != 3) {
        clearScreen();
        cout << " \n\n\t\t ************ WELCOME TO CUSTOMER PAGE ************ ";
        speak("welcome to customer page");
        cout << "\n\n\t\t 1. Book a ticket.";
        cout << "\n\t\t 2. Check available tickets of movies";
        cout << "\n\t\t 3. Go back";

        cout << "\n\n\t\t Enter your choice : ";  speak("enter your choice");
        cin >> choice;

        if (choice == 1) {
            customer c1;
            c1.book_ticket();
        }
        else if (choice == 2) {
            customer c1;
            c1.check_av_movie();
        }
    }
    clearScreen();
    call_main();
}

void online_movie() {
#ifdef _WIN32
    system("start https://www.google.com");
#else
    system("xdg-open https://www.google.com");
#endif
}

int choice;

void call_main() {
    while (1) {
        front_page();
        cout << "\n\n\t\t  Enter your choice : ";   speak("Enter your choice");
        cin >> choice;

        if (choice == 1) {
            admin_page();
        }
        else if (choice == 2) {
            customer_page();
        }
        else if (choice == 3) {
            clearScreen();
            cout << "\n\n\t\tThanks for visiting our program.......";
            speak("Thanks for visiting our movie ticket booking system");
            break;
        }
        else {
            cout << "\n\t\t ^^^^^^^ Invalid Option ^^^^^^^ Please try again ^^^^^^^";   speak("invalid option please try again");
        }
    }
}

int main() {
    call_main();
    return 0;
}
