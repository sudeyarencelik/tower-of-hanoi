#include <stdio.h>
#include <stdlib.h>

void diskiHareketEttir(int toplamDiskSayisi, int baslangicCubugu, int hedefCubugu, int geciciCubuk);

int main(void )
{
    diskiHareketEttir(3, 1, 3, 2);
    return 0;
}

void diskiHareketEttir(int toplamDiskSayisi, int baslangicCubugu, int hedefCubugu, int geciciCubuk)
{
    if (toplamDiskSayisi == 1)
    {
        printf("* (%d -> %d): Bir disk %d. cubuktan %d. cubuga tasindi.\n", baslangicCubugu, hedefCubugu, baslangicCubugu, hedefCubugu);
        return;
    }
    diskiHareketEttir(toplamDiskSayisi - 1, baslangicCubugu, geciciCubuk, hedefCubugu);
    printf("* (%d -> %d): Bir disk %d. cubuktan %d. cubuga tasindi.\n", baslangicCubugu, hedefCubugu, baslangicCubugu, hedefCubugu);
    diskiHareketEttir(toplamDiskSayisi - 1, geciciCubuk, hedefCubugu, baslangicCubugu);
}
