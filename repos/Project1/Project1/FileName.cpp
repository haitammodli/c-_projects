#include <iostream>
#include <vector>
using namespace std;

int main()
{
    
    double m, s=0;
    int i,a;

    cout << "entre le size de tableau";
    cin >> a;
    vector<double>notes(a);

    for (i = 0; i < a; i++)
    {
        cout << "saisir valeur";
        cin >> notes[i];
        s = s + notes[i];
    }
    m = s / a;
    std::cout <<"moyenne est "<< m << std::endl;



    return 0;
}
