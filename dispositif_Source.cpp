#include"dispositif.h"
#include <iostream>
#include<stdio.h>
#include<string>
using namespace std;

 void Dispositif :: afficher()
   {
       //cout<<"id:"<< id << endl;

       cout<<"idRobot:"<< idRobot  << "\n";
       cout<<"position:"<< position << "\n" ;
       cout<<"energie:"<< energie  << "\n";


   }
 int Dispositif :: get_id()
    {
        return id;
    }
 void Dispositif :: set_id( int a)
{
    id = a;
}

Dispositif :: Dispositif()
{
    id = 0;
    energie = 0;
}
Dispositif :: Dispositif(int id_1, float energie_1)
{
    id = id_1;
    energie = energie_1;
}
