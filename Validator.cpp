#include <iostream>
#include <string>
#include <vector>
using namespace std;

// We use simple classes with a public string members

class InvalidNameException{
    public:
    string msg = "Error: Name must contain only alphabets.";
};

class InvalidAgeException{
    public:
    string msg = "Error: Age must be between 5 and 100.";
};

class InvalidMarksException{
    public:
    string msg = "Error: Marks must be between 0 and 100.";
};

bool isAlpha(string m){
    if(m.empty())
    return false;
    for(char c:m){
        if(!isalpha(c) && !isspace(c))
        return false;
    }
    return true;
}

int main(){
    string Name;
    int Age;
    float Marks;
    bool success = false;

    cout<<"   ---  Student Input Validator ---   "<<endl;

    while(!success){
        vector<string>error;

        cout<<" Enter Your Details. Carefully ! "<<endl;
        cout<<" Name: ";
        getline(cin>>ws,Name);

        cout<<" Age: ";
        cin>>Age;

        cout<<" Marks: ";
        cin>>Marks;

        // Validation checks

        if(!isAlpha(Name)){
            InvalidNameException m;
            error.push_back(m.msg);
        }
        if(Age<5 || Age>100){
            InvalidAgeException m;
            error.push_back(m.msg);
        }
        if(Marks<0 || Marks>100){
            InvalidAgeException m;
            error.push_back(m.msg);
        }

        // Handle Errors
        if(error.empty()){
            cout<<"All inputs are valid. Student details recorded successfully!"<<endl;
            success = true;

        }else{
            cout<<"Please correct the following errors"<<endl;
            for(string s:error){
                cout<<" --- "<<s<<endl;
            }
        }
    }

    cout<<"Name: "<<Name<<endl;
    cout<<"Age: "<<Age<<endl;
    cout<<"Your Marks: "<<Marks<<endl;

    return 0;
}