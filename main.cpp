#include "constants.h"
#include <iostream>
#include <limits>
#include <string>
#include <string_view>

// Metric/Imperial conversions-------------------------------------------------
double convert_mm_to_inch(double mm);
double convert_inch_to_mm(double inch);
//-----------------------------------------------------------------------------

void reset_cin(); // Used to fix cin with bad input

void test(); // Test everything

// This is used with at least doubles and ints
template <typename T>
T get_pick(T);

std::string_view get_unit(int unit); // Returns the unit name based on number supplied

// Convert everything to mm, then to desired unit
double convert_to_mm(double num, int unit);
double convert_mm_to_unit(double num, int unit);

int main()
{
    //test();
    // Loop until the user quits
    while (true)
    {
        // Get info from the user----------------------------------------------
        std::string_view options{"1\tinch\n2\tfoot\n3\tyard\n4\tmile\n5\tmm"
            "\n6\tcm\n7\tmeter\n8\tkm\n:"};

        std::cout << "What unit do you want to convert? \n" << options;

        int convertFrom{};
        convertFrom = get_pick(convertFrom);
        
        std::cout << "What unit do you want to convert to? \n" << options;

        int convertTo{};
        convertTo = get_pick(convertTo);

        std::cout << "Number of " << get_unit(convertFrom) << "(s)?\n:";

        double units{};
        units = get_pick(units);
        //---------------------------------------------------------------------

        // Do the maths and show results---------------------------------------
        double temp {convert_to_mm(units, convertFrom)};
        
        std::cout << temp << "\n";

        std::cout << units << " " << get_unit(convertFrom) << "(s) is equal to "
            << convert_mm_to_unit(temp, convertTo) << " "
            << get_unit(convertTo) << "(s)\n";
        //---------------------------------------------------------------------

        // See if they want to go again
        std::cout << "Would you like to convert anything else?\ny/n\n:";
        char keepGoing {};
        std::cin >> keepGoing;
        if (keepGoing != 'y' && keepGoing != 'Y')
            break;
    }
}

double convert_to_mm(double num, int unit)
{
    switch (unit)
    { 
        case 1: return num * Conversions::INCH;
        case 2: return num * Conversions::FOOT;
        case 3: return num * Conversions::YARD;
        case 4: return num * Conversions::MILE;
        case 5: return num * Conversions::MM;
        case 6: return num * Conversions::CM;
        case 7: return num * Conversions::METER;
        case 8: return num * Conversions::KM;
        default: return 0;
    }

}

double convert_mm_to_unit(double num, int unit)
{
    switch (unit)
    { 
        case 1: return num / Conversions::INCH;
        case 2: return num / Conversions::FOOT;
        case 3: return num / Conversions::YARD;
        case 4: return num / Conversions::MILE;
        case 5: return num / Conversions::MM;
        case 6: return num / Conversions::CM;
        case 7: return num / Conversions::METER;
        case 8: return num / Conversions::KM;
        default: return 0;
    }
}

std::string_view get_unit(int unit)
{
    switch (unit) 
    {
        case 1: return "inch";
        case 2: return "foot";
        case 3: return "yard";
        case 4: return "mile";
        case 5: return "mm";
        case 6: return "cm";
        case 7: return "meter";
        case 8: return "km";
        default: return "";
    }
}

void reset_cin()
{   
    //Reset cin
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}



void test()
{
    std::cout << convert_mm_to_inch(25.4) << '\n';
    std::cout << convert_inch_to_mm(1) << '\n';


    // Test get_pick()---------------------------------------------------------
    std::cout << "Enter a int \n:";
    int pick_i{};
    pick_i = get_pick(pick_i);
    std::cout << "You entered: " << pick_i << '\n';
    
    std::cout << "Enter a double \n:";
    double pick_d{};
    pick_d = get_pick(pick_d);
    std::cout << "You entered: " << pick_d << '\n';
    //-------------------------------------------------------------------------


}

// We use this for ints and doubles hence the template
template <typename T>
T get_pick(T pick)
{
    // If they don't enter a int, make them try again
    while(!(std::cin >> pick))
    {
        std::cout << "Please try again! \n" << ":";
        reset_cin();

    }

    reset_cin(); // Incase they entered anything besides a number
    return pick;
}

//Metric/Imperial conversions--------------------------------------------------
double convert_mm_to_inch(double mm)
{
    return mm * 1/Conversions::MMtoINCH;
}

double convert_inch_to_mm(double inch)
{
    return inch * Conversions::MMtoINCH;
}
//-----------------------------------------------------------------------------
