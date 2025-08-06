#include <iostream>
#include <string>

namespace IMD{
    namespace HELPER_METHODS{

        template<typename Iterator>
        void print(Iterator begin, Iterator end, const std::string& delimeter = " ", std::ostream& os = std::cout){
            while(begin != end){
                os << *begin << delimeter;
                ++begin;
            }
        }

        template<typename Iterator>
        void println(Iterator begin, Iterator end, const std::string& delimeter = " ", std::ostream& os = std::cout){
            print(begin, end, delimeter, os);
            os << std::endl;
        }
    }
}