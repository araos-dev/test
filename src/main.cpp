#include <iostream>
#include <string>

class things {
public:
    int a{10};
    int b{20};
    int c{30};
    int d{40};
};

class  characters {
private:
    std::string name{"Soldier"};
    int 	age{35};
    int 	health{100};
    int 	stamina{80};
public:
    // GET
    std::string  getName() {return name;}
    int getAge() {return age;}
    int getHealth() {return health;}
    int getStamina() {return stamina;}
    // SET
    void setName(std::string n){name = n;}
    void setAge(int a){age = a;}
    void setHealth(int h){health = h;}
    void setStamina(int s){stamina = s;}
    // Add
    void addAge(int a){age += a;}
    void addHealth(int h){health += h;}
    void addStamina(int s){stamina += s;}
};

int main() {

    things thing;
    std::cout << "Hello" << std::endl;
    int a {300};
    int b {700};
    int c {900};
    std::cout << a << "/" << b << "/" << c << "/" << std::endl;
    std::cout << thing.a << "/" << thing.b << "/" << thing.c << "/" << thing.d << "/" << std::endl;
    for(int i = 0;i< 5;i++) {
        std::cout << "Number : \t " << i << "\t Gb"<< std::endl;
        std::cout << "Number : \t " << i*2 << "\t Gb"<< std::endl;

    }
    std::cout << std::endl << std::endl;
    std::cout << "By Sir1\n";
    std::cout << "By Sir2\n";
    std::cout << "By Sir3\n";
    std::cout << std::endl << std::endl;
    characters character1;
    std::cout << character1.getName() << std::endl;
    std::cout << character1.getAge() << std::endl;
    std::cout << character1.getHealth() << std::endl;
    std::cout << character1.getStamina() << std::endl;
    std::cout << std::endl << std::endl;
    character1.setName("Elite Knight");
    character1.addAge(-7);
    character1.addHealth(2);
    character1.addStamina(2);
    std::cout << character1.getName() << std::endl;
    std::cout << character1.getAge() << std::endl;
    std::cout << character1.getHealth() << std::endl;
    std::cout << character1.getStamina() << std::endl;
    std::cout << std::endl << std::endl;
    return 0;
}
