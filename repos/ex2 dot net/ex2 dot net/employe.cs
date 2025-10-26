using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace ex2_dot_net
{
    internal class employe:personne
    {
        double salaire;

        public employe(int id, string nom, string prenom ,double s): base(id, nom, prenom)
        {
            salaire = s;
        }
        public void affiche()
        {
            Console.WriteLine("le salaire {0}", salaire);
        }
    }
    
}
