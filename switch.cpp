#include <iostream>
using namespace std;

int main(){
    int a = 8;
    switch(a){
        case 1:
            cout << "a adalah1" << endl;
            break;
        case 2:
            cout << " a adalah 2" << endl;
            break;
        case 3 :
            cout << "a adalah 3" << endl;
            break;
        case 4 :
            cout << " a adalah 4" << endl;
            break;
        case 5 :
            cout << " a adalah 5" << endl;
            break;
        default:
            cout << "bukan angka kayaknya";

    }
    cin.get();
    return 0;
}