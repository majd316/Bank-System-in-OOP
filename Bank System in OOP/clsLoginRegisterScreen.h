#pragma once
#include <iostream>
#include <iomanip>
#include <fstream>
#include "clsUser.h"
#include "clsScreen.h"

class clsLoginRegisterScreen : protected clsScreen
{


private:

    static void _PrintLoginRecordLine(clsUser::stLoginRegisterRecord LoginRegisterRecord)
    {

        cout << setw(8) << left << "" << "| " << setw(35) << left << LoginRegisterRecord.DateTime;
        cout << "| " << setw(20) << left << LoginRegisterRecord.UserName;
        cout << "| " << setw(20) << left << LoginRegisterRecord.Password;
        cout << "| " << setw(10) << left << LoginRegisterRecord.Permission;

    } 


public:

    static void ShowLoginRegisterScreen()
    {

        if (!_CheckAccessRights(clsUser::enPermissions::pShowLoginRegister))
        {
            return;
        }

        vector <clsUser::stLoginRegisterRecord> vLoginRegisterRecors = clsUser::GetLoginRegisterList();

        string Title = "\t Login Register List Screen";
        string SubTitle = "\t  (" + to_string(vLoginRegisterRecors.size()) + ") Record(s).";

        _DrawScreenHeader(Title, SubTitle);

        cout << setw(8) << left << "";
        cout << "\n\t_______________________________________________________";
        cout << "___________________________________________________\n" << endl;

        cout << setw(8) << left << "" << "| " << left << setw(35) << "Date/Time";
        cout << "| " << left << setw(20) << "UserName";
        cout << "| " << left << setw(20) << "Password";
        cout << "| " << left << setw(10) << "Permissions";
        cout << setw(8) << left << "";
        cout << "\n\t_______________________________________________________";
        cout << "___________________________________________________\n" << endl;

        if (vLoginRegisterRecors.size() == 0)
            cout << "\t\t\t\tNo Login Available In the System!";
        else

            for (clsUser::stLoginRegisterRecord Record : vLoginRegisterRecors)
            {

                _PrintLoginRecordLine(Record);
                cout << endl;
            }

        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "___________________________________________________\n" << endl;

    }



};

