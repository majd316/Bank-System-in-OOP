#pragma once

#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsBankClient.h"
#include "clsDate.h"

class clsTransferLogScreen : clsScreen
{

private:

    static void _PrintTransferLogRecord(clsBankClient::stTransferLogRecord TransferLogRecord)
    {

        cout << setw(8) << left << "" << "| " << setw(23) << left << TransferLogRecord.DateTime;
        cout << "| " << setw(8) << left << TransferLogRecord.Source_AccountNumber;
        cout << "| " << setw(8) << left << TransferLogRecord.Destination_AccountNumber;
        cout << "| " << setw(8) << left << TransferLogRecord.Ammount;
        cout << "| " << setw(10) << left << TransferLogRecord.Source_AccountBalance;
        cout << "| " << setw(10) << left << TransferLogRecord.Destination_AccountBalance;
        cout << "| " << setw(10) << left << TransferLogRecord.UserName;


    }


public:

    static void ShowTransferLogRegisterScreen()
    {

        vector <clsBankClient::stTransferLogRecord> vTransferLogRecords = clsBankClient::GetTransferLogRegisterList();

        string Title = "\t Transfer Log List Screen";
        string SubTitle = "\t  (" + to_string(vTransferLogRecords.size()) + ") Record(s).";

        _DrawScreenHeader(Title, SubTitle);

        cout << setw(8) << left << "";
        cout << "\n\t_______________________________________________________";
        cout << "___________________________________________________\n" << endl;

        cout << setw(8) << left << "" << "| " << left << setw(23) << "Date/Time";
        cout << "| " << left << setw(8) << "s.Acc";
        cout << "| " << left << setw(8) << "d.Acc";
        cout << "| " << left << setw(8) << "Amount";
        cout << "| " << left << setw(10) << "s.Balance";
        cout << "| " << left << setw(10) << "d.Balance";
        cout << "| " << left << setw(10) << "User";
        cout << setw(8) << left << "";
        cout << "\n\t_______________________________________________________";
        cout << "___________________________________________________\n" << endl;

        if (vTransferLogRecords.size() == 0)
            cout << "\t\t\t\tNo Login Available In the System!";
        else

            for (clsBankClient::stTransferLogRecord Record : vTransferLogRecords)
            {

                _PrintTransferLogRecord(Record);
                cout << endl;
            }

        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "___________________________________________________\n" << endl;

    }

};

