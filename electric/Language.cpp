#include "Cable.hpp"


namespace names {

    //Language Packs (2)    //in the same order as kinds of Cables
    const wchar_t* cableNamesEnglish[] = {
    L"Aluminium 16 mm^2",
    L"Aluminium 25 mm^2",
    L"Aluminium + steel 50 mm^2",
    L"Aluminium + steel 70 mm^2",
    L"Aluminium + steel 95 mm^2",
    L"Aluminium + steel 120 mm^2",
    L"Aluminium + steel 150 mm^2",
    L"Aluminium + steel 185 mm^2",
    L"Isolated Aluminium 16 mm^2",
    L"Isolated Aluminium 25 mm^2",
    L"Isolated Aluminium 16 mm^2",
    L"Isolated Aluminium 25 mm^2",
    L"Isolated Aluminium 16 mm^2",
    L"Isolated Aluminium 25 mm^2",
    L"Isolated Aluminium 16 mm^2",
    L"Isolated Aluminium 25 mm^2",
    L"Isolated Aluminium 16 mm^2",
    L"Isolated Aluminium 25 mm^2",
    L"Copper 1.5 mm^2",
    L"Copper 2.5 mm^2",
    L"Galvanized Steel 25 mm^2",
    L"Galvanized Steel 50 mm^2",
    L"Aluminium + composite core 50 mm^2",
    L"Aluminium + composite core 70 mm^2",
    L"Aluminium + composite core 95 mm^2",
    L"Aluminium + grease composite core 50 mm^2",
    L"Aluminium + grease composite core 70 mm^2",
    L"Aluminium + grease composite core 95 mm^2",
    L"Aluminium + Polyethylene 16 mm^2",
    L"Aluminium + Polyethylene 25 mm^2"
    };
    const wchar_t* cableNamesEnglishShort[] = {
    L"A16",
    L"A25",
    L"AC50",
    L"AC70",
    L"AC95",
    L"AC120",
    L"AC150",
    L"AC185",
    L"SIP1-16",
    L"SIP1-25",
    L"SIP2-16",
    L"SIP2-25",
    L"SIP4-16",
    L"SIP4-25",
    L"SIP5-16",
    L"SIP5-25",
    L"SIP5ng-16",
    L"SIP5ng-25",
    L"M1.5",
    L"M2.5",
    L"PSO25",
    L"PSO50",
    L"ASKS50",
    L"ASKS70",
    L"ASKS95",
    L"ASKS-G50",
    L"ASKS-G70",
    L"ASKS-G95",
    L"APSK16",
    L"APSK25"
    };

    const wchar_t* cableNamesUkrainian[] = {
    L"Àëþìiíié 16 ìì^2",
    L"Àëþìiíié 25 ìì^2",
    L"Àëþìiíié + ñòàëü 50 ìì^2",
    L"Àëþìiíié + ñòàëü 70 ìì^2",
    L"Àëþìiíié + ñòàëü 95 ìì^2",
    L"Àëþìiíié + ñòàëü 120 ìì^2",
    L"Àëþìiíié + ñòàëü 150 ìì^2",
    L"Àëþìiíié + ñòàëü 185 ìì^2",
    L"Içîëüîâàíèé Àëþìiíié 16 ìì^2",
    L"Içîëüîâàíèé Àëþìiíié 25 ìì^2",
    L"Içîëüîâàíèé Àëþìiíié 16 ìì^2",
    L"Içîëüîâàíèé Àëþìiíié 25 ìì^2",
    L"Içîëüîâàíèé Àëþìiíié 16 ìì^2",
    L"Içîëüîâàíèé Àëþìiíié 25 ìì^2",
    L"Içîëüîâàíèé Àëþìiíié 16 ìì^2",
    L"Içîëüîâàíèé Àëþìiíié 25 ìì^2",
    L"Içîëüîâàíèé Àëþìiíié 16 ìì^2",
    L"Içîëüîâàíèé Àëþìiíié 25 ìì^2",
    L"Ìiäü 1.5 ìì^2",
    L"Ìiäü 2.5 ìì^2",
    L"Îöèíêîâàíà Ñòàëü 25 ìì^2",
    L"Îöèíêîâàíà Ñòàëü 50 ìì^2",
    L"Àëþìiíié + Êîìïîçèòíà Ñåðöåâèíà 50 ìì^2",
    L"Àëþìiíié + Êîìïîçèòíà Ñåðöåâèíà 70 ìì^2",
    L"Àëþìiíié + Êîìïîçèòíà Ñåðöåâèíà 95 ìì^2",
    L"Àëþìiíié + Êîìïîçèòíà Ñåðöåâèíà ç ìàñòèëîì 50 ìì^2",
    L"Àëþìiíié + Êîìïîçèòíà Ñåðöåâèíà ç ìàñòèëîì 70 ìì^2",
    L"Àëþìiíié + Êîìïîçèòíà Ñåðöåâèíà ç ìàñòèëîì 95 ìì^2",
    L"Àëþìiíié + Ïîëiåòèëåí 16 ìì^2",
    L"Àëþìiíié + Ïîëiåòèëåí 25 ìì^2"
    };
    const wchar_t* cableNamesUkrainianShort[] = {
    L"À16",
    L"À25",
    L"ÀÑ50",
    L"ÀÑ70",
    L"ÀÑ95",
    L"ÀÑ120",
    L"ÀÑ150",
    L"ÀÑ185",
    L"ÑIÏ1-16",
    L"ÑIÏ1-25",
    L"ÑIÏ2-16",
    L"ÑIÏ2-25",
    L"ÑIÏ4-16",
    L"ÑIÏ4-25",
    L"ÑIÏ5-16",
    L"ÑIÏ5-25",
    L"ÑIÏ5íã-16",
    L"ÑIÏ5íã-25",
    L"Ì1.5",
    L"Ì2.5",
    L"ÏÑÎ25",
    L"ÏÑÎ50",
    L"ÀÑÊÑ50",
    L"ÀÑÊÑ70",
    L"ÀÑÊÑ95",
    L"ÀÑÊÑ-Ã50",
    L"ÀÑÊÑ-Ã70",
    L"ÀÑÊÑ-Ã95",
    L"ÀÏÑÊ16",
    L"ÀÏÑÊ25"
    };

    //Arrays to switch between languages
    const wchar_t** cableNamesLangs[] = {
        cableNamesEnglish, cableNamesUkrainian
    };
    const wchar_t** cableNamesShortLangs[] = {
        cableNamesEnglishShort, cableNamesUkrainianShort
    };
    //enum Language {
    //    English, Ukrainian //in the same order as above
    //};
    //
    //ALERT: Change the Language enum if adding new languages
    //
    const char* locales[]{
        "en_US.UTF-8",
        "uk_UA.UTF-8"
    };

    Language currentLanguage = Ukrainian;
    unsigned languagesCount = 2; //KEEP TRACK!
    //Language Packs (2)

    //Functions
    void setLanguage(Language language)
    {
        if (language >= 0 && language < languagesCount)
        {
            std::locale::global(std::locale(locales[language]));
            currentLanguage = language;
        }
        else
            throw std::invalid_argument("No such language");
    }
    //Functions
};

