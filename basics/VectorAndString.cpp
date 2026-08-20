/*vector is a dynamic array provided by the Standard Templet Library, it does not have a defenite size and provides a lot of inbuilt functios
to perform operations such as inster, remove, retrive, sort etc. To use it we must include a header file #include <vector>*/

/*String is a object that represents a sequence of charecters, to use it we must include a header file #include <string>*/

#include <vector>
#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int vectorFunctiom(){
    vector<int> number = {10,20,30}; //creating a vector

    cout<<number[1]<<endl; //retriving a particular value from the vector

    cout<<"front: "<<number.front()<<endl; //retrivig the very 1st element from the vector

    cout<<"back: "<<number.back()<<endl; //retreving the very last element from the vector

    //insertion operations
    number.push_back(40); //inserts the element at the very end
    for(int i=0; i<number.size(); i++){
        cout<<number[i]<<endl;
    }

    number.insert(number.begin(), 20); //inserting at the begining of a vector
    cout<<"\nvector after insretion in in the begining of the vector"<<endl;
    for(int i=0; i<number.size(); i++){
        cout<<number[i]<<endl;
    }

    number.insert(number.begin()+1, 60); //inserting at any given spot using begin() + number of spots
    cout<<"\nvector after insertion at a particular index in the vector [1]";
    for(int i=0; i<number.size(); i++){
        cout<<number[i]<<endl;
    }

    //sorting
    sort(number.begin(), number.end());
    cout<<"\nvector after sorting it using the sort algorithm";
    for(int i=0; i<number.size(); i++){
        cout<<number[i]<<endl;
    }

    //removal
    number.pop_back(); //removing the last element from the vector
    cout<<"\nvector after removing the last element";
    for(int i=0; i<number.size(); i++){
        cout<<number[i]<<endl;
    }

    number.erase(number.begin()); //removing the very 1st element from the vector
    cout<<"\nvector after removing the 1st element";
    for(int i=0; i<number.size(); i++){
        cout<<number[i]<<endl;
    }

    number.erase(number.begin() + 1);
    cout<<"\nvector after removing an element from a specific index [1]";
    for(int i=0; i<number.size(); i++){
        cout<<number[i]<<endl;
    }
    return 0;
}

int stringFunction(){
    //Initializing a string
    string greeting = "Hello";
    string name("Niqqa");

    //concatination using '+'
    cout<<"\n"<<greeting + "," + name + "!"<<endl;

    return 0;
}

int main(){
    vectorFunctiom();
    stringFunction();
    return 0;
}