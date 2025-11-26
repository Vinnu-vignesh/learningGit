#include <iostream>
#include <string>

int main() {
    std::string name = "Virat Kohli";

    /*
    //using for loop
    for (int i = 0;i < name.size();i++) {
        std::cout << name[i] << " ";
    }
    std::cout << std::endl;

    // using for each loop
    for (char ch : name) {
        std :: cout << ch << " ";
    }
    std::cout << std::endl;

    // using iterators.
    for (auto it = name.begin();it != name.end();it++) {
        std::cout << *it << " ";
    }
    std::cout << std::endl;
    */

    std::cout << name[2] << " " << name.at(6) << "\n";
    std::cout << name.length() << " " << name.size() << "\n";

    std::string first = "Virat";
    std::string last = " kohli";

    first += last;
    std::cout << first << "\n";

    std::cout << first.append(last) << "\n";


    first.insert(5, " cricket");
    std::cout << first << "\n";

    first.erase(5,8);
    std::cout << first << "\n";

    std::string subName = name.substr(0,11);
    std::cout << subName << "\n";

    int pos = subName.find("Koh");
    
    (pos != -1) ? std::cout << "subStr found at pos: " << pos << "\n" : std::cout << "Not Found!\n";

}