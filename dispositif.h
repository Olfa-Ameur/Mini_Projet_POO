#ifndef DISPOSITIF_H_INCLUDED
#define DISPOSITIF_H_INCLUDED
#include<string>
using namespace std;


class Dispositif
{
   private:
   int id ;
   public:
   int idRobot;
   string position;
   float energie;
   void afficher();
   int get_id();
   void set_id( int a);
   Dispositif();
   Dispositif(int id_1, float energie_1);


};



#endif // DISPOSITIF_H_INCLUDED
