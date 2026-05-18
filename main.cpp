#include <iostream>
#include <string>
#include <cctype>
using namespace std;

class User
{
public:
    string firstname;
    string surname;
    string dob;

    virtual void getfullname()
    {
        cout << "Enter firstname: ";
        getline(cin, firstname);

        cout << "Enter surname: ";
        cin >> surname;
        cin.ignore(); // To ignore the newline character left in the buffer
    }
};

class Child : public User
{
public:
    string middlename;
    string mother;
    string father;
    string village;
    string chief;
    string district;

    void getfullname() override
    {
        User::getfullname(); // Call the base class method

        cout << "Enter middlename: ";
        getline(cin, middlename);

        cout << "Enter date of birth (dd-mm-yyyy): ";
        getline(cin, dob);

        cout << "Enter mother's name: ";
        getline(cin, mother);

        cout << "Enter father's name: ";
        getline(cin, father);

        cout << "Enter village: ";
        getline(cin, village);

        cout << "Enter chief: ";
        getline(cin, chief);

        cout << "Enter district: ";
        getline(cin, district);
    }

    string generateChildRecordID(string firstname, string surname, string dob)
    {
        // Extract parts of the ID
        string firstPart = firstname.substr(0, 3);
        string secondPart = surname.substr(0, 3);
        string datePart = dob.substr(0, 2) + dob.substr(3, 2) + dob.substr(6, 4);

        // Convert to uppercase
        for (char &c : firstPart) c = toupper(c);
        for (char &c : secondPart) c = toupper(c);
        for (char &c : datePart) c = toupper(c);

        // Combine parts with "-" separator
        string ID = firstPart + "-" + secondPart + "-" + datePart;

        return ID;
    }
};

class Doctor : public User
{
public:
    string Resident;
    string hospital_Address;
    string cellphone;
    string practice_number;

    void doctorinfo()
    {
        User::getfullname();

        cout << "Enter practice number: ";
        cin >> practice_number;

        cout << "Enter Residence (Hospital/Clinic): ";
        cin >> Resident;

        cout << "Enter Hospital Address: ";
        cin >> hospital_Address;

        cout << "Enter doctor cellphone: ";
        cin >> cellphone;
    }
};

class Nurse : public User
{
private:
    string title;
    string clinic;
    string clinic_Address;
    string practice_number;
    string cellphone;

public:
    void Nurseinfo()
    {
        cout << "Enter Title: ";
        cin >> title;

        User::getfullname();

        cout << "Enter practice number: ";
        cin >> practice_number;

        cout << "Enter clinic: ";
        cin >> clinic;

        cout << "Enter Clinic Address: ";
        cin >> clinic_Address;

        cout << "Enter cellphone: ";
        cin >> cellphone;
    }
};

class Treatment_Record
{
public:
    string treatment;
    string child_record;
    string weight;
    string height;
    string clinic;

    virtual void Records()
    {
        cout << "Enter treatment: ";
        cin >> treatment;

        cout << "Enter child record: ";
        cin >> child_record;

        cout << "Enter weight: ";
        cin >> weight;

        cout << "Enter height: ";
        cin >> height;

        cout << "Enter clinic: ";
        cin >> clinic;
    }
};

class Vaccination : public Treatment_Record
{
public:
    string vaccine;
    string nurse;
    string clinic_Date;
    string Next_Clinic_Date;

    void Vaccinationinfo()
    {
        Treatment_Record::Records();

        cout << "Enter Vaccine: ";
        cin >> vaccine;

        cout << "Enter Nurse Name: ";
        cin >> nurse;

        cout << "Enter Clinic Date: ";
        cin >> clinic_Date;

        cout << "Enter Next Clinic Date: ";
        cin >> Next_Clinic_Date;
    }
};

class Medical : public Treatment_Record
{
public:
    string medication;
    string doctor;
    string consultation_Date;
    string checkup_Date;

    void Medicalinfo()
    {
        Treatment_Record::Records();

        cout << "Enter Medication: ";
        cin >> medication;

        cout << "Enter Doctor Name: ";
        cin >> doctor;

        cout << "Enter Consultation Date: ";
        cin >> consultation_Date;

        cout << "Enter Checkup Date: ";
        cin >> checkup_Date;
    }
};

int main()
{
    // Create a Child object and get details
    Child child;
    child.getfullname();
    string recordID = child.generateChildRecordID(child.firstname, child.surname, child.dob);
    cout << "Generated Child Record ID: " << recordID << endl;

    // Create a Doctor object and get details
    Doctor doctor;
    doctor.doctorinfo();

    // Create a Nurse object and get details
    Nurse nurse;
    nurse.Nurseinfo();

    // Create a Vaccination record and get details
    Vaccination vaccination;
    vaccination.Vaccinationinfo();

    // Create a Medical record and get details
    Medical medical;
    medical.Medicalinfo();

    return 0;
}
