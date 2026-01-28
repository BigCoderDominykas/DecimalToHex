#include <iostream>

using namespace std;

int main()
{
    long long sk;
    string ivestis;
    int skIlgis = 20;
    const int sistemosPagrindas = 16;
    const char sesioliktainiaiSk[16] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};
    char galutinisSk[20] = {'\0'};
    
    cin>>ivestis;
    
    // Patikriname, ar buvo įvestas sveikas skaičius
    for (int i = 0; i < ivestis.length(); i++)
    {
        if (!isdigit(ivestis[i]) && !(i == 0 && ivestis[i] == '-'))
        {
            cout<<"Klaida - įveskite sveiką skaičių"<<endl;
            return 0;
        }
    }
    
    sk = stoi(ivestis);
    
    // Jei skaičius neigiamas, parašome minuso ženklą ir skaičiavimams atlikti naudojame teigiamą skaičių
    if (sk < 0)
    {
        sk *= -1;
        cout<<'-';
    }
    // Jei įvestas skaičius yra lygus nuliui, jis bus taip žymimas ir šešioliktainėje sistemoje
    if (sk == 0)
    {
        cout<<0<<endl;
        return 0;
    }
    
    while (sk != 0)
    {
        // Einame nuo masyvo galo į pradžią
        skIlgis--;
        
        // Gauname dalybos liekaną ir jos šešioliktainį atitikmenį įrašome į masyvą
        galutinisSk[skIlgis] = sesioliktainiaiSk[sk % sistemosPagrindas];
        
        sk /= sistemosPagrindas;
        
        // Jeigu jau radome visas liekanas, turime rasti ir įrašyti paskutinį dalmenį
        if (sk / sistemosPagrindas == 0)
            galutinisSk[skIlgis - 1] = sesioliktainiaiSk[sk];
    }
    
    // Rezultato spausdinimas į konsolę
    for (int i = 0; i < 20; i++)
    {
        // Jeigu pirmas rezultato skaitmuo yra nulis, to skaitmens spausdinti nereikia
        if (i == skIlgis - 1 && galutinisSk[i] == '0')
            continue;
        
        cout<<galutinisSk[i];
    }
    cout<<endl;
    
    return 0;
}
