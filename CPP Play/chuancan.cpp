#include <iostream>
#include <string>
using namespace std;

struct Point { int x, y; };
struct Color { string name; int hex; };

void swapData(Point &a, Point &b) {
    Point temp = a;
    a = b;
    b = temp;
    cout << "成功交换了两个 Point 坐标！" << endl;
}

void swapData(Color &a, Color &b) {
    Color temp = a;
    a = b;
    b = temp;
    cout << "成功交换了两个 Color 颜色！" << endl;
}

int main() {
    Point p1 = {10, 20}, p2 = {100, 200};
    Color c1 = {"Red", 0xFF0000}, c2 = {"Blue", 0x0000FF};

    swapData(p1, p2); 
    swapData(c1, c2);

    cout << "p1 的坐标变为: (" << p1.x << ", " << p1.y << ")" << endl;
    cout << "c1 的颜色变为: " << c1.name << endl;

    return 0;
}
