# C++ Geometrik Şekil Çizici

Bu proje, kullanıcının seçimine ve belirlediği satır sayısına göre terminal ekranında çeşitli geometrik şekiller (üçgen ve baklava dilimi) oluşturan interaktif bir **C++** konsol uygulamasıdır.

## 🚀 Proje Özellikleri

* **Dinamik Şekil Seçimi:** Üç farklı geometrik şekil arasından seçim yapabilme:
    * `0`: Normal Üçgen (Eşkenar görünümlü)
    * `1`: Sağa Yaslı Dik Üçgen
    * `2`: Baklava Dilimi
* **Hatalı Giriş Kontrolü:** Kullanıcı `0, 1, 2` dışında geçersiz bir seçim yaparsa program hata mesajı verir ve doğru giriş yapana kadar döngü içinde tekrar sorar.
* **Ölçeklenebilirlik:** Kullanıcı, çizilecek şeklin boyutunu (satır sayısını) dilediği gibi belirleyebilir.
* **Yeniden Çalıştırma Desteği:** Şekil çizildikten sonra program kapanmaz; kullanıcıya tekrar çizim yapmak isteyip istemediği sorulur (`e` tuşu ile devam edilebilir).

## 🛠️ Teknik Detaylar ve Mantık

Programın temel işleyişi şu C++ yapıları üzerine kurulmuştur:
* **İç İçe Döngüler:** Şekillerin satır ve sütunlarını (boşluklar ve yıldızlar) yönetmek için iç içe `for` döngüleri kullanılmıştır.
* **Karar Yapıları:** Kullanıcı seçimlerini yönetmek için `switch-case` ve hata kontrolleri için `if-else` kullanılmıştır.
* **Kontrol Döngüleri:** Programın sürekliliği ve veri doğrulaması için `do-while` blokları tercih edilmiştir.

## 📝 Örnek Kullanım Akışı

Program çalıştığında terminaldeki süreç şu şekilde görünür:

```text
Lutfen Yapmak istediginiz cokgenin seklini seciniz
0-Normal ucgen
1-Dik ucgen
2-Baklava Dilimi
Seciminiz : 2

Olusturulacak seklin satir sayisini giriniz: 3
sekil olusturuluyor...

    *
   ***
  *****
   ***
    *

yeniden cizim yaptirmak isterseniz 'e' ye basiniz...
```

---
### Geliştirici Notu
Bu uygulama, C++ dilinde algoritma geliştirme ve döngü mantığını pekiştirme amacıyla hazırlanmıştır.