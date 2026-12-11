#include <iostream>
using namespace std;
// Ước tính số khách mua nước tăng lực và số khách thích vị cam chanh.
int main(){
  double sokhachhang, tylekhachmuanuoctangluc, tylekhachthichvicamchanh, sokhachmuanuoctangluc, sokhachthichvicamchanh;
  sokhachhang = 16500;
  tylekhachmuanuoctangluc = 0.15;
  tylekhachthichvicamchanh = 0.58;
  sokhachmuanuoctangluc = sokhachhang * tylekhachmuanuoctangluc;
  sokhachthichvicamchanh = sokhachmuanuoctangluc * tylekhachthichvicamchanh;
  cout<<"Số khách mua nước tăng lực: "<< sokhachmuanuoctangluc <<endl;
  cout<<"Số khách thích vị cam chanh: "<< sokhachthichvicamchanh <<endl;
  return 0;
}