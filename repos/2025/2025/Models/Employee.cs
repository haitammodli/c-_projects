namespace _2025.Models
{
    public class Employee : UserActivity
    {
        public int Id { get; set; }
        public string First_Name { get; set; }
        public string Last_Name { get; set; }
        public string Fullname => $"{First_Name} {Last_Name}";
        public string Phone_number { get; set; }
        public string Email { get; set; }
        public string Address { get; set; }
        public string City { get; set; }
        public DateTime Dateofbirth { get; set; }
        public string Departement { get; set; }
    }
}
