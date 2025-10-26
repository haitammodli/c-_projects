using controle.Models;
using Microsoft.AspNetCore.Http;
using Microsoft.AspNetCore.Mvc;
using Microsoft.EntityFrameworkCore;

namespace controle.Controllers
{
    public class FormateurController : Controller
    {
        DataBaseContext DB;
        public FormateurController(DataBaseContext D200)
        {
            DB = D200;
        }
        // GET: Formateur
        public ActionResult Index()
        {
            var formateur = DB.formateurs.ToList();
            return View(formateur);
        }

        // GET: Formateur/Details/5
        public ActionResult Details(int id)
        {
            return View(DB.formateurs.Find(id));
        }

        // GET: Formateur/Create
        public ActionResult Create()
        {
            return View();
        }

        // POST: Formateur/Create
        [HttpPost]
        [ValidateAntiForgeryToken]
        public ActionResult Create(Formateur formateur)
        {
            try
            {
                DB.formateurs.Add(formateur);
                DB.SaveChanges();
                return RedirectToAction(nameof(Index));
            }
            catch
            {
                return View();
            }
        }

        // GET: Formateur/Edit/5
        public ActionResult Edit(int id)
        {
            return View(DB.formateurs.Find(id));
        }

        // POST: Formateur/Edit/5
        [HttpPost]
        [ValidateAntiForgeryToken]
        public ActionResult Edit(int id, Formateur formateur)
        {
            try
            {
                DB.Entry(formateur).State = EntityState.Modified;
                DB.SaveChanges();

                return RedirectToAction(nameof(Index));
            }
            catch
            {
                return View();
            }
        }

        // GET: Formateur/Delete/5
        public ActionResult Delete(int id)
        {
            return View(DB.formateurs.Find(id));
        }

        // POST: Formateur/Delete/5
        [HttpPost]
        [ValidateAntiForgeryToken]
        public ActionResult Delete(int id, Formateur formateur)
        {
            try
            {
                DB.formateurs.Remove(formateur);
                DB.SaveChanges();

                return RedirectToAction(nameof(Index));
            }
            catch
            {
                return View();
            }
        }
    }
}
