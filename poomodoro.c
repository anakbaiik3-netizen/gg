#include <stdio.h>
#include <unistd.h>
#include <windows.h>
#include <conio.h>

void countdown(int menit, int detik) {
    while (menit >=0){
        while (detik >=0){
            printf("\rsisa waktu: %d menit %02d detik", menit,detik);
            fflush(stdout);
            sleep(1);
            detik--;
            if (_kbhit()) {
                char ch = _getch();
                if (ch=='p'){
                    printf("\n\n<<PAUSED>> Tekan 'r' untuk resume\n\n");
                    while(1) {
                        if (_kbhit()&& _getch()== 'r') {
                            printf("\n<<RESUME>>\n"); break;
                        }
                    }
                } else if (ch == 'q') {
                    printf("\n === Timer Dihentikan ===\n");
                    return;
                }
            }
        }
        menit--;detik=59;
    }
    printf("\nwaktu habis\n");  
    Beep(1000,300);
    Beep(1500,500);
}


int main() {
    while(1) {
    int fokus_menit= 25;
    int fokus_detik = 00;
    int istirahat_menit = 5;
    int istirahat_detik = 00;
    int istirahat_panjang_menit = 10;
    int istirahat_panjang_detik = 00;
    
    for (int sesi = 1;sesi <= 4; sesi++) {
        printf("\n=== SESI FOKUS %d===\n", sesi); countdown(fokus_menit,fokus_detik); 
        if(sesi <4) {
            printf("istrahat sebentar\n"); countdown(istirahat_menit, istirahat_detik);
        } else {
            printf("istrahat panjang\n"); countdown(istirahat_panjang_menit, istirahat_panjang_detik);
        }
    }
    printf("\n yeeaayy selesai!!! Pomodoro selesai 4 sesi\n");
    Beep(2500,2000);

  } return 0;
}

    