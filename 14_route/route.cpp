#include <iostream>
#include <cstdlib>

class Route {
private:
    std::string source;
    std::string destination;
    int length;


    //private method
    void updateLength(){
        length = (source.empty() || destination.empty()) ? 0 : rand() % 900 + 75;
    }

    
    //define a method
public:

    //constructor
    // Route() {
    //     length = 0;
    // }

    // no arg constructor diff syntax
    Route() : source("-"), destination("-"), length(0){}

    //constructor with arguments

    Route(const std::string& s, const std::string& d){
        setSource(s);
        setDestination(d);
    }


    void print() {
        std::cout << source << " -> " << destination << ": " << length << std::endl;
    }
    //getters and setters
    //getters (get functions, accessor functions)
    std::string getSource() {
        return source;
    }

    std::string getDestination() {
        return destination;
    }

    int getLength() {
        return length;
    }

    //set methods (setters, mutatior functions)
    void setSource(const std::string& new_source){
        source = new_source;
        updateLength();
    }

    void setDestination(const std::string& new_destination){
        destination = new_destination;
        updateLength();
    }
};

int main(void) {
    srand(static_cast<unsigned int>(time(nullptr)));


    Route spring_break_trip;
    spring_break_trip.setSource("Lakeland");
    spring_break_trip.setDestination("Orlando");
    
    //call the method
    spring_break_trip.print();

    spring_break_trip.setDestination("New York");


    spring_break_trip.print();

    //CREATE SECOND ROUTE
    Route summer_trip("Lakeland", "Tokyo");

    summer_trip.print();

    return 0;
}