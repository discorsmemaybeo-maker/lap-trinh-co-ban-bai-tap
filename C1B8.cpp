#include <iostream>
using namespace std;
// Tính tổng tiền mua năm mặt hàng sau thuế.
int main(){
  double mathang1, mathang2, mathang3, mathang4, mathang5, tylethue, tientruocthue, tienthue, tongtien;
  mathang1 = 15.59;
  mathang2 = 24.59;
  mathang3 = 6.59;
  mathang4 = 12.59;
  mathang5 = 3.59;
  tylethue = 0.07;
  tientruocthue = mathang1 + mathang2 + mathang3 + mathang4 + mathang5;
  tienthue = tientruocthue * tylethue;
  tongtien = tientruocthue + tienthue;
  cout<<"Mặt hàng 1: "<< mathang1 <<endl;
  cout<<"Mặt hàng 2: "<< mathang2 <<endl;
  cout<<"Mặt hàng 3: "<< mathang3 <<endl;
  cout<<"Mặt hàng 4: "<< mathang4 <<endl;
  cout<<"Mặt hàng 5: "<< mathang5 <<endl;
  cout<<"Tiền trước thuế: "<< tientruocthue <<endl;
  cout<<"Tiền thuế: "<< tienthue <<endl;
  cout<<"Tổng tiền: "<< tongtien <<endl;
  return 0;
}