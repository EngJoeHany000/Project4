#include <iostream>
#include <string>
#include <cmath>
#include <ctime>
using namespace std;

// Print Table Function
void print() { cout << "==============================" << endl; } 

// This Function Calculate Number Of Days Between The Date Starts And Now

/*
فكرة الدالة دى انى من الممكن انى اوصل للسنة اللى هكون تميت فيها 25 سنة مثلًا
لكن يوم ميلادى ف نص السنة .. ف اخره .. ف فى وقت معين من السنة هكون لسه متمتش ال25
ودى فكرة الدالة انه يحسب بالظبط هل انا تميتهم بناءًا على تاريخ انهاردة ولا لسه
واللى انا ظابطة بمكتبة السى تايم .. خطواتها هعمل عليها نجمة عشان توضح لحضرتك الدالة شغالة ازاى
*/

long long Day_2() { 
    long long x, y;
    x = 62135596800 + time(0);         
    y = 60 * 60 * 24;
     return  x / y;  }

//Main Function
int main() {
    cout << time(0);
    cout << "Enter Your National Number: ";
    while (true) {                           //While True To Infinity Inputs (Line: 168)
        
        /*
        (c) A Helper Variable For Variable Century
        (y) For Year
        (m) For Month
        (Day) For Day
        (ID) National Number
        (gender) For Gender
        (gover) For Governorate
        */

        string c,y,m,Day,ID,Gender,gover;
        int century,month,day;
        cin >> ID;
        cout << endl;

        if (ID.size() == 14) {               //To Set Limit (Line: 173)
            c = ID.at(0);                    //To Chose Century
            int cen = stoi(c);
             
            if (cen == 2 || cen == 3) {      // (Line: 172)

                if (cen == 2) century = 1900;
                if (cen == 3) century = 2000;

                y = ID.substr(1, 2);         //To Chose Year
           int yy = stoi(y);
           int year = yy + century;          //To Calculate Year



               m = ID.substr(3, 2);          //To Chose Month
      int mon = stoi(m);
      
         if (mon != 0 && mon < 13) {         //To Limit Month (Line: 171)
             month = mon;                    //To Set Month

             int d = 0, O = 0;
             Day = ID.substr(5, 2);          //To Chose Day
             d = stoi(Day);
             O = Day_2() / 365;              //To Change Days To Years (*)
             if (d != 0 && d <= 31) {        //To Limit Day (Line: 170)
                 if ((mon == 2 || mon == 4 || mon == 6 || mon == 9 || mon == 11) && d <= 30) day = d;                           //The Limit In The Months That Contain 30 Days 
                 if ((mon == 1 || mon == 3 || mon == 5 || mon == 7 || mon == 8 || mon == 10 || mon == 12) && d <= 31) day = d;  //The Limit In The Months That Contain 31 Days
                 if ((mon == 2 && d <= 28) || (mon == 2 && O % 4 == 0 && d <= 29)) day = d;                                        //The Limit In The Months That Contain 28/29 Days
                     

                 long long Day_1 = (year * 365) + (month * 30) + day;   //To Calculate Days Between You Born And Now (*)
                 int age = (Day_2() - Day_1) / 365;                     //To Set Age (***)


                 string g = ID.substr(12, 1);                      //To Chose Gender
                 int gender = stoi(g);                             
                 if (gender % 2 == 0) Gender = "Gender : female";
                 if (gender % 2 != 0) Gender = "Gender : male";

                 // Governorate
                 string gov = ID.substr(7, 2);                     //To Chose Governorate
                 int governorate = stoi(gov);

                 switch (governorate) {
                 case 1:  gover = "Governorate: Cairo";
                     break;
                 case 2:  gover = "Governorate: Alexandria";
                     break;
                 case 3:  gover = "Governorate: Port Said";
                     break;
                 case 4:  gover = "Governorate: Suez";
                     break;
                 case 11: gover = "Governorate: Damietta";
                     break;
                 case 12: gover = "Governorate: Dakahlia";
                     break;
                 case 13: gover = "Governorate: Sharqia";
                     break;
                 case 14: gover = "Governorate: Qalyubia";
                     break;
                 case 15: gover = "Governorate: Kafr El Sheikh";
                     break;
                 case 16: gover = "Governorate: Gharbia";
                     break;
                 case 17: gover = "Governorate: Menoufia";
                     break;
                 case 18: gover = "Governorate: Beheira";
                     break;
                 case 19: gover = "Governorate: Ismailia";
                     break;
                 case 21: gover = "Governorate: Giza";
                     break;
                 case 22: gover = "Governorate: Beni Suef";
                     break;
                 case 23: gover = "Governorate: Fayoum";
                     break;
                 case 24: gover = "Governorate: Minya";
                     break;
                 case 25: gover = "Governorate: Assiut";
                     break;
                 case 26: gover = "Governorate: Sohag";
                     break;
                 case 27: gover = "Governorate: Qena";
                     break;
                 case 28: gover = "Governorate: Aswan";
                     break;
                 case 29: gover = "Governorate: Luxor";
                     break;
                 case 31: gover = "Governorate: Red Sea";
                     break;
                 case 32: gover = "Governorate: New Valley";
                     break;
                 case 33: gover = "Governorate: Matrouh";
                     break;
                 case 34: gover = "Governorate: North Sinai";
                     break;
                 case 35: gover = "Governorate: South Sinai";
                     break;
                 case 88: gover = "Outside The Republic";
                     break;
                 default: gover = "You Entered Wrong National Number";
                 }


                 //Print Section

                 print();
                 cout << "National ID Analysis" << endl;
                 print();
                 if (month < 10 && day < 10) cout << "Birth Date: " << year << "/0" << month << "/0" << day << endl;
                 else if (month < 10 && day > 10) cout << "Birth Date: " << year << "/0" << month << "/" << day << endl;
                 else cout << "Birth Date: " << year << "/" << month << "/0" << day << endl;
                 cout << "Age: " << age << endl;
                 cout << Gender << endl;
                 cout << gover << endl;
                 cout << "Status: Valid" << endl;
                 print();


                 cout << endl << "Enter Another National Number: ";      //If We Want To Add Another ID

                 //Substitute Commands For The Main Commands

             } else cout << "Invalid ID" << endl << "Please Enter a Right Number: ";
             } else cout << "Invalid ID" << endl << "Please Enter a Right Number: ";
             } else cout << "Invalid ID" << endl << "Please Enter a Right Number: ";
             } else cout << "Invalid ID" << endl << "Please Enter a Number That Starts With 2 Or 3: ";
        } 
   return 0; }