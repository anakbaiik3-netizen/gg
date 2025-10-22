#include <stdio.h>
#include <time.h>

int main() {
    int day, month, year;
    struct tm waktu = {0};
    while(1){
  do{
    printf("Masukkan tanggal (format: dd mm yyyy): ");
    scanf("%d %d %d", &day, &month, &year);
    if(day>31){
     printf("tanggal invalid");}
     else if(month>12){
     printf ("bulan invalid");}
     else if (day>31 && month>12){
     printf("tanggal dan bulan invalid");}
     printf("\n");
     }while(day>31||month>12);
    waktu.tm_mday = day;
    waktu.tm_mon = month - 1;   
    waktu.tm_year = year - 1900; 
   const char *hari[] = {"Minggu", "Senin", "Selasa", "Rabu", "Kamis", "Jumat", "Sabtu"};
   const char *bulan[] = {"Januari", "Februari", "Maret", "April", "Mei", "Juni",
                          "Juli", "Agustus", "September", "Oktober", "November", "Desember"};
    time_t t= mktime(&waktu);
    printf("hari %s, %02d %s %d", hari[waktu.tm_wday] ,day, bulan[month-1], year);
    printf("\n");
    }
    return 0;
}