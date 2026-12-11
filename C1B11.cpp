#include <iostream>
using namespace std;
// Tính quãng đường xe đi được với một bình đầy.
int main(){
  double dungtichbinh, sodammoigalongtrongpho, sodammoigalongduongcaotoc, quangduongtrongpho, quangduongcaotoc;
  dungtichbinh = 20;
  sodammoigalongtrongpho = 23.5;
  sodammoigalongduongcaotoc = 28.9;
  quangduongtrongpho = dungtichbinh * sodammoigalongtrongpho;
  quangduongcaotoc = dungtichbinh * sodammoigalongduongcaotoc;
  cout<<"Quãng đường trong phố: "<< quangduongtrongpho <<" dặm"<<endl;
  cout<<"Quãng đường trên cao tốc: "<< quangduongcaotoc <<" dặm"<<endl;
  return 0;
}