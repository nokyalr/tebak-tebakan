#include<stdio.h>
#include <string.h>
#include<stdlib.h>
#include<time.h>
#include<conio.h>
#include<windows.h>
#include <stdbool.h>
#define warna_semula "\x1b[0m"
#define warna_merah "\x1b[31m"
#define warna_hijau "\x1b[32m"
#define warna_kuning "\x1b[33m"
#define warna_biru "\x1b[34m"
#define warna_cyan "\x1b[36m"
#define warna_magenta "\x1b[35m"


void menu_utama() {
    system("cls");
    printf("%s",warna_magenta);
    printf("======================================\n");
    printf("==                                  ==\n");
    printf("=    G A M E  T E B A K  A N G K A   =\n");
    printf("==                                  ==\n");
    printf("======================================\n\n");
    printf("%s",warna_semula);
    printf( "Pilih Level\n" );
    printf(warna_hijau "1. Gampang (1-10)\n");
    printf("2. Lumayan (1-50)\n" warna_semula);
    printf(warna_kuning "3. Susah (1-100)\n" warna_semula);
    printf(warna_merah "4. Extreme (1-1000)\n" warna_semula);
    printf(warna_cyan "5. Kembali ke menu utama\n" warna_semula);
    printf("--> ");
}

int pilih_nyawa() {
    int nyawa;

    do {
        system("cls");
        printf(warna_biru "Pilih nyawa yang diinginkan\n" warna_semula);
        printf(warna_hijau"1. 50 nyawa\n" warna_semula);
        printf(warna_kuning "2. 20 nyawa\n");
        printf("3. 10 nyawa\n" warna_semula);
        printf(warna_merah "4. 5 nyawa\n");
        printf("5. 1 nyawa\n\n" warna_semula);
        printf("--> ");
        scanf("%d", &nyawa);

        switch (nyawa) {
        case 1:
            return 50;
            break;
        case 2:
            return 20;
            break;
        case 3:
            return 10;
            break;
        case 4:
            return 5;
            break;
        case 5:
            return 1;
            break;
        default:
            printf(warna_biru "Input yang dimasukkan diluar konteks\n" warna_semula);
            system("pause");
            continue;
        }
    } while (1);
}

void mulai_game(int level, char nama[] ) {
    int angkareal, tebakan, selisih, nyawa;
    char opsi;
    angkareal = rand() % level + 1;

    nyawa = pilih_nyawa();
    int awal_nyawa = nyawa;
    
    system("cls");
    printf("========== %s ==========\n", nama);
    printf(warna_biru "Masukkan angka 0 bila ingin menyerah :)\n\n" warna_semula);

    do {
        printf("Masukkan tebakan Anda: ");
        scanf("%d", &tebakan);

        if (tebakan < 0 || tebakan > level) {
            printf(warna_biru "Input yang dimasukkan diluar konteks\n" warna_semula);
            continue;
        }

        if (tebakan == 0) {
            printf(warna_biru "Waduh, udah nyerah aja nih...\n(tekan apapun untuk kembali ke menu utama)\n" warna_semula);
            system("pause");
            break;
        }

        selisih = abs(angkareal - tebakan);

        if (selisih < level * 0.05 && selisih > 0 && nyawa > 1) {
            printf(warna_merah "Sangat Panas\n" warna_semula);
        }
        else if (selisih < level * 0.1 && selisih > 0 && nyawa > 1) {
            printf(warna_merah "Panas\n" warna_semula);
        }
        else if (selisih < level * 0.2 && selisih > 0 && nyawa > 1) {
            printf(warna_merah "Agak Panas\n" warna_semula);
        }
        else if (selisih < level * 0.3 && selisih > 0 && nyawa > 1) {
            printf(warna_kuning "Sangat Hangat\n" warna_semula);
        }
        else if (selisih < level * 0.4 && selisih > 0 && nyawa > 1) {
            printf(warna_kuning "Hangat\n" warna_semula);
        }
        else if (selisih < level * 0.5 && selisih > 0 && nyawa > 1) {
            printf(warna_kuning "Agak Hangat\n" warna_semula);
        }
        else if (selisih < level * 0.6 && selisih > 0 && nyawa > 1) {
            printf(warna_cyan "Agak Dingin\n" warna_semula);
        }
        else if (selisih < level * 0.7 && selisih > 0 && nyawa > 1) {
            printf(warna_cyan "Dingin\n" warna_semula);
        }
        else if (selisih < level && selisih > 0 && nyawa > 1) {
            printf(warna_cyan "Sangat Dingin\n" warna_semula);
        }

        if (selisih > 0) {
            nyawa--;
            if (nyawa != 0) {
                printf(warna_hijau "Sisa nyawa %d\n" warna_semula, nyawa);
            }
        }

        if (selisih == 0 || nyawa == 0) {
            if (selisih == 0) {
                printf(warna_hijau "\nSelamat! Tebakan anda benar\n" warna_semula);
            }
            else if (nyawa == 0) {
                printf(warna_merah "\nMaaf! Tebakan anda salah\n" warna_semula);
                printf(warna_biru "Jawaban yang benar adalah %d\n" warna_semula, angkareal);
            }
            
            while (1) {
                printf("\nLagi? (y/n): ");
                scanf(" %c", &opsi);
                if (opsi == 'y') {
                    angkareal = rand() % level + 1;
                    nyawa = awal_nyawa;
                    system("cls");
                    printf("======== %s ========\n", nama);
                    printf(warna_biru "Masukkan angka 0 bila ingin menyerah :)\n\n" warna_semula);
                    break;
                }
                else if (opsi == 'n') {
                    return;
                }
                else {
                printf("Maaf! input tidak sesuai konteks, coba ulangi lagi.\n");
                    continue;
                }
            }
        }

    } while (1);
}
void displayhp (int k){
       int i,j;

static int A[6][4][60]= {
//        1st        |||
{
{1,1,1,1,0,0,1,1,1,1},
{1,1,1,1,1,1,1,1,1,1},
{0,0,1,1,1,1,1,1,0,0},
{0,0,0,0,1,1,0,0,0,0},
},
//        1st        |||          2nd        |||
{
{1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1},
{1,1,1,1,1,1,1,1,1,1,0,0,1,1,1,1,1,1,1,1,1,1},
{0,0,1,1,1,1,1,1,0,0,0,0,0,0,1,1,1,1,1,1,0,0},
{0,0,0,0,1,1,0,0,0,0,0,0,0,0,0,0,1,1,0,0,0,0},
},
//        1st        |||          2nd        |||         3rd         |||
{
{1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1},
{1,1,1,1,1,1,1,1,1,1,0,0,1,1,1,1,1,1,1,1,1,1,0,0,1,1,1,1,1,1,1,1,1,1},
{0,0,1,1,1,1,1,1,0,0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0,0,1,1,1,1,1,1,0,0},
{0,0,0,0,1,1,0,0,0,0,0,0,0,0,0,0,1,1,0,0,0,0,0,0,0,0,0,0,1,1,0,0,0,0},
},
//        1st        |||          2nd        |||         3rd         |||          4th        |||
{
{1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1},
{1,1,1,1,1,1,1,1,1,1,0,0,1,1,1,1,1,1,1,1,1,1,0,0,1,1,1,1,1,1,1,1,1,1,0,0,1,1,1,1,1,1,1,1,1,1},
{0,0,1,1,1,1,1,1,0,0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0,0,1,1,1,1,1,1,0,0},
{0,0,0,0,1,1,0,0,0,0,0,0,0,0,0,0,1,1,0,0,0,0,0,0,0,0,0,0,1,1,0,0,0,0,0,0,0,0,0,0,1,1,0,0,0,0},
},
//        1st        |||          2nd        |||         3rd         |||          4th        |||          5th
{
{1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1,0,0,1,1,1,1},
{1,1,1,1,1,1,1,1,1,1,0,0,1,1,1,1,1,1,1,1,1,1,0,0,1,1,1,1,1,1,1,1,1,1,0,0,1,1,1,1,1,1,1,1,1,1,0,0,1,1,1,1,1,1,1,1,1,1},
{0,0,1,1,1,1,1,1,0,0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0,0,1,1,1,1,1,1,0,0,0,0,0,0,1,1,1,1,1,1,0,0},
{0,0,0,0,1,1,0,0,0,0,0,0,0,0,0,0,1,1,0,0,0,0,0,0,0,0,0,0,1,1,0,0,0,0,0,0,0,0,0,0,1,1,0,0,0,0,0,0,0,0,0,0,1,1,0,0,0,0},
},};

printf("%s","\033[0;31m");
    for (i=0; i<4; i++) { 
        for (j=0; j<60; j++) {
            if(A[k][i][j]) putchar('\xDB'); else putchar(' ');
        }
    puts("");  
    }
printf("%s","\033[0m");
}
struct Level {
    int numbers[4];
    char operators[4];
    int target;
};


// Function prototypes
bool isOperator(char op);
int performOperation(int num1, char op1, int num2);
int evaluateUserExpression(int num[], char op[], int count);  // Add this line



int evaluateUserExpression(int num[], char op[], int count) {
    int result = num[0];

    for (int i = 0; i < count - 1; i++) {
        if (op[i] == '+') {
            result += num[i + 1];
        } else if (op[i] == '-') {
            result -= num[i + 1];
        } else if (op[i] == 'x') {
            result *= num[i + 1];
        } else if (op[i] == '/') {
            result /= num[i + 1];
        }
    }

    return result;
}

// Initialize levels with predefined values
void initializeLevels(struct Level levels[]) {
    int predefinedNumbers[10][4] = {
        {6, 2, 4, 3},
        {2, 1, 9, 4},
        {5, 3, 1, 2},
        {3, 4, 2, 7},
        {6, 1, 2, 1},
        {1, 2, 3, 9},
        {5, 4, 2, 8},
        {3, 3, 9, 1},
        {1, 9, 7, 2},
        {10, 2, 5, 8}
    };

    char predefinedOperators[10][4] = {
         {'+', '-', 'x', '/'},
         {'+', '-', 'x', '/'},
         {'+', '-', 'x', '/'},
         {'+', '-', 'x', '/'},
         {'+', '-', 'x', '/'},
         {'+', '-', 'x', '/'},
         {'+', '-', 'x', '/'},
         {'+', '-', 'x', '/'},
         {'+', '-', 'x', '/'},
         {'+', '-', 'x', '/'},
    };

    // Set predefined values for each level
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 4; j++) {
            levels[i].numbers[j] = predefinedNumbers[i][j];
            levels[i].operators[j] = predefinedOperators[i][j];
        }
        levels[i].target = 10;
    }
}

// Helper function to check if a character is a valid operator
bool isOperator(char op) {
    return op == '+' || op == '-' || op == 'x' || op == '/';
}

// Helper function to check if a character is a digit
bool isDigit(char c) {
    return isdigit(c) != 0;
}

// Helper function to check if a character is a space
bool isSpace(char c) {
    return c == ' ';
}

// Helper function to check if a character is a valid character for the expression
bool isValidChar(char c) {
    return isDigit(c) || isOperator(c) || isSpace(c);
}

// Modify the isValidExpression function
bool isValidExpression(const char* expression) {
    int len = strlen(expression);
    if (len < 5 || len > 13) {  // Assuming the minimum and maximum valid expression lengths
        return false;
    }
    // Check the structure of the expression
    return (isdigit(expression[0]) && isdigit(expression[len - 1]) &&
            isdigit(expression[2]) && isdigit(expression[4]) &&
            (expression[1] == '+' || expression[1] == '-' || expression[1] == 'x' || expression[1] == '/') &&
            (expression[3] == '+' || expression[3] == '-' || expression[3] == 'x' || expression[3] == '/') &&
            (expression[5] == '+' || expression[5] == '-' || expression[5] == 'x' || expression[5] == '/'));
}


// Helper function to perform arithmetic operations
int performOperation(int num1, char op1, int num2) {
    switch (op1) {
        case '+':
            return num1 + num2;
        case '-':
            return num1 - num2;
        case 'x':
            return num1 * num2;
        case '/':
            return num1 / num2;
        default:
            return num1; // Default case (no operation)
    }
}

// Modify the parseExpression function
int parseExpression(const char* expression, int num[], char op[]) {
    int count = sscanf(expression, "%d%c%d%c%d%c%d", &num[0], &op[0], &num[1], &op[1], &num[2], &op[2], &num[3]);

    if (count == 7) {
        return evaluateUserExpression(num, op, 4);  // Use evaluateUserExpression
    } else {
        // Handle invalid input
        printf("Invalid input format.\n");
        return 0;  // Or some other error value
    }
}


// Function to display the game
void displayGame(int level, struct Level currentLevel) {
    printf("\nLevel     : %d\n", level);
    printf("Angka     : %d, %d, %d, %d\n", currentLevel.numbers[0], currentLevel.numbers[1], currentLevel.numbers[2], currentLevel.numbers[3]);
    printf("Operators : %c, %c, %c, %c\n", currentLevel.operators[0], currentLevel.operators[1], currentLevel.operators[2], currentLevel.operators[3]);
    printf("Target    : %d\n\n", currentLevel.target);
}

int main () {
        srand(time(0));
    char presub[2][50][20]={
        {""},
        {"si ","si ","si ","para ","para ","para ","para ","dua ","tiga ","empat ","lima ","enam ","tujuh ","delapan ","sembilan ","sepuluh "}
    };//optional  


    char sub[3][50][20]=
        {
        {"ibu ","ayah ","kakek ","nenek ","paman ","om ","tante ","mama ","bunda ","bapak ","papa ","eyang "},
        //this can contain optional
        {"aku ","kamu ","dia ","saya ","kami ","kita ","anda ","engkau ","saudara ","kalian ","beliau ","mereka "}
        //this one must not contain optional <-- ill find how to this later
    };
    
    char pred[3][50][20]=
        {{"mengunyah ","memasak ","mengiris ","memotong ","melukis ","melempar ","mengambil ","memakan "},//food based
        {"menyapu ","pergi ke ","menuju ke ","melintasi ","mengepel ","ingin ke ","memiliki urusan di ","berada di "},//place  based
        {"melempar ","menangkap ","membakar ","mengukur ","menginjak ","mengambil ","menghancurkan ","menyentuh "}
    }; //object based


    char obj[3][50][20]=
        {{"ayam goreng ","apel ","melon ","terong ","wortel ","pepaya ","daging ","ikan goreng ","delima ","sawi ",
        "aprikot ","pisang ","belimbing ","jambu monyet ","brokoli ","bunga kol ","sate ","gorengan ","ceri ","cempedak ",
        "buah naga ","filet ","mie aceh ","gulai ","roti ","kue ","sosis ","burger ","telur goreng ","bakso ","serabi ",
        "rendang ","kentang ","ubi ","batu? ","puding ","jagung ","semangka ","mangga ","biskuit ","tahu"},//the food
        {"sekolah ","rumah sakit ","pabrik ","halte ","pom bensin ","bank ","apotek ","masjid ","kantor pos ","kantor ",
        "hotel ","swalayan ","penjara ","theater ","pengadilan ","restoran ","toko baju ","toko ","pasar ","stasiun kereta ",
        "stasiun bus ","jembatan ","stadion ","bandara ","kebun binatang ","taman bermain ","kuburan "},// the place
        {"bola ","piring hitam ","piring ","globe ","kelereng ","buku ","piano ","bebek karet ","spidol ",
        "bulpen ","robot ","gelas ","dadu ","kunci ","raket ","yoyo ","pion ","cangkir ","lampu ","cetakan ",
        "surat ","jam pasir ","sarung tangan ","botol plastik ","sendok makan ","gitar ","suling ","batu ","manusia ",
        "pipa ","celengan ","pot bunga ","jamur"}//the object
        };
    
    
    //main menu
    MainMenu:
    system("cls");
    int m=1;
    while(1){
    
    printf("%s=============%s=============%s=============%s\n",warna_merah,warna_kuning,warna_hijau,warna_cyan);
    printf("%s==                                   %s==\n",warna_merah,warna_hijau);
    printf("%s=%s  G A M E  T E B A K  T E B A K A N  %s=%s\n",warna_merah, warna_cyan, warna_hijau,warna_merah);
    printf("==                                   %s==\n",warna_hijau);
    printf("%s=============%s=============%s=============%s\n\n",warna_merah,warna_kuning,warna_hijau,warna_semula);
    printf("Pilih Game Yang Ingin Dimainkan :\n");
    printf("1. Tebak huruf\n2. Tebak angka\n3. Tebak operator\n4. Quit\n\n-->");
    scanf("%d",&m);
    getchar();
    if(m==1){system("cls");goto Game1;}
    if(m==2){system("cls");goto Game2;}
    if(m==3){system("cls");goto Game3;}
    if(m==4){return 0;}
    }

    Game1 :;
    int b=0;
    while (1){
        int b=0;
        char str1[255];
        strcpy(str1,"");
        int a=0;
        system("cls");
        while(a!=1)
        {
            cancel:
            system("cls");
            printf("%s",warna_kuning);
            printf("=======================================\n");
            printf("==                                   ==\n");
            printf("=    G A M E  T E B A K  H U R U F    =\n");
            printf("==                                   ==\n");
            printf("=======================================\n\n");
             printf("%s",warna_semula);
            printf("1. Main\n2. Cara bermain\n3. Kembali ke menu utama\n\n\n\n-->");
            scanf("%d",&a);
            getchar();
            if(a==2){puts("Cara main :\n==============================================================================\n>Pilih mode kalimat untuk ditebak\n>Tebaklah huruf yang ada didalam kalimat tersebut\n>Jika huruf ada pada kalimat, huruf akan di munculkan\n>Jika huruf tidak ada pada kalimat, kamu akan kehilaangan satu nyawa(hati)\n>Jika nyawamu habis, kamu akan kalah\n>dan jika kamu berhasil menebak semua huruf pada kalimat, kamu menang\n\nPencet apapun untuk kembali ke menu");getch();}
            else if (a==3){goto MainMenu;}
        }
        int c=0;
        while(1){
            system("cls");
            printf("\nPilih mode kalimat :\n\n");
            printf("1. Kalimat acak\n\n\n2. Kalimat custom\n\n\n3. Kembali ke menu\n\n\n-->");
            scanf("%d",&c);
            getchar();
            if (c==1){
    //randomizing subject
    int z2_d=rand()%2;
    if(z2_d==0){
        int y1_d=rand()%2;
        if (y1_d==1);
        int y1=rand()%16;
        strcat(str1,presub[y1_d][y1]);
    }
    int y2=rand()%12;
    strcat(str1,sub[z2_d][y2]);

    //randomizing predicate
    int z3_d=rand()%3;
    int z3=rand()%8;
    strcat(str1,pred[z3_d][z3]);

    //randomizing object
    int z4;
    if(z3==0) z4=rand()%41;
    if(z3==1) z4=rand()%24;
    if(z3==2) z4=rand()%30;
    strcat(str1,obj[z3_d][z4]);;break;
            }
            if (c==2){
            printf("masukkan kalimat untuk ditebak lawannmu\n"); 
            fgets(str1,255,stdin);
            break;
            }
            if(c==3){goto cancel;}
        }
        strlwr(str1);
        char str2[255];
        strcpy(str2,"");
        char guess;
        int check=0;
        int hp=5;
        int win;
        int x;
        strcpy(str2,str1);

    
        for(int i=0; str1[i]!='\0'; i++){
            if(str1[i]>='a' && str1[i]<='z'){
            str2[i]='_';
            }
        }
        while (hp!=0){
            system("cls");
            printf("%sNyawa Anda :%s\n\n",warna_merah,warna_semula);
            displayhp(hp);
            puts("");puts("");
            printf("Kalimat :\n");
            puts(str2);
            printf("\nTebakan : ");
            scanf("%s",&guess);
        for(int i=0;str1[i]!='\0';i++){
            if(guess==str1[i]){
            str2[i]=guess; check++;
            }
        }
        if (check==0){hp-=1;}
        win=strcmp(str2,str1);
        check=0;
        if(win==0)break;
        }  
        //last display cycle
        system("cls");
        displayhp(hp);
        for(int i=0;str1[i]!='\0';i++){
            if(guess==str1[i])str2[i]=guess;
        }
        puts("");puts("");  
        printf("Kalimat :\n");
        puts(str2);
        printf("\nTebakan : ");
        Sleep(1000);

        //win and lose screen
        system("cls");
        if (hp==0){
            printf("%s","\033[31m");
            printf("===========================================\n");
            printf("\t\t K A M U \n \t\tK A L A H\n\n","\033[0;31m","\033[0m");
            printf("\tKalimat jawabannya adalah\n\t");
            puts(str1);
            printf("===========================================\n");
            printf("%s","\033[0m");
        }
        if (win==0){
            printf("%s","\033[32m");
            printf("===========================================\n");
            printf("\t\t  K A M U \n \t\tM E N A N G\n","\033[0;32m","\033[0m");
            printf("\tKalimat jawabannya adalah\n\t");
            puts(str1);
            printf("===========================================\n");
            printf("%s","\033[0m");
        }


        printf("\n\nMain lagi?\n");

        printf("1.YA\n2.Tidak\n-->");
        scanf("%d",&b);
        if (b==2)goto MainMenu;
    }



    Game2:;
    char opsi;
    srand(time(0));

    do {
        menu_utama();
        scanf(" %c", &opsi);

        switch (opsi) {
            case '1':
                mulai_game(10, warna_hijau "Gampang (1-10)" warna_semula);
                break;
            case '2':
                mulai_game(50, warna_hijau "Lumayan (1-50)" warna_semula);
                break;
            case '3':
                mulai_game(100, warna_kuning "Susah (1-100)" warna_semula);
                break;
            case '4':
                mulai_game(1000, warna_merah "Extreme (1-1000)" warna_semula);
                break;
            case '5':
                goto MainMenu;
                break;
            default:
                printf(warna_biru "Pilihan tidak valid. Silakan pilih lagi.\n" warna_semula);
                break;
        }

    } while (opsi != '5');



        Game3:;
        int q=0;
        while(q!=1){
            system("cls");
            printf("%s",warna_cyan);
            printf("=======================================\n");
            printf("==                                   ==\n");
            printf("= G A M E  T E B A K  O P E R A T O R =\n");
            printf("==                                   ==\n");
            printf("=======================================\n\n");
             printf("%s",warna_semula);
            printf("1. Main\n2. Cara bermain\n3. Kembali ke menu utama\n\n\n\n-->");
            scanf("%d",&q);
            getchar();
            if(q==2){printf("Cara main :\n==============================================================================\n>Anda akan diberi 4 angka untuk dioperasikan serta sebuah angka sebagai hasil akhir a\n>Tebaklah operator yang berada diantara angka diberikan dengan format ""angka:operator:angka:Operator:angka:operator:angka""\n>berikut ini contoh cara menjawab ""9/2+1x3""\n>jika jawaban salah anda bisa mengulangi level dengan input y\n>jika anda benar anda bisa melanjutkan ke level berikutnya dengan y \n>input n akan mengembalikan anda ke menu \n\nPencet apapun untuk kembali ke menu");getch();}
            else if (q==3){goto MainMenu;}
        }
        system("cls");
        srand(time(NULL));

    // Initialize levels with predefined values
    struct Level levels[10];
    initializeLevels(levels);

    printf("Game Tebak Operator!\n");

    for (int level = 0; level < 10;) {
        displayGame(level + 1, levels[level]);

        int userNumbers[4];
        char userOperators[3];
        char userExpression[50];  // Adjust the size as needed
        printf("Jawaban (00/00x00+00): ");
        scanf(" %[^\n]s", userExpression);

        // Validate the user's input
        if (!isValidExpression(userExpression)) {
            printf("Invalid input. Exiting.\n");
            break;
        }

        int userResult = parseExpression(userExpression, userNumbers, userOperators);

       // Evaluate the user's input and check if it matches the target
        if (userResult == levels[level].target) {
        printf("Jawaban anda Benar! anda bisa lanjut ke level berikutnya (y).\n");
            level++; //Move to the next level only if the answer is correct
            if (level == 10) {
                printf("\n\nSelamat anda menyelesaikan semua levelnya\n");
                break;  // Exit the loop as the game is complete
            }

        } else {
            printf("Jawaban anda salah.\n");
        }

        printf("\nIngin main lagi? (y/n): ");
        char playAgain;
        scanf(" %c", &playAgain);

        if (playAgain == 'n') {
            printf("Terimakasih telah bermain...");
            Sleep(2000);
            goto Game3;
            break;
        } else if (playAgain != 'y') {
            printf("Invalid input. Exiting.\n");
            break;
        }
    }
return 0;
}