#ifndef LANGUAGE_ELECTRIC_HPP
#define LANGUAGE_ELECTRIC_HPP
#include "headers.hpp"


namespace names {
   
    //Language Packs (2)    //in the same order as kinds of Cables
    extern const wchar_t* cableNamesEnglish[];
    extern const wchar_t* cableNamesEnglishShort[];

    extern const wchar_t* cableNamesUkrainian[];
    extern const wchar_t* cableNamesUkrainianShort[];

    //Arrays to switch between languages
    extern const wchar_t** cableNamesLangs[];
    const wchar_t** cableNamesShortLangs[];
    extern const char* locales[];

    extern unsigned languagesCount;
    enum Language {
        English, Ukrainian //in the same order as in cpp
    };
    extern Language currentLanguage;
    //Language Packs (2)

    //Functions
    void setLanguage(Language language);
    //Functions
};

#endif