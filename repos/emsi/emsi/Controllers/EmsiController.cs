using Microsoft.AspNetCore.Mvc;

namespace emsi.Controllers
{
    public class EmsiController : Controller
    {
        public IActionResult Index()
        {

            return View();
        }
        [HttpGet]
        public IActionResult Cal()
        {
            return View();
        }
        [HttpPost]
        public IActionResult Cal(int nb1, int nb2)
        {
            int somme = nb1 + nb2;
            ViewBag.somme = somme;
            ViewBag.nb1 = nb1;
            ViewBag.nb2 = nb2;
            return View();
        }
    }
}
