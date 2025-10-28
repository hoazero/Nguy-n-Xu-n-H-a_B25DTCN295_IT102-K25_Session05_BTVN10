#include <stdio.h>

int main() {
    int so_kwh, household;
    float tienBacThang = 0, phuPhi = 0, tienDien = 0;

    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%d", &so_kwh);

    printf("Nhap loai ho tieu dung (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &household);

    
    if (so_kwh <= 50)
        tienBacThang = so_kwh * 1500;
    else if (so_kwh <= 100)
        tienBacThang = 50 * 1500 + (so_kwh - 50) * 2000;
    else if (so_kwh <= 200)
        tienBacThang = 50 * 1500 + 50 * 2000 + (so_kwh - 100) * 2500;
    else
        tienBacThang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (so_kwh - 200) * 3000;

    
    switch (household) {
        case 1: 
            phuPhi = tienBacThang * 0.05;
            break;
        case 2: 
            phuPhi = tienBacThang * 0.10;
            break;
        case 3: 
            phuPhi = tienBacThang * 0.08;
            break;
        default:
            printf("Loai ho khong hop le!\n");
            return 0;
    }

    
    tienDien = tienBacThang + phuPhi;

    printf("So dien tieu thu: %d kWh\n", so_kwh);
    printf("Tien bac thang: %.0f VND\n", tienBacThang);
    printf("Phu phi: %.0f VND\n", phuPhi);
    printf("Tong tien dien: %.0f VND\n", tienDien);

    return 0;
}

