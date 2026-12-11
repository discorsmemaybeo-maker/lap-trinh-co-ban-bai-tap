#include <iostream>
using namespace std;
// In kích thước của các kiểu dữ liệu theo byte.
int main(){
  int kichthuockytu, kichthuocnguyen, kichthuocsothucdon, kichthuocsothuckep;
  kichthuockytu = sizeof(char);
  kichthuocnguyen = sizeof(int);
  kichthuocsothucdon = sizeof(float);
  kichthuocsothuckep = sizeof(double);
  cout<<"char: "<< kichthuockytu <<" byte"<<endl;
  cout<<"int: "<< kichthuocnguyen <<" byte"<<endl;
  cout<<"float: "<< kichthuocsothucdon <<" byte"<<endl;
  cout<<"double: "<< kichthuocsothuckep <<" byte"<<endl;
  return 0;
}