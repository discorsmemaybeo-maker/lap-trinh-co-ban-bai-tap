#include <iostream>
using namespace std;
// Tính nhiệt độ mới của ba thành phố sau khi tăng 2%.
int main(){
  double nhietdonewyork, nhietdodenver, nhietdophoenix, tyletang;
  nhietdonewyork = 85;
  nhietdodenver = 88;
  nhietdophoenix = 106;
  tyletang = 0.02;
  double nhietdonewyorkmoi = nhietdonewyork + nhietdonewyork * tyletang;
  double nhietdodenvermoi = nhietdodenver + nhietdodenver * tyletang;
  double nhietdophoenixmoi = nhietdophoenix + nhietdophoenix * tyletang;
  cout<<"New York: "<< nhietdonewyorkmoi <<" °F"<<endl;
  cout<<"Denver: "<< nhietdodenvermoi <<" °F"<<endl;
  cout<<"Phoenix: "<< nhietdophoenixmoi <<" °F"<<endl;
  return 0;
}