using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace ex2_dot_net
{
    internal class personne
    {
        int ID;
        string nom;
        string prenom;

        public personne(int i,string n,string p)
        {
                
        }
        public void affiche()
        {
            Console.WriteLine("ID :{0} le nom complet :{1} {2}", ID, prenom, nom);
        }
    }
}
