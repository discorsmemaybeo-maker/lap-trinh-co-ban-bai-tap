#include <iostream>
using namespace std;
// Đổi diện tích đất từ bộ vuông sang mẫu Anh.
int main(){
  double sobovuongmoimau, dientichdat, somaudat;
  sobovuongmoimau = 43560;
  dientichdat = 391876;
  somaudat = dientichdat / sobovuongmoimau;
  cout<<"Diện tích theo mẫu Anh: "<< somaudat <<endl;
  return 0;
}