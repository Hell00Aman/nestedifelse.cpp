#include<iostream>         // Include input-output stream library
using namespace std;       // Use the standard namespace

int main()
{
    int age;               // Variable to store age
    cin >> age;            // Take input from the user

    // Check conditions using if-else ladder
    if(age < 18){  
        cout << "not eligible for job";   // Underage for job
    }
    else if(age <= 57){  
        cout << "eligible for job";       // Eligible for job (normal age range)
    
     if(age >= 55){  // nested if else 
        cout << " but retirement soon";  //  but close to retirement
    }
}
    else{  
        cout << "retirement time";        // Beyond working age
    }

    return 0;   // Exit program
}
