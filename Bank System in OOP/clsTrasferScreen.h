#pragma once

#include<iostream>
#include "clsScreen.h"
#include "clsBankClient.h"
#include "clsInputValidate.h"


class clsTrasferScreen : protected clsScreen
{

private:

    static void _PrintClient(clsBankClient Client)
    {
        cout << "\nClient Card:";
        cout << "\n___________________";
        cout << "\nFull Name   : " << Client.FullName();
        cout << "\nAcc. Number : " << Client.AccountNumber();
        cout << "\nBalance     : " << Client.AccountBalance;
        cout << "\n___________________\n";

    }

    static string _ReadAccountNumber(string Massege)
    {
        string AccountNumber;
        cout <<"\nPlease Enter Account Number to Transfer"<<Massege;
        AccountNumber = clsInputValidate::ReadString();

        while (!clsBankClient::IsClientExist(AccountNumber))
        {
            cout << "\nAccount number is not found, choose another one: ";
            AccountNumber = clsInputValidate::ReadString();
        }
        return AccountNumber;
    }

    static float _ReadAmount(clsBankClient SourceClient)
    {
        float Amount;

        cout << "\nEnter Transfer Amount? ";

        Amount = clsInputValidate::ReadPositiveNumber<float>();

        while (Amount > SourceClient.AccountBalance)
        {
            cout << "\nAmount Exceeds the available Balance, Enter another Amount ? ";
            Amount = clsInputValidate::ReadPositiveNumber<float>();
        }
        return Amount;
    }


public:

    static void ShowTrasferScreen()
    {
        _DrawScreenHeader("\t   Transfer Screen");


        clsBankClient SourceClient = clsBankClient::Find(_ReadAccountNumber( " From: "));
        _PrintClient(SourceClient);

        clsBankClient DestinationClient = clsBankClient::Find(_ReadAccountNumber(" To: "));

        while (SourceClient.AccountNumber() == DestinationClient.AccountNumber())
        {
            cout << "\nYou can't Transfer To the same account ! \n";
             DestinationClient = clsBankClient::Find(_ReadAccountNumber(" To: "));
        }

        _PrintClient(DestinationClient);

        float Amount = _ReadAmount(SourceClient);

      
            cout << "\nAre you sure you want to perform this transaction? y/n ? ";
            char Answer = 'n';
            cin >> Answer;

            if (Answer == 'Y' || Answer == 'y')
            {
                if (SourceClient.Transfer(Amount, DestinationClient,CurrentUser.UserName));
                {
                    cout << "\nTransfer done Successfully.\n";
                    
                }
                
            }
            else
            {
                cout << "\nOperation was cancelled.\n";
            }
       
            _PrintClient(SourceClient);
            _PrintClient(DestinationClient);




    }


};

