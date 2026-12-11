#include <iostream>
using namespace std;
// Tính tổng và trung bình của năm số.
int main(){
  double sothunhat, sothuhai, sothuba, sothutu, sothunam, tong, trungbinh;
  sothunhat = 28;
  sothuhai = 32;
  sothuba = 37;
  sothutu = 24;
  sothunam = 33;
  tong = sothunhat + sothuhai + sothuba + sothutu + sothunam;
  trungbinh = tong / 5;
  cout<<"Tổng: "<< tong <<endl;
  cout<<"Trung bình: "<< trungbinh <<endl;
  return 0;
}