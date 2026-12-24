/* errors
compile time errors are those errors that occurs during the compilation of the program
runtime errors are those errors when the program is executed succesfully but it terminates abnormally due to some errors 
*/


#include <iostream>

int main(){
    std::cout <<"this will throw an error because of missing semicolon" << std::endl  // compile time error

    int a = 10/0;
    std::cout <<  "this will throw a runtime error because of division by zero " <<std::endl; // runtime error

    return 0;
}