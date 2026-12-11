#include <iostream>
using namespace std;
// Tính tổng thuế trên số tiền mua hàng.
int main(){
  double tienhang, tylethuetieubang, tylethuequocgia, tongthue;
  tienhang = 95;
  tylethuetieubang = 0.04;
  tylethuequocgia = 0.02;
  double thuetieubang = tienhang * tylethuetieubang;
  double thuequocgia = tienhang * tylethuequocgia;
  tongthue = thuetieubang + thuequocgia;
  cout<<"Thuế tiểu bang: "<< thuetieubang <<endl;
  cout<<"Thuế quốc gia: "<< thuequocgia <<endl;
  cout<<"Tổng thuế: "<< tongthue <<endl;
  return 0;
}