#include <stdio.h>


int main () {
    FILE *girisler;// FILE tipinde pointer tanimliyoruz dosyamizin bilgileri bu adrese kayit edilecek
    FILE *gecersiz;//islemleri bu pointerleri kullanarak yapiyoruz

    girisler = fopen("girisler.txt", "r");//dosyayi okuma modunda actim
    gecersiz = fopen("gecersiz.txt", "w");//dosyayi yazma modunda actim

    if (girisler == NULL) {
        printf("Dosya acilamadi\n");
    } else {
        char line[255];
        int c1, c2, c3;

        //fgets(line, sizeof(line), girisler); kodu ile girisler.txt icerisindeki bilgileri while dongusuyle line line alip line dizisine kaydettim
        while (fgets(line, sizeof(line), girisler)) {
            for (int i = 0; i < 6; ++i) {
                line[i] -= '0';//line dizisi icerisindeki ilk 6 sayi karakterini integer sayilara donusturdum ('3' -> 51, '0' -> 48 ; '3' - '0' = 3)
            }
            line[7] -= '0';

            //sorudaki islemler:
            c1 = line[0] + line[1];
            c2 = line[2] - line[3] < 0 ? line[3] - line[2] : line[2] - line[3];
            c3 = line[4] * line[5];

            //Sorudaki kontrol kismi:
            if ((c1+c2+c3) % 10 == line[7]) {
                printf("Gecerli\n");
            } else {
                for (int i = 0; i < 6; ++i) {
                    line[i] += '0';//sayilari geri karakterlere donusturdum
                }
                line[7] += '0';

                printf("Gecersiz: %s", line);
                fprintf(gecersiz, "%s", line);//fprintf(); ile gecersiz.txt icerisine gecersiz numaralari yazdirdim
            }
        }
        fclose(girisler);
        fclose(gecersiz);
    }
}