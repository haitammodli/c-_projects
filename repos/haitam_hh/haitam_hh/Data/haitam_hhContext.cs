using System;
using System.Collections.Generic;
using System.Linq;
using System.Threading.Tasks;
using Microsoft.EntityFrameworkCore;
using haitam_hh.Models;

namespace haitam_hh.Data
{
    public class haitam_hhContext : DbContext
    {
        public haitam_hhContext (DbContextOptions<haitam_hhContext> options)
            : base(options)
        {
        }

        public DbSet<haitam_hh.Models.Etudiant> Etudiant { get; set; } = default!;
        public DbSet<haitam_hh.Models.House> House { get; set; } = default!;
    }
}
