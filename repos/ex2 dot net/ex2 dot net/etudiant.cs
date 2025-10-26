using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace ex2_dot_net
{
    internal class etudiant:personne
    {
       string  CNE;

        public etudiant(int id ,string nom ,string prenom ,string c ):base(id ,nom,prenom)
        {
            CNE = c;
                }
public void affiche()
        {
            Console.WriteLine("le CNE :{0}", CNE );
        }
    }
}
