#include <iostream>
#include <list>
#include "helper_methods.h"

int main(){

    std::list<int> lst{-2, -1, 0, 1, 2};

    IMD::HELPER_METHODS::print(lst.begin(), lst.end());

    return 0;
}