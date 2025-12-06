#include <iostream>
using namespace std;

class Student
{
private:
    struct FullName
    {
        string last_name;
        string first_name;
        string middle_name;
    };
    FullName f_n;
    struct Birth
    {
        int day;
        int month;
        int year;
    };
    Birth b;
    int phone_number;
    string city;
    string country;
    string educational_institution;
    string city_where_institution_located;
    string country_where_institution_located;
    string group_number;
public:
    void InitStudent()
    {
        cout << "Enter student last name : ";
        cin >> f_n.last_name;
        cout << "Enter student first name : ";
        cin >> f_n.first_name;
        cout << "Enter student middle name : ";
        cin >> f_n.middle_name;
        cout << "Enter student day of birth : ";
        cin >> b.day;
        cout << "Enter student month of birth : ";
        cin >> b.month;
        cout << "Enter student year of birth : ";
        cin >> b.year;
        cout << "Enter student phone number : ";
        cin >> phone_number;
        cout << "Enter city where live student : ";
        cin >> city;
        cout << "Enter country where live student : ";
        cin >> country;
        cout << "Enter name of educational institution : ";
        cin >> educational_institution;
        cout << "Enter city where educational institution located : ";
        cin >> city_where_institution_located;
        cout << "Enter country where educational institution located : ";
        cin >> country_where_institution_located;
        cout << "Enter number of group : ";
        cin >> group_number;
    }
    void ShowInfoAboutStudent()
    {
        cout << "-------------------------\n";
        cout << "Information about student" << endl;
        cout << "Last name : " << f_n.last_name << endl;
        cout << "First name : " << f_n.first_name << endl;
        cout << "Middle name : " << f_n.middle_name << endl;
        cout << "Day of birth : " << b.day << endl;
        cout << "Month of birth : " << b.month << endl;
        cout << "Year of birth : " << b.year << endl;
        cout << "Phone number : +380" << phone_number << endl;
        cout << "City where student live : " << city << endl;
        cout << "Country where student live : " << country << endl;
        cout << "Name of education institution : " << educational_institution << endl;
        cout << "City where institution located : " << city_where_institution_located << endl;
        cout << "Country where institution located : " << country_where_institution_located << endl;
        cout << "Number of group : " << group_number << endl;
    }
    void setLastName(string last_name)
    {
        this->f_n.last_name = last_name;
    }
    string getLastName()
    {
        return f_n.last_name;
    }
    void setFirstName(string first_name)
    {
        this->f_n.first_name = first_name;
    }
    string getFirstName()
    {
        return f_n.first_name;
    }
    void setMiddleName(string middle_name)
    {
        this->f_n.middle_name = middle_name;
    }
    string getMiddleName()
    {
        return f_n.middle_name;
    }
    void setDayOfBirth(int day)
    {
        this->b.day = day;
    }
    int getDayOfBirth()
    {
        return b.day;
    }
    void setMonthOfBirth(int month)
    {
        this->b.month = month;
    }
    int getMonthOfBirth()
    {
        return b.month;
    }
    void setYearOfBirth(int year)
    {
        this->b.year = year;
    }
    int getYearOfBirth()
    {
        return b.year;
    }
    void setPhoneNumber(int phone_num)
    {
        phone_number = phone_num;
    }
    int getPhoneNumber()
    {
        return phone_number;
    }
    void setCity(string c)
    {
        city = c;
    }
    string getCity()
    {
        return city;
    }
    void setCountry(string c)
    {
        country = c;
    }
    string getCountry()
    {
        return country;
    }
    void setEducationalInstitution(string ed_ins)
    {
        educational_institution = ed_ins;
    }
    string getEducationalInstitution()
    {
        return educational_institution;
    }
    void setCityWhereInstitutionLocated(string city_where_located)
    {
        city_where_institution_located = city_where_located;
    }
    string getCityWhereInstitutionLocated()
    {
        return city_where_institution_located;
    }
    void setCountryWhereInstitutionLocated(string country_where_located)
    {
        country_where_institution_located = country_where_located;
    }
    string getCountryWhereInstitutionLocated()
    {
        return country_where_institution_located;
    }
    void setGroupName(string group_num)
    {
        group_number = group_num;
    }
    string getGroupName()
    {
        return group_number;
    }
};

int main()
{
    Student st;
    st.InitStudent();
    st.ShowInfoAboutStudent();
}


