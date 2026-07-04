#include <iostream>

using namespace std;

int main()
{
    int speed=120;
    int accelerator=130;


    while(speed<=accelerator)
    {
      cout << "Slow down the car!  " <<"Speed: "<<speed<<endl;
      //cin>>speed;
      speed++;
    }
    return 0;
}
