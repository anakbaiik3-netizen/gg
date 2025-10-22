#include <stdio.h>
#include <time.h>

int main(){
 time_t t;
 struct tm now;
 char *hari[100]={"Minggu","Senin","Selasa","Rabu","kamis", "Jumat", "Sabtu"};
 char *bulan[100]={"Januari","februari","Maret","April","mei","Juni","juli","Agustus","September","Oktober","November","Desember"};
 
 t =time(NULL);
 now=*localtime(&t);
 
 printf("%s/",hari[now.tm_wday]);
 printf("%d-",now.tm_mday);
 printf("%s-",bulan[now.tm_mon+1]);
 printf("%d\n",now.tm_year+1900);
 printf("%02d:%02d:%02d",now.tm_hour,now.tm_min,now.tm_sec);
 }