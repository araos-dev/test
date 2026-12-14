#include <iostream>
#include <string>
#include <vector>

class characters {
private:
    std::string name{"Soldier"};
    int age{35};
    int health{100};
    int stamina{80};
    int x{0};
    int y{0};
    int level{1};
    std::string type{"Soldier"};
    bool rage{false};
public:
    // GET
    std::string getName() const {return name;}
    int getAge() const {return age;}
    int getHealth() const {return health;}
    int getStamina() const {return stamina;}
    int getX() const {return x;}
    int getY() const {return y;}
    int getLevel() const {return level;}
    std::string getType() const {return type;}
    bool getRage() const {return rage;}
    // SET
    void setName(std::string n){name = n;}
    void setAge(int a){age = a;}
    void setHealth(int h){health = h;}
    void setStamina(int s){stamina = s;}
    void setPosition(int newX, int newY) {x = newX; y = newY;}
    void setLevel(int newLevel) {level = newLevel;}
    void setType(const std::string& newType) {type = newType;}
    void setRage(bool newRage) {rage = newRage;}
    // Add
    void addAge(int a){age += a;}
    void addHealth(int h){health += h;}
    void addStamina(int s){stamina += s;}
};

int main() {
    std::vector<characters> characterObjects(3);

    characterObjects[0].setName("Elite Knight");
    characterObjects[1].setName("Ranger");
    characterObjects[2].setName("Mage");
    characterObjects[0].setPosition(10, 20);
    characterObjects[1].setPosition(30, 40);
    characterObjects[2].setPosition(50, 60);
    characterObjects[0].setLevel(5);
    characterObjects[1].setLevel(3);
    characterObjects[2].setLevel(7);
    characterObjects[0].setType("Knight");
    characterObjects[1].setType("Ranger");
    characterObjects[2].setType("Mage");
    characterObjects[0].setRage(true);
    characterObjects[1].setRage(false);
    characterObjects[2].setRage(true);

    for (const characters& character : characterObjects) {
        std::cout << character.getName() << std::endl;
        std::cout << character.getAge() << std::endl;
        std::cout << character.getHealth() << std::endl;
        std::cout << character.getStamina() << std::endl;
        std::cout << "Position: " << character.getX() << ", " << character.getY() << std::endl;
        std::cout << "Level: " << character.getLevel() << std::endl;
        std::cout << "Type: " << character.getType() << std::endl;
        std::cout << "Rage: " << std::boolalpha << character.getRage() << std::endl;
        std::cout << std::endl;
    }

    return 0;
}
