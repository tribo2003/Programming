#include <stdlib.h>
#include <iostream>
using namespace std;
int main() {
double x, y, z, max;
cout << "Type x, y, and z sequentially:"; cin >> x >> y >> z;
if (x > y){
if(x>z){ 
    max=x;
}
else{ 
    max = z;
}
}
else{
if(y>z){ 
max=y;
}
else{
max=z;
}
}
cout << "Max is :" << max << endl;
system("pause");
return 0;
}