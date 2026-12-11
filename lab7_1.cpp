#include<iostream>
#include<string>
using namespace std;

int main(){
  cout << "Create a password: ";
  string pw;
  cin >> pw;
  int i = 1;
  int lp = pw.size();
  if (pw[0] == '7' and pw[1] == '7' and pw[2] == '7' and pw[3] != '7') {
    cout << "Good password.";
    return 0;
  }

  while (i < lp-1) {
    if (pw[i-1] != '7' and pw[i] == '7' and pw[i+1] == '7' and pw[i+2] == '7' and pw[i+3] != '7') {
      cout << "Good password.";
      return 0;
    }
    i++;
  }

  if (pw[lp-1] == '7' and pw[lp-2] == '7' and pw[lp-3] == '7' and pw[lp-4] != '7') {
    cout << "Good password.";
    return 0;
  }
  
  cout << "Bad password.";
  return 0;
}
