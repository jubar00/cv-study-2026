#include <iostream>
#include <string>
using namespace std;

//  数据抽象+【接口
class Hero {
public:
    // 纯虚函数
    virtual void attack() = 0; 
    virtual ~Hero() {} // 虚析构函数
};

// 数据封装+类 & 对象
class IronMan : public Hero { // 继承
private:
    int energy; 
    string name;

public:
    // 构造函数
    IronMan(string n, int e) : name(n), energy(e) {}

    // 封装
    void setEnergy(int e) {
        if (e >= 0) energy = e; 
    }
    int getEnergy() const { return energy; }

    // 多态
    void attack() override {
        cout << name << " 崩崩崩,消耗能量5点。" << endl;
        energy -= 5;
    }

    // 重载运算符
    IronMan operator+(const IronMan& other) {
        return IronMan(name + "&" + other.name, energy + other.energy);
    }
};

int main() {
    // 对象
    IronMan tony("钢铁侠Tony", 100);
    IronMan rhodey("战争机器Rhodey", 80);

    // 数据封装
    cout << tony.getEnergy() << endl; 

    // 接口和多态
    Hero* h1 = &tony;
    Hero* h2 = &rhodey;
    h1->attack(); 
    h2->attack(); 

    // 重载运算符
    IronMan combined = tony + rhodey;
    cout << "合体后的新武器: " << combined.getEnergy() << " 点能量" << endl;

    return 0;
}