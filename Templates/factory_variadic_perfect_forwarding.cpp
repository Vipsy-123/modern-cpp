// Create a factory that creates an instance of some type T, initializes it with arguments and returns it.

// Here are some usage examples of the factory.

//     int *p1 = CreateObject<int>(5) ;
     
//     std::string *s = CreateObject<std::string>() ;//Default construction
     
//     Employee * emp = CreateObject<Employee>(
//     "Bob",    //Name
//     101,      //Id
//     1000) ;   //Salary
     
//     Contact *p = CreateObject<Contact>(
//     "Joey",                //Name
//     987654321,             //Phone number
//     "Boulevard Road, Sgr", //Address
//     "joey@poash.com") ;    //Email


#include <iostream>
#include <string>
#include <utility>

class Employee {
public:

    Employee(std::string name, int id, float salary) {

        std::cout << "Employee Created\n";
    }
};

class Contact {
public:

    Contact(
        std::string name,
        long phone,
        std::string address,
        std::string email) {

        std::cout << "Contact Created\n";
    }
};

template <typename T , typename...Args>
T* CreateObject(Args&&... args) {
    
    return new T(
        std::forward<Args>(args)...
    );
}

int main() {

    int *p1 = CreateObject<int>(5);

    std::string *s =
        CreateObject<std::string>();

    Employee *emp =
        CreateObject<Employee>(
            "Bob",
            101,
            1000.0f
        );

    Contact *p =
        CreateObject<Contact>(
            "Joey",
            987654321,
            "Boulevard Road",
            "joey@poash.com"
        );
}

//Employee Created
//Contact Created


