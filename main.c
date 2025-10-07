#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

int gameSuit();

void kemenangan(int komputer, int user);
void kemenangan2(int pemilikUser, int pemilikComputer);

int main(){

    srand(time(NULL));

    char user[] = "";

    printf("-- Selamat Datang dipermainan campuran --\n");
    printf("Masukkan username anda: ");
    scanf("%s", user);

    printf("\n");

    int pilihGame = 0;

    printf("Halo %s! Silakan pilih game", user);
    int game = gameSuit();

    //GAME GUNTING BATU;
    int pilihanUser();
    int pilihanComputer();

    //GAME MANUSIA GAJAH SEMUT
    int userPilihan();
    int computerPilihan();


    printf("\n");

    if(game == 1){
        int milih = 0;

        do{
        int komputer = pilihanComputer();
        int user = pilihanUser();

        switch(user){
            case 1:
            printf("Kamu memilih Gunting\n");
            break;

            case 2:
            printf("Kamu memilih Batu\n");
            break;

            case 3:
            printf("Kamu meilih Kertas\n");
            break;
        }
        

        switch(komputer){
            case 1: 
            printf("Komputer memilih Gunting\n");
            break;

            case 2:
            printf("Komputer memilih Batu\n");
            break;

            case 3:
            printf("Komputer memilih Kertas\n");
            break;

        }

        printf("===================\n");

        kemenangan(user, komputer);
        printf("\n");
        printf("Main lagi? 5(Y)/6(N): ");
        scanf("%d", &milih);

        printf("\n");

        } while (milih == 5);

        return 0;

    } else if(game == 2){
        int milih = 0;
        
        do{
        int pemilikUser = userPilihan();
        int pemilikComputer = computerPilihan();

        switch(pemilikUser){
            case 1:
            printf("Kamu memilih Manusia\n");
            break;

            case 2:
            printf("Kamu memilih Gajah\n");
            break;

            case 3:
            printf("Kamu meilih Semut\n");
            break;
        }
        

        switch(pemilikComputer){
            case 1: 
            printf("Komputer memilih Manusia\n");
            break;

            case 2:
            printf("Komputer memilih Gajah\n");
            break;

            case 3:
            printf("Komputer memilih Semut\n");
            break;
        }


        printf("===================\n");

        kemenangan2(pemilikUser, pemilikComputer);
        printf("\n");
        printf("Main lagi? 5(Y)/6(N): ");
        scanf("%d", &milih);

        printf("\n");

        } while (milih == 5);

        return 0;

    } else {
        int milih = 0;

        do{
        char pertanyaan[5][1000] = {"1. Negara swiss dipanggil sebagai negara yang?",
                                   "2. Negara yang sangat maju dalam bidang teknologi indonesia adalah?",
                                    "3. Siapa yang mempunyai julukan sebagai Bapak teknologi?",
                                    "4. Siapa yang mengatasi inflasi saat Indonesia terpuruk dalam ekonomi?",
                                    "5. Siapa yang mempunyai julukan Bapak pendidikan?"};
        
        char opsi[5][400] = {"A. Terindah dan Terbersih\nB. Terkotor\nC. Lambat Techno",
                            "A. China\nB. Indonesia\nC. India",
                            "A. B.J Habibie\nB. Soeharto\nC. Soekarno",
                            "A. Soekarno\nB. Gusdur\nC. B.J Habibie",
                            "A. Ki Hajar Dewantara\nB. Achmad Soebardjo\nC. Soedirman"};
        
        char kunciJawaban[] = {'A', 'A', 'A', 'C', 'A'};

        char pilihan = '\0';
        int jawabanBenar = 0;

        for(int i = 0; i < 5; i++){
            printf("\n%s\n", pertanyaan[i]);
            printf("\n%s\n", opsi[i]);
            printf("Jawabanmu: ");
            scanf(" %c", &pilihan);

            if(pilihan == kunciJawaban[i]){
                printf("\nJAWABANMU BENAR!\n");
                jawabanBenar++;
            } else {
                printf("\nJAWABANMU SALAH\n");
            }

        }
        printf("Kamu menjawab %d dari 5 soal", jawabanBenar);
        
        if(jawabanBenar == 5){
            printf("\nNilaimu 100!");
        } else if (jawabanBenar == 4){
            printf("\nNilaimu 90");
        } else {
            printf("\nNilaimu 40!");
        } 

        printf("\n");
        printf("Main lagi? 5(Y)/6(N): ");
        scanf("%d", &milih);

        printf("\n");

        } while (milih == 5);

    }


    return 0;
}

void kemenangan2(int pemilikUser, int pemilikComputer){

    if(pemilikUser == pemilikComputer){
        printf("SERI!");
    } else if (pemilikUser == 1 && pemilikComputer == 3 || pemilikUser == 2 && pemilikUser == 1 || pemilikUser == 3 && pemilikComputer == 2){
        printf("KAMU MENANG!");
    } else {
        printf("KOMPUTER MENANG!");
    }


}

int computerPilihan(){
    return (rand() % 3) + 1;
}

int userPilihan(){
    int userPilihan = 0;

    do{
    printf("=== Game Manusia Gajah Semut ===\n");
    printf("\n1. Manusia\n2. Gajah\n3. Semut");
    printf("\nPilihanmu: ");
    scanf("%d", &userPilihan);

    printf("\n");

    } while (userPilihan < 1 || userPilihan > 3);

}


//GAME BATU GUNTING KERTAS
void kemenangan(int user, int komputer){

    if(user == komputer){
        printf("SERI!");
    } else if (user == 1 && komputer == 3 || user == 2 && komputer == 1 || user == 3 && komputer == 2){
        printf("KAMU MENANG!");
    } else {
        printf("KOMPUTER MENANG!");
    }

}

int pilihanComputer(){
    return (rand() % 3) + 1;
}

int pilihanUser(){
    int userPilih = 0;

    do{
    printf("=== Game Gunting Batu Kertas ===\n");
    printf("\n1. Gunting\n2. Batu\n3. Kertas");
    printf("\nPilihanmu: ");
    scanf("%d", &userPilih);

    printf("\n");

    } while (userPilih < 1 || userPilih > 3);

    return 0;
}

int gameSuit(){
    
    int milih = 0;

    printf("\n1. Gunting batu kertas\n2. Gajah semut manusia\n3. Quiz game\n");
    printf("Pilihanmu: ");
    scanf("%d", &milih);

    return milih;
}