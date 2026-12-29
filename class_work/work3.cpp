#include <iostream>
class Myclass {
    private:
        int privateVar;
        void privateMethod() {
            std::cout << "This is a private method." << std::endl;
        }
    public: 
    void setPrivateVar(int val) {
        privateVar = val;
    }
    void accessPrivateMembers() {
        privateVar = 5;
        privateMethod();
    }  
    void displayPrivateVar() {
        std::cout << "Private variable: " << privateVar << std::endl;
    }   
};

int main() {
    Myclass obj;
    obj.setPrivateVar(8);
    obj.displayPrivateVar();
    obj.accessPrivateMembers();
    obj.displayPrivateVar();
    
    return 0;
}
