using Microsoft.EntityFrameworkCore;

namespace employe.Models
{
    public class DataBaseContext:DbContext
    {
        public DbSet<Employe> employes { get; set; }
        public DataBaseContext(DbContextOptions<DataBaseContext> options) : base(options) 
        {
            
        }
    }
}
