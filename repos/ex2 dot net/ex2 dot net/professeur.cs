using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;

namespace ex2_dot_net
{
    internal class professeur : employe
    {
        string specialite;

        public professeur(int id, string n, string p, double c, string sp) : base(id, n, p, c)
        {
            specialite = sp;
        }
        public void affiche()
        {
            Console.WriteLine("la specialite {0}", specialite);
        }
    }
}
