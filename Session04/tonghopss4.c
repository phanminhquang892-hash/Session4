#include <stdio.h>
#include <time.h>

int main() {
    int namSinh, namHienTai, tuoi;
    float diemTB;

    
    time_t t = time(NULL);
    struct tm *timePtr = localtime(&t);
    namHienTai = timePtr->tm_year + 1900;

    // Nh?p thông tin
    printf("Nhap nam sinh: ");
    scanf("%d", &namSinh);

    printf("Nhap diem trung binh: ");
    scanf("%f", &diemTB);

    if (namSinh <= 1900 || namSinh > namHienTai) {
        printf("Nam sinh khong hop le\n");
        return 0; 
    }

    
    tuoi = namHienTai - namSinh;

    
    char hocLuc[20];
    if (diemTB < 5.0)
        sprintf(hocLuc, "Yeu");
    else if (diemTB < 6.5)
        sprintf(hocLuc, "Trung binh");
    else if (diemTB < 8.0)
        sprintf(hocLuc, "Kha");
    else
        sprintf(hocLuc, "Gioi");

    
    printf("\nThong tin sinh vien:\n");
    printf("Nam sinh: %d\n", namSinh);
    printf("Tuoi: %d\n", tuoi);
    printf("Hoc luc: %s\n", hocLuc);

    return 0;
}

