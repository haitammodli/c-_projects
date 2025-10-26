using Microsoft.AspNetCore.Mvc;

namespace stagiere.Controllers
{
    public class StController : Controller
    {
        public IActionResult Index()
        {
            return View();
        }
    }
}
