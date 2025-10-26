namespace dot_net.Models
{
    public class Etudiant
    {
        public int Id { get; set; }
        public string Nom {  get; set; }
        public string Prenom { get; set; }
        public int Age { get; set; }
        public string Filiere { get; set; }

        public Etudiant(int i, string n,string p,int a ,string f) {
         Id = i;
            Nom = n;    
            Prenom = p;
            Age = a;
            Filiere = f;
        
        }
    }
  
}
