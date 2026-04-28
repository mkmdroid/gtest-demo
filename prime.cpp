#include "prime.hpp"
#include <cmath>
#include <string>
#include <iostream>

std::string factorize(int n) {
    std::string result = "";
    for (int i = 2 ; i <= n ; i++){
        // n %  i  == 0 means n is divisible by i 
        while (n % i == 0 && n > 0 ){
	    result += std::to_string(i) + " ";
            n = n / i ;
        }
    }
    if(result.back()==' '){
    result.pop_back();
    }
    return result;
}
