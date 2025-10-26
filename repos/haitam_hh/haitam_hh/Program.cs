using Microsoft.EntityFrameworkCore;
using Microsoft.Extensions.DependencyInjection;
using haitam_hh.Data;
var builder = WebApplication.CreateBuilder(args);
builder.Services.AddDbContext<haitam_hhContext>(options =>
    options.UseSqlServer(builder.Configuration.GetConnectionString("haitam_hhContext") ?? throw new InvalidOperationException("Connection string 'haitam_hhContext' not found.")));

// Add services to the container.
builder.Services.AddControllersWithViews();

var app = builder.Build();

// Configure the HTTP request pipeline.
if (!app.Environment.IsDevelopment())
{
    app.UseExceptionHandler("/Home/Error");
    // The default HSTS value is 30 days. You may want to change this for production scenarios, see https://aka.ms/aspnetcore-hsts.
    app.UseHsts();
}

app.UseHttpsRedirection();
app.UseStaticFiles();

app.UseRouting();

app.UseAuthorization();

app.MapControllerRoute(
    name: "default",
    pattern: "{controller=Home}/{action=Index}/{id?}");

app.Run();
