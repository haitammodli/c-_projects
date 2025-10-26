using System;
using System.Collections.Generic;

namespace entity.Models;

public partial class Etudiant
{
    public string? Nom { get; set; }

    public string? Prenom { get; set; }

    public byte[]? Id { get; set; }

    public byte[]? Phone { get; set; }
}
