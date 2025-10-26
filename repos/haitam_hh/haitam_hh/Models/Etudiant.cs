using System.ComponentModel.DataAnnotations;

namespace haitam_hh.Models
{
    public class Etudiant
    {
        [Key]
        public int Id { get; set; }
        public string Name { get; set; }
        public string Description { get; set; }

        public string Telephone { get; set; }
        public virtual House House { get; set; }    
    }
}
