#include <iostream>
using namespace std;
// Tính mức nước biển dâng sau 5, 7 và 10 năm.
int main(){
  double muctangmoinam, muctangsau5nam, muctangsau7nam, muctangsau10nam;
  muctangmoinam = 1.5;
  muctangsau5nam = muctangmoinam * 5;
  muctangsau7nam = muctangmoinam * 7;
  muctangsau10nam = muctangmoinam * 10;
  cout<<"Sau 5 năm: "<< muctangsau5nam <<" mm"<<endl;
  cout<<"Sau 7 năm: "<< muctangsau7nam <<" mm"<<endl;
  cout<<"Sau 10 năm: "<< muctangsau10nam <<" mm"<<endl;
  return 0;
}