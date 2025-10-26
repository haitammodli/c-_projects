using System.ComponentModel.DataAnnotations;

namespace books.Models.Domain
{
    public class Genre
    {
        public int Id { get; set; }
        [Required]
        public string Name { get; set; }
    }
}
