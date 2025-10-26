using System.ComponentModel.DataAnnotations;
namespace controle.Models
{
    public class Etudiant
    {
        [Key]
        public int Id { get; set; }
        [Required]
        [StringLength(50)]
        public string Name { get; set; }
        [StringLength(100)]
        public string Description { get; set; }
        public string Filiere { get; set; }
    }
}
