using System.ComponentModel.DataAnnotations;
using System.ComponentModel.DataAnnotations.Schema;

namespace haitam_hh.Models
{
    public class House
    {
        [Key]
        public int Id { get; set; }
        public string Adresse { get; set; }
        public int IdEtudiant { get; set; }
        [ForeignKey(nameof(IdEtudiant))]
        public virtual Etudiant etudiant {get ; set;}
    }
}
