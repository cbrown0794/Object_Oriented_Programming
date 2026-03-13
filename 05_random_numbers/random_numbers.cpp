#include <iostream>
#include <random>

int main(void){
    //generate the seed
    std::random_device rd;
    
    //create a random number engine
    std::mt19937 eng(rd());

    //define the distribution
    std::uniform_int_distribution<int> dist(1, 100);

    for (int i = 0; i < 20; i++) {
        int x = dist(eng);
        std::cout << x << std::endl;
    }



    return 0;
}