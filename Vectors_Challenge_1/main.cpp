/*
  Armaan Singh
  CMPSC 272 – Challenge 1
  This is for vectors and stuff gosh this is actually way too hard lol.
*/

#include <iostream>
#include <string>
#include <limits>   // this  for numeric_limits


const std::string DAY_NAMES[7]{
  "Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"
};
const std::string MONTH_NAMES[12]{
  "January","February","March","April","May","June",
  "July","August","September","October","November","December"
};

void showMenu() {
  std::cout << "\n=== Menu ===\n"
            << "1) Day by number (1–7)\n"
            << "2) Month by number (1–12)\n"
            << "3) Quit\n"
            << "Select: ";
}

int main() {
  int choice = 0;

  do {
    showMenu();
    if (!(std::cin >> choice)) {
      std::cout << "Try Again! (not a number).\n";
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      continue;
    }

    switch (choice) {
      case 1: {
        std::cout << "Enter day number (1–7): ";
        int d;
        if (!(std::cin >> d)) {
          std::cout << "Not acceptable! lol.\n";
          std::cin.clear();
          std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
          break;
        }
        if (d >= 1 && d <= 7) std::cout << "Day: " << DAY_NAMES[d-1] << "\n";    // i was off by one and it messed me up for a while because im dumb and couldnt figure out such a simple thing lol
        else std::cout << "Invalid Day\n";
        break;
      }
      case 2: {
        std::cout << "Enter month number (1–12): ";
        int m;
        if (!(std::cin >> m)) {
          std::cout << "Oops, not a valid choice.\n";
          std::cin.clear();
          std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
          break;
        }
        if (m >= 1 && m <= 12) std::cout << "Month: " << MONTH_NAMES[m-1] << "\n";
        else std::cout << "Invalid Month\n";
        break;
      }
      case 3:
        std::cout << "Adios, Goodbye!\n";
        break;
      default:
        std::cout << "Invalid choice... Do it again AHAHA.\n";
    }
  } while (choice != 3);

  return 0;
}
