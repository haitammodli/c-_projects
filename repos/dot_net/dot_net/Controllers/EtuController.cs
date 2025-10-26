using dot_net.Models;
using Microsoft.AspNetCore.Mvc;

namespace dot_net.Controllers
{
    public class EtuController : Controller
    {
        public IActionResult Index()
        {
            return View();
        }
        public ActionResult afficher()
        {
            List<Etudiant> list = new List<Etudiant>();
            Etudiant e1 = new Etudiant(1,"haitam","modli",20,"it");
            Etudiant e2 = new Etudiant(2, "youssef", "otto", 21, "management");
            list.Add(e1);
            list.Add(e2);
            ViewBag.Et = list;
                return View();
        }
    }
}
