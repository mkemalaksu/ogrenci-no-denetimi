# Öğrenci Numarası Denetimi

`girisler.txt` dosyasındaki öğrenci numaralarını okuyup denetim rakamını kontrol eden ve geçersiz numaraları `gecersiz.txt` dosyasına yazan C programı.

## Grup üyeleri

| Ad Soyad | Öğrenci No |
|---|---|
| Mustafa Kemal Aksu | 26181616024 |
| Hüseyin Sönmez | 26181616015 |
| Tunay Topçu | 26181617021 |

## Problem

Öğrenci numaraları `a1b1a2b2a3b3-x` biçimindedir. `x`, denetim rakamıdır.

- `c1 = a1 + b1`
- `c2 = |a2 - b2|`
- `c3 = a3 * b3`

`(c1 + c2 + c3) % 10` değeri `x`'e eşitse numara geçerlidir.

**Örnek:** `104629-1` için `c1 = 1 + 0 = 1`, `c2 = |4 - 6| = 2`, `c3 = 2 * 9 = 18`. Toplam 21, 10'a bölümünden kalan 1 olduğu için numara geçerlidir.

## Dosyalar

| Dosya | Açıklama |
|---|---|
| `main.c` | Programın kaynak kodu |
| `girisler.txt` | Kontrol edilecek 300 öğrenci numarası |
| `gecersiz.txt` | Programın bulduğu geçersiz numaralar |

## Çalıştırma

```bash
gcc main.c -o denetim
./denetim
```

Program, `girisler.txt` ile aynı klasörde çalıştırılmalıdır.

## Sonuç

| Toplam | Geçerli | Geçersiz |
|---|---|---|
| 300 | 192 | 108 |
