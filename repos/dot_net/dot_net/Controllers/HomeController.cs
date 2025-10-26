using Microsoft.AspNetCore.Http;
using Microsoft.AspNetCore.Mvc;

namespace dot_net.Controllers
{
    public class HomeController : Controller
    {
        public IActionResult Index()
        {
            return View();
        }
        public IActionResult Etudiant()
        {
            string nom = "haitam";
            ViewBag.hhh = nom;
            ViewData["hh"] = "modli";
            TempData["h"] = "3antiz";
            //HttpContext.Session.SetString("hhhh", "damn");
            // ViewBag.var = HttpContext.Session.GetString("hhhh");
            List<string> list = new List<string>();
            list.Add("haitam");
            list.Add("modli");
            ViewBag.nn = list;
            return View();
        }
    }
}
