#include <iostream>

class Rectangle{
    public:
        int get_area(const int& w, const int& h){
            if(w >= 0 && w <= 99999 && h >= 0 && h <= 99999){
                return w * h;
            }
            std::cout << "ERROR - get_area func" << std::endl;
            return 1;
        }

        //constructor
        Rectangle(const int& w, const int& h){
            width = w;
            height = h;
        }

        //default constructor
        Rectangle(const int& w = 0, const int& h = 0){
            width = w;
            height = h;
        }

    private:
        int width{0};
        int height{0};
};

int main(){
    Rectangle test;
    test.get_area(5,5);
    return 0;
}