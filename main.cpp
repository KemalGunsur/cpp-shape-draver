#include <iostream>

using namespace std;

int main()
{

  // DEĞİŞKENLER
  int secim, satir;
  char tekrar;
  // PROGRAMA GİRİŞ
  do
  {
    cout << "Lutfen Yapmak istediginiz cokgenin seklini seciniz" << endl
         << "0-Normal ucgen" << endl
         << "1-Dik ucgen" << endl
         << "2-Baklava Dilimi" << endl
         << "Seciminiz : ";
    do
    {
      cin >> secim;
      if (secim < 0 || secim > 2)
      {
        cout << "Gecersiz bir sayi girdiniz!" << endl <<"Lutfen Gecerli bir sayi giriniz: ";
      }
    } while (secim < 0 || secim > 2);

    cout << "Olusturulacak seklin satir sayisini giriniz:";
    cin >> satir;
    cout << "sekil olusturuluyor" << endl;

//SWTİCH CASE İÇERİSİNE FOR DÖNGÜSÜ VE ŞEKİLLERİ OLUŞTURMA ADIMLARI

    switch (secim)
    {
    case 0:
      cout << "Seciminiz normal ucgen devam ediliyor" << endl;
      for (int a = 1; a <= satir; a++)
      {
        // Boşlukları bas (Sola boşluk ekleyerek ortalama)
        for (int b = 1; b <= satir - a; b++)
        {
          cout << " ";
        }
        // Yıldızları bas (2n-1 kuralı)
        for (int c = 1; c <= (2 * a - 1); c++)
        {
          cout << "*";
        }
        cout << endl;
      }

      break;
    case 1:
      cout << "Seciminiz dik ucgen devam ediliyor" << endl;
      for (int a = 1; a <= satir; a++)
      {
        for (int b = 1; b <= satir - a; b++)
        {
          cout << " ";
        }
        for (int c = 1; c <= a; c++)
        {
          cout << "*";
        }
        cout << endl;
      }

      break;
    case 2:
      cout << "Seciminiz baklava dilimi devam ediliyor" << endl;
      cout << "Baklava Dilimi:" << endl;
      // ÜST KISIM
      for (int a = 1; a <= satir; a++)
      {
        for (int b = 1; b <= satir - a; b++)
          cout << " ";
        for (int c = 1; c <= (2 * a - 1); c++)
          cout << "*";
        cout << endl;
      }
      // ALT KISIM (ortayı iki kere bastırmamak için a yı bir azaltıp devam ettiriyorum)
      for (int a = satir - 1; a >= 1; a--)
      {
        for (int b = 1; b <= satir - a; b++)
          cout << " ";
        for (int c = 1; c <= (2 * a - 1); c++)
          cout << "*";
        cout << endl;
      }

      break;
    }
    cout<<"yeniden cizim yaptirmak isterseniz 'e' ye basiniz cikmak icin herhangi bir sey tuslayiniz: ";
    cin>>tekrar;
  } while (tekrar == 'e' || tekrar == 'E');

  return 0;
}