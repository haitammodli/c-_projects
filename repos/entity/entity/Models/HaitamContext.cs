using System;
using System.Collections.Generic;
using Microsoft.EntityFrameworkCore;

namespace entity.Models;

public partial class HaitamContext : DbContext
{
    public HaitamContext()
    {
    }

    public HaitamContext(DbContextOptions<HaitamContext> options)
        : base(options)
    {
    }

    public virtual DbSet<Etudiant> Etudiants { get; set; }

    protected override void OnConfiguring(DbContextOptionsBuilder optionsBuilder)
#warning To protect potentially sensitive information in your connection string, you should move it out of source code. You can avoid scaffolding the connection string by using the Name= syntax to read it from configuration - see https://go.microsoft.com/fwlink/?linkid=2131148. For more guidance on storing connection strings, see https://go.microsoft.com/fwlink/?LinkId=723263.
        => optionsBuilder.UseSqlServer("Server=DESKTOP-S5AG1GM\\SQLEXPRESS; Database=haitam;integrated security=True;TrustServerCertificate=True;");

    protected override void OnModelCreating(ModelBuilder modelBuilder)
    {
        modelBuilder.Entity<Etudiant>(entity =>
        {
            entity
                .HasNoKey()
                .ToTable("etudiant");

            entity.Property(e => e.Id)
                .HasMaxLength(50)
                .IsFixedLength()
                .HasColumnName("id");
            entity.Property(e => e.Nom)
                .HasMaxLength(10)
                .IsFixedLength()
                .HasColumnName("nom");
            entity.Property(e => e.Phone)
                .HasMaxLength(50)
                .IsFixedLength()
                .HasColumnName("phone");
            entity.Property(e => e.Prenom)
                .HasMaxLength(10)
                .IsFixedLength()
                .HasColumnName("prenom");
        });

        OnModelCreatingPartial(modelBuilder);
    }

    partial void OnModelCreatingPartial(ModelBuilder modelBuilder);
}
