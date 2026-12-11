#include <iostream>
using namespace std;
// Tính tổng tiền ăn gồm thuế và tiền boa.
int main(){
  double tienan, tylethue, tyletienboa, tienthue, tienboa, tongtien;
  tienan = 88.67;
  tylethue = 0.0675;
  tyletienboa = 0.20;
  tienthue = tienan * tylethue;
  tienboa = (tienan + tienthue) * tyletienboa;
  tongtien = tienan + tienthue + tienboa;
  cout<<"Tiền ăn: "<< tienan <<endl;
  cout<<"Tiền thuế: "<< tienthue <<endl;
  cout<<"Tiền boa: "<< tienboa <<endl;
  cout<<"Tổng tiền: "<< tongtien <<endl;
  return 0;
}