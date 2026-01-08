#include<iostream>
#include<fstream>
using namespace std;

class temp{
    string username,Email,Password;
    string searchName,searchPass,searchEmail;
    fstream file;
public:
    void login();
    void SignUp();
    void ForgotPassword();
    void Exit();
};
temp obj;

int main(){
    char choice;
    cout <<"\n1- Login";
    cout <<"\n2- Sign-Up";
    cout <<"\n3- Forgot Password";
    cout <<"\n4- Exit";
    cout <<"\n5- Enter Your Choice" << endl;
    cin >> choice;
    cin.ignore();

    switch (choice)
    {
    
        case '1':
        /* code */
             obj.login();
        break;

        case '2':
        /* code */
              obj.SignUp();
        break;

        case '3':
        /* code */
             obj.ForgotPassword();
        break;

        case '4':
        /* code */
             return 0;
        break;
    
    default:
        cout << "Invalid Selection";
        break;
    }
}
void temp :: SignUp(){
    cout << "\n Enter Your User Name::";
    getline(cin,username);
    cout << "\n Enter Your Email Address ::";
    getline(cin,Email);
    cout << "\n Enter Your Password ::";
    getline(cin,Password);

    file.open("loginData.txt",ios :: out | ios :: app);
    if (!file) {
        cout << "\nError opening file!";
        return;
    }
    file<<username<<"*"<<Email<<"*"<<Password<<endl;

        cout << "\nAccount Created Successfully!\n";

    file.close();
}
void temp :: login(){
    
    cout<<"------LOGIN-------"<<endl;
    cout<<"Enter Your Name ::"<<endl;
    getline(cin,searchName);
    cout<<"Enter Your Password ::"<<endl;
    getline(cin,searchPass);


    file.open("loginData.txt",ios :: in);
          if (!file) {
        cout << "\nNo account data found!";
        return;
    }

    getline(file,username,'*');
    getline(file,Email,'*');
    getline(file,Password,'*');
    while(!file.eof()){
        if(username == searchName){
            if(Password == searchPass){
                cout << "\nAccount Login Successfull...!";
                cout << "\nUsername :: " << username <<endl;
                cout << "\nEmail ::" << Email << endl;
            
            }else{
                cout << "Password is Incorrect...!";
            }
        }
  getline(file,username,'*');
  getline(file,Email,'*');
  getline(file,Password,'\n');
    }
    file.close();
}
void temp :: ForgotPassword() {
       cout << "\nEnter Your Username :: ";
       getline(cin,searchName);
       cout << "\nEnter Your Email Address :: ";
       getline(cin,searchEmail);

       file.open("loginData.txt",ios :: in);
       getline(file,username,'*');
       getline(file,Email,'*');
       getline(file,Password,'\n');
       while(!file.eof()){
            if(username == searchName){
                if(Email == searchEmail){
                    cout << "\nAccount Found...!"<<endl;
                    cout << "Your Password :: "<<Password<<endl;
                    break;
                }else{
                    cout << "\nNot Found...";
                }
            }else{
                cout << "\nNot Found..!";
            }
       }
       file.close();
}
