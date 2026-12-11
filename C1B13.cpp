#include <iostream>
using namespace std;
// Tính giá bán từ giá vốn và tỷ lệ lợi nhuận.
int main(){
  double giavon, tyleloinhuan, loinhuan, giaban;
  giavon = 14.95;
  tyleloinhuan = 0.35;
  loinhuan = giavon * tyleloinhuan;
  giaban = giavon + loinhuan;
  cout<<"Giá bán: "<< giaban <<endl;
  return 0;
}