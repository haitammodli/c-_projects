using controle.Models;
using Microsoft.AspNetCore.Http;
using Microsoft.AspNetCore.Mvc;
using Microsoft.EntityFrameworkCore;

namespace controle.Controllers
{
    public class EtudiantController : Controller
    {
        DataBaseContext DB;
        public EtudiantController(DataBaseContext D200)
        {
            DB = D200;
        }
        // GET: Etudiant
        public ActionResult Index()
        {
            var etudiant = DB.etudiants.ToList();
            return View(etudiant);
        }

        // GET: Etudiant/Details/5
        public ActionResult Details(int id)
        {
            return View(DB.etudiants.Find(id));
        }

        // GET: Etudiant/Create
        public ActionResult Create()
        {
            return View();
        }

        // POST: Etudiant/Create
        [HttpPost]
        [ValidateAntiForgeryToken]
        public ActionResult Create(Etudiant etudiant)
        {
            try
            {
                DB.etudiants.Add(etudiant);
                DB.SaveChanges();
                return RedirectToAction(nameof(Index));
            }
            catch
            {
                return View();
            }
        }

        // GET: Etudiant/Edit/5
        public ActionResult Edit(int id)
        {
            return View(DB.etudiants.Find(id));
        }

        // POST: Etudiant/Edit/5
        [HttpPost]
        [ValidateAntiForgeryToken]
        public ActionResult Edit(int id, Etudiant etudiant)
        {
            try
            {
                DB.Entry(etudiant).State = EntityState.Modified;
                DB.SaveChanges();
                return RedirectToAction(nameof(Index));
            }
            catch
            {
                return View();
            }
        }

        // GET: Etudiant/Delete/5
        public ActionResult Delete(int id)
        {
            return View(DB.etudiants.Find(id));
        }

        // POST: Etudiant/Delete/5
        [HttpPost]
        [ValidateAntiForgeryToken]
        public ActionResult Delete(int id, Etudiant etudiant)
        {
            try
            {
                DB.etudiants.Remove(etudiant);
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
