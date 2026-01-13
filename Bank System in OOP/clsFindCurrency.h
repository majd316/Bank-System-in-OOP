#pragma once

#include <iostream>
#include <iomanip>
#include "clsInputValidate.h"
#include "clsScreen.h"
#include "clsCurrency.h"


class clsFindCurrency:protected clsScreen
{

private:

    static void _PrintCurrency(clsCurrency Currency)
    {
        cout << "\nCurrency Card:\n";
        cout << "_____________________________\n";
        cout << "\nCountry    : " << Currency.Country();
        cout << "\nCode       : " << Currency.CurrencyCode();
        cout << "\nName       : " << Currency.CurrencyName();
        cout << "\nRate(1$) = : " << Currency.Rate();

        cout << "\n_____________________________\n";

    }

    static void _ShowResults(clsCurrency Currency)
    {
        if (!Currency.IsEmpty())
        {
            cout << "\nCurrency Found :-)\n";
            _PrintCurrency(Currency);
        }

        else
        {
            cout << "\nCurrency Was Not Found :-(\n";
        }


    }

    static short _ReadFindCurrencyOptions()
    {
        cout << "\nFind By : [1] Code or [2] Country ? ";
        short Choice = clsInputValidate::ReadNumberBetween<short>(1, 2, "Enter Number between 1 to 2? ");
        return Choice;
    }

    static void _FindCurrencyByCode()
    {

        string CurrencyCode;
        cout << "\nPlease Enter Currency Code : ";
        CurrencyCode = clsInputValidate::ReadString();

        clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);
        _ShowResults(Currency);
    }

    static void _FindCurrencyByCountry()
    {


        string CurrencyCountry;
        cout << "\nPlease Enter Country Name : ";
        CurrencyCountry = clsInputValidate::ReadString();

        clsCurrency Currency = clsCurrency::FindByCountry(CurrencyCountry);
        _ShowResults(Currency);

    }


public:

    static void ShowFindCurrencyScreen()
    {
        _DrawScreenHeader("\t  Find Currency Screen");

        short Choice = _ReadFindCurrencyOptions();



        if (Choice == 1)
        {
            
            _FindCurrencyByCode();
        }

        else
        {
            _FindCurrencyByCountry();
        }
    }



};

