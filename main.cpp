#include <iostream>
#include"dispositif.h"
#include<stdio.h>
#include<string>
using namespace std;




int main()
{
    Dispositif dispo1;
    cout<< "energie:" << dispo1.energie << endl;
    cout<< "id:" << dispo1.get_id()<< endl;
    Dispositif dispo2(4, 1.3);
    cout<< "energie:" << dispo2.energie << endl;
    cout<< "id:" << dispo2.get_id()<< endl;


   // dispo1.id = 123;
    dispo1.energie=  555.5;
    dispo1.position = "abc";
    dispo1.idRobot =909;
    dispo1.afficher();
    dispo1.set_id(77);
    cout <<"id:" <<dispo1.get_id();


    return 0;
}
