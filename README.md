# Öğrenci Numarası Denetimi

Gazi Üniversitesi Teknoloji Fakültesi, BMT103 Algoritma ve Programlamaya Giriş dersi dönem projesi. 1. şube, 12. grup, soru 29

Program, `girisler.txt` dosyasındaki öğrenci numaralarını okur, son rakamı doğru olmayanları bulur ve `gecersiz.txt` dosyasına yazar.

## Numara nasıl kontrol ediliyor?

Numaralar `a1b1a2b2a3b3-x` şeklindedir. Tireden sonraki `x`, ilk altı rakamdan hesaplanan denetim rakamıdır.

```
c1 = a1 + b1
c2 = |a2 - b2|
c3 = a3 * b3
```

Bu üç sayının toplamının 10'a bölümünden kalan `x`'e eşitse numara geçerlidir.

Örneğin `104629-1` için 1 + 2 + 18 = 21 çıkar. Kalan 1 olduğu için numara geçerlidir. `104629-3` ise geçersizdir.

## Çalıştırma

### CLion

1. Projeyi CLion ile açın.
2. `Run > Edit Configurations` menüsüne girin.
3. `Working directory` kısmında `girisler.txt` dosyasının bulunduğu klasörü seçin.
4. Programı çalıştırın.

Bu ayar yapılmazsa program dosyayı bulamayıp "Dosya acilamadi" yazabilir.

### Terminal

```bash
gcc main.c -o denetim
./denetim
```

Komutları `girisler.txt` dosyasının bulunduğu klasörde çalıştırın.

## Sonuç

Repodaki `girisler.txt` dosyasında 300 numara var. Program bunların 192'sini geçerli, 108'ini geçersiz buluyor.

## Hazırlayanlar

- Mustafa Kemal Aksu - 26181616024
- Hüseyin Sönmez - 26181616015
- Tunay Topçu - 26181617021
