#include <iostream>
#include <cmath>
using namespace std;
int main(){

    constexpr double PI = 3.14159265358979323846;

    double degree = 30;  // 角度
    double r = 10;       // 斜邊長
    double rad = degree * PI / 180.0;

    double x = r * cos(rad);  // 約 8.66
    double y = r * sin(rad);  // 約 5
}