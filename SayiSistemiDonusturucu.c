#include <stdio.h>
#include <stdlib.h> // malloc ve free için gerekli
#include <string.h> // strcpy ve strcat için gerekli

// Global boyutu belirle - dönüþüm sonuçlarýný depolamak için
#define BUFFER_SIZE 64

// Fonksiyon prototipleri
void decimalToBase(long long n, int base, char* result);
void reverseString(char* str);

int main() {
    long long decimalSayi; // Kullanýcýdan alýnacak 10'luk tabandaki sayý
    
    // Dönüþüm sonuçlarýný saklamak için diziler (buffer'lar)
    char binaryResult[BUFFER_SIZE];
    char octalResult[BUFFER_SIZE];
    char hexResult[BUFFER_SIZE];

    printf("PROJE NO: 5 - SAYI SISTEMI DONUSTURUCU\n");
    printf("--------------------------------------\n");

    // 1. Aþama: Kullanýcýdan sayýyý al
    printf("Lutfen donusturmek istediginiz 10'luk tabandaki sayiyi giriniz: ");
    if (scanf("%lld", &decimalSayi) != 1) {
        printf("Hata: Gecersiz giris. Lutfen bir tam sayi girin.\n");
        return 1;
    }

    // 2. Aþama: Fonksiyonlarý çaðýrarak dönüþümleri gerçekleþtir
    
    // Binary (Taban 2) Dönüþüm
    decimalToBase(decimalSayi, 2, binaryResult);
    
    // Octal (Taban 8) Dönüþüm
    decimalToBase(decimalSayi, 8, octalResult);
    
    // Hexadecimal (Taban 16) Dönüþüm
    decimalToBase(decimalSayi, 16, hexResult);

    // 3. Aþama: Sonuçlarý ekrana yazdýr
    printf("\n--- Donusum Sonuclarý ---\n");
    printf("Decimal Sayi: %lld\n", decimalSayi);
    printf("Ikilik (Binary): %s\n", binaryResult);
    printf("Sekizlik (Octal): %s\n", octalResult);
    printf("Onaltilik (Hexadecimal): %s\n", hexResult);
    printf("---------------------------\n");

    return 0;
}

/**
 * Decimal sayýyý (n), istenen tabana (base) dönüþtüren ana algoritma.
 * Kalanlarý bulma ve ters çevirme mantýðý kullanýlýr.
 */
void decimalToBase(long long n, int base, char* result) {
    int remainder;
    int i = 0;
    
    // 16'lýk taban için gerekli semboller
    char hexDigits[] = "0123456789ABCDEF"; 
    
    // Sayý 0 ise direkt "0" döndür
    if (n == 0) {
        strcpy(result, "0");
        return;
    }
    
    // Ardýþýk bölme ve kalanlarý alma döngüsü
    while (n > 0) {
        // Kalaný bul (Bu, yeni tabandaki basamaðýmýzdýr)
        remainder = n % base;
        
        // Kalaný (0-15) hexDigits dizisinden uygun karaktere dönüþtür
        result[i++] = hexDigits[remainder];
        
        // Sayýyý tabana böl
        n /= base;
    }
    
    // Sonlandýrma karakterini ekle
    result[i] = '\0';
    
    // Kalanlar tersten toplandýðý için sonucu ters çevir
    reverseString(result);
}

/**
 * Bir karakter dizisini ters çevirir.
 */
void reverseString(char* str) {
    int len = strlen(str);
    int i;
    char temp;

    // Dizinin baþýndan ve sonundan baþlayarak karakterleri yer deðiþtir
    for (i = 0; i < len / 2; i++) {
        temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}
