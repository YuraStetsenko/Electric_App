#ifndef CABLE_ELECTRIC_HPP
#define CABLE_ELECTRIC_HPP

#include "Language.hpp"
#include "headers.hpp"


struct CableInfo;


class Cable {
public:
    enum CableType {
        A_16, A_25,
        AC_50, AC_70, AC_95, AC_120, AC_150, AC_185,
        SIP1_16, SIP1_25, SIP2_16, SIP2_25, SIP4_16, SIP4_25, SIP5_16, SIP5_25, SIP5ng_16, SIP5ng_25,
        M_1_5, M_2_5,
        PSO_25, PSO_50,
        ASKS_50, ASKS_70, ASKS_95, ASKS_G_50, ASKS_G_70, ASKS_G_95, APSK_16, APSK_25
    };
private:
    Cable() = delete;
    CableType currentType;
    double length = 0;

    static const CableInfo cableTypes[];
    static const unsigned cableTypesCount;
public:
    Cable(CableType type);

    void setCableType(CableType type);
    const wchar_t* getFullName() const;
    const wchar_t* getShortName() const;
    const CableInfo& getProps() const;
    double getLength() const;
    void setLength(double newLength);
    void displayInConsole() const;

    friend void names::setLanguage(names::Language language);
    friend class Scheme;
};


#endif