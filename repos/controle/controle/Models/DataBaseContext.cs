using Microsoft.Identity.Client;
using Microsoft.EntityFrameworkCore;

namespace controle.Models
{
    public class DataBaseContext : DbContext
    {
        public DbSet<Etudiant> etudiants { get; set; }
        public DbSet<Formateur> formateurs { get; set; }
        public DataBaseContext(DbContextOptions<DataBaseContext> options) : base(options)
        {

        }
    }
}
