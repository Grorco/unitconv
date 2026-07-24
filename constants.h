#ifndef CONSTANTS_H
#define CONSTANTS_H

namespace Conversions 
{
    // All uniits will be converted to MM

    inline constexpr double MMtoINCH {25.4}; // Conversion rate for metric to imperial

    //IMPERIAL UNITS
    inline constexpr double INCH {1 * MMtoINCH}; 
    inline constexpr double FOOT {12 * MMtoINCH};
    inline constexpr double YARD {36 * MMtoINCH};
    inline constexpr double MILE {63360 * MMtoINCH};

    //METRIC UNITS
    inline constexpr double MM {1}; // All mertic units will be in millimetters
    inline constexpr double CM {10};
    inline constexpr double METER {1000};
    inline constexpr double KM {1000000};

}

#endif
