using System.ComponentModel.DataAnnotations;

namespace employe.Models
{
    public class Employe
    {
        [Key]
        public int Id { get; set; }
        [Required]
        [StringLength(50)]
        public string Name { get; set; }
        
        public string Fonction { get; set; }
    }
}
