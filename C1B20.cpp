#include <iostream>
using namespace std;
// Tính lượng sơn cần dùng để sơn hai lớp.
int main(){
  double dientichmoigalong, chieucao, chieudai, solopson, dientichcanson, sogalongsoncan;
  dientichmoigalong = 340;
  chieucao = 6;
  chieudai = 100;
  solopson = 2;
  dientichcanson = chieucao * chieudai * solopson;
  sogalongsoncan = dientichcanson / dientichmoigalong;
  cout<<"Số ga-lông sơn cần dùng: "<< sogalongsoncan <<endl;
  return 0;
}