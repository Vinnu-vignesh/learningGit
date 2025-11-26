#include <iostream>
#include <vector>
#include <algorithm>

/*
int main() {

    int x = 5;

    auto res = [x] (int num) {
        return num*x;
    };

    std::cout << res(10);
}
*/

/*

void printVec(std::vector<int> v) {
    for (int x : v) {
        std::cout << x << " ";
    }
    std::cout << std::endl;
}

int main() {

    std::vector<int> v1, v2;

    auto byRef = [&] (int m) {
        v1.push_back(m);
        v2.push_back(m);
    };

    auto byVal = [&] (int m) {
        v1.push_back(m);
        v2.push_back(m);
    };

    auto mix = [&v1, &v2] (int m) {
        v1.push_back(m);
        v2.push_back(m);
    };

    byRef(10);
    byVal(20);
    mix(30);

    printVec(v1);
    printVec(v2);

}
    */

// ========= decending order ==========

/*
int main() {
    std::vector<int> nums = {5,2,3,1,0,-5,7,9,8,12};

    std::sort(nums.begin(),nums.end(), [] (const int &a,const int &b) {
        return a > b;
    });

    for (int num : nums) {
        std::cout << num << " ";
    }
}*/

// ======= get first num div by 3 ========

int main() {

    std::vector<int> nums = {31,61,4,1,12,6,4,3,1,75,-33};

    std::sort(nums.begin(), nums.end(), [] (int a, int b) {
        return a > b;
    });

    auto res = std::find_if(nums.begin(), nums.end(), [] (int m) {
        return m % 3 == 0;
    });

    const double PI = 3.141592;
    auto getArea = [&PI] (int &num) {
        return PI * num * num;
    };

    if (res != nums.end())
        std::cout << "Num found: " << *res << "\n";
    else
        std::cout << "Num not found!\n";

    std::cout << getArea(*res);

    return 0;
}