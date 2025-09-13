#include<stdio.h>

int main(){
    int start,stop;
    printf("Enter start number:");
        scanf("%d",&start);
        printf("Enter stop number:");
        scanf("%d",&stop);
        printf("start number is %d and stop number %d\n",start,stop);
    printf("---------------\n");
    printf("Sequence from start to stop:");
    while(start<=stop){ 
        printf("%d ",start);
        start++;
    }
    printf("\nThank you.\n");
    return 0;
}

/*
บรรทัดที่ 4 ประกาศตัวแปร start,stop
บรรทัดที่ 5 แสดงข้อความ
บรรทัดที่ 6 รับค่าตัวเลขเริ่มต้นจากผู้ใช้
บรรทัดที่ 7 แสดงข้อความ
บรรทัดที่ 8 รับค่าสิ้นสุดจากผู้ใช้งาน
บรรทัดที่ 9 แสดงค่าที่ผู้ใช้กรอกเข้ามา
บรรทัดที่ 11 แสดงข้อความ 
บรรทัดที่ 12 ลูปจะทำงานต่อเมื่อ start<=stop เป็นจริง
บรรทัดที่ 13 แสดงผลปัจจุบันของ start
บรรทัดที่ 14 เพิ่มค่า start ขึ้นทีละ 1
บรรทัดที่ 16 แสดงข้อความ
บรรทัดที่ 17 จบการทำงานของโปรแกรม
*/