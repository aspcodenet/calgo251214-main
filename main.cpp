#include <iostream>

typedef struct {
    std::string name;
    int jerseyNumber;
}Player;



void add(int *i){ // pekare = adress i innehåller 1000
    *i = *i + 1; // i++ // änd 
    std::cout << *i << std::endl;
}

// reference är en förenklad syntax för pekare - SYNTAKTISKT SOCKER 
void changeJerseyRef(Player &p){
    
    p.jerseyNumber = 22;
    std::cout << p.jerseyNumber << std::endl;

}


void changeJersey(Player *p){
    (*p).jerseyNumber = 23;
    p->jerseyNumber = 22;
    std::cout << p->jerseyNumber << std::endl;

}

int main(){
    int i;
    i = 12;
    int j = 13;
    std::cout << i << std::endl;
    add(&i); // det som skickas in är 1000
    std::cout << i << std::endl;

    Player p;
    p.jerseyNumber = 21;
    p.name = "Peter Forsberg";
    std::cout << p.jerseyNumber << std::endl;
    changeJerseyRef(p);

    std::cout << p.jerseyNumber << std::endl;

}