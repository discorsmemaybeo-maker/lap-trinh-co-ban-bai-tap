#include <iostream>
using namespace std;
// Tính tổng chi phí mua cổ phiếu gồm tiền hoa hồng.
int main(){
  double socophieu, giamoicophieu, tylehoahong, tienmuacophieu, tienhoahong, tongtien;
  socophieu = 750;
  giamoicophieu = 35.00;
  tylehoahong = 0.02;
  tienmuacophieu = socophieu * giamoicophieu;
  tienhoahong = tienmuacophieu * tylehoahong;
  tongtien = tienmuacophieu + tienhoahong;
  cout<<"Tiền mua cổ phiếu: "<< tienmuacophieu <<endl;
  cout<<"Tiền hoa hồng: "<< tienhoahong <<endl;
  cout<<"Tổng tiền: "<< tongtien <<endl;
  return 0;
}