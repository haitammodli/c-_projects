using System.ComponentModel.DataAnnotations;

namespace controle.Models
{
    public class Formateur
    {
        [Key]
        public int Id { get; set; }
        [Required]
        [StringLength(50)]
        public string Nom { get; set; }

        public string Grade { get; set; }
        [StringLength(10)]
        public string Tel { get; set; }

        public string Specialite { get; set; }
    }
}