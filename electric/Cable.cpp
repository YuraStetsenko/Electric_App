#include "Cable.hpp"
//#include "Language.hpp"

#define CABLE_FULLNAME(current) names::cableNamesLangs[names::currentLanguage][current]
#define CABLE_SHORTNAME(current) names::cableNamesShortLangs[names::currentLanguage][current]
#define CABLE_PROP(current) cableTypes[current]


struct CableInfo {
    double resistance;  // Опір в Ом/км
    double maxCurrent; // Макс. сила струму в Амперах
};

//kinds of cables (30)
//enum Cable::CableType{
//    A_16, A_25,
//    AC_50, AC_70, AC_95, AC_120, AC_150, AC_185,
//    SIP1_16, SIP1_25, SIP2_16, SIP2_25, SIP4_16, SIP4_25, SIP5_16, SIP5_25, SIP5ng_16, SIP5ng_25,
//    M_1_5, M_2_5,
//    PSO_25, PSO_50,
//    ASKS_50, ASKS_70, ASKS_95, ASKS_G_50, ASKS_G_70, ASKS_G_95, APSK_16, APSK_25
//};
//
//ALERT: Change the CableType enum in Cable.hpp if adding new types of cables!!
//
const CableInfo Cable::cableTypes[] = {
    {1.91, 50.0},  // A_16
    {1.20, 80.0},  // A_25
    {0.641, 130.0}, // AC_50
    {0.443, 160.0}, // AC_70
    {0.320, 210.0}, // AC_95
    {0.253, 240.0}, // AC_120
    {0.206, 270.0}, // AC_150
    {0.164, 300.0}, // AC_185
    {1.91, 110.0}, // SIP1_16
    {1.20, 150.0}, // SIP1_25
    {1.91, 110.0}, // SIP2_16
    {1.20, 150.0}, // SIP2_25
    {1.91, 110.0}, // SIP4_16
    {1.20, 150.0}, // SIP4_25
    {1.91, 110.0}, // SIP5_16
    {1.20, 150.0}, // SIP5_25
    {1.91, 110.0}, // SIP5ng_16
    {1.20, 150.0}, // SIP5ng_25
    {12.1, 18.0},  // M_1_5
    {7.41, 25.0},  // M_2_5
    {7.5, 80.0},   // PSO_25
    {3.8, 130.0},  // PSO_50
    {0.641, 230.0}, // ASKS_50
    {0.443, 290.0}, // ASKS_70
    {0.320, 350.0}, // ASKS_95
    {0.641, 230.0}, // ASKS_G_50
    {0.443, 290.0}, // ASKS_G_70
    {0.320, 350.0}, // ASKS_G_95
    {1.91, 50.0},  // APSK_16
    {1.20, 80.0}   // APSK_25
};
const unsigned Cable::cableTypesCount = 30;
//kinds of cables (30)



Cable::Cable(CableType type)
{
    try
    {
        this->setCableType(type);
    }
    catch (const std::invalid_argument& e)
    {
        std::wcerr << "Error: " << e.what() << std::endl;
        _Exit(EXIT_FAILURE);
    }
}

void Cable::setCableType(CableType type) 
{
    if (type >= 0 && type < cableTypesCount)
        currentType = type;
    else
        throw std::invalid_argument("Unknown cable type");
}

const wchar_t* Cable::getFullName() const
{
    return CABLE_FULLNAME(currentType);
}
const wchar_t* Cable::getShortName() const
{
    return CABLE_SHORTNAME(currentType);
}
const CableInfo& Cable::getProps() const
{
    return CABLE_PROP(currentType);
}
double Cable::getLength() const
{
    return length;
}
void Cable::setLength(double newLength)
{
    length = newLength;
}

void Cable::displayInConsole() const
{
    const CableInfo& info = CABLE_PROP(currentType);
    std::wcout << "Type: "<< std::wstring(CABLE_FULLNAME(currentType)) << "\n" << "Resistance: " << info.resistance << " Ohm/km\n" << "Max Current: " << info.maxCurrent << " A\n\n";
}


