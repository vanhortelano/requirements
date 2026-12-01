#include <stdio.h>

#define TV_PRICE             400.00
#define VCR_PRICE            220.00
#define REMOTE_CTRLR_PRICE    35.20
#define CD_PLAYER_PRICE      300.00
#define TAPE_RECORDER_PRICE  150.00
#define TAX_RATE               0.0825

int main(void)
{
    int   tvQuantity, vcrQuantity, remoteCtrlrQuantity, cdPlayerQuantity, tapeRecorderQuantity;
    float tvTotal, vcrTotal, remoteCtrlrTotal, cdPlayerTotal, tapeRecorderTotal;
    float subtotal, taxAmount, totalAmount;

    printf("How Many TVs Were Sold? ");
    scanf("%d", &tvQuantity);
    printf("How Many VCRs Were Sold? ");
    scanf("%d", &vcrQuantity);
    printf("How Many Remote Controllers Were Sold? ");
    scanf("%d", &remoteCtrlrQuantity);
    printf("How Many CDs Were Sold? ");
    scanf("%d", &cdPlayerQuantity);
    printf("How Many Tape Recorders Were Sold? ");
    scanf("%d", &tapeRecorderQuantity);

    tvTotal           = tvQuantity * TV_PRICE;
    vcrTotal          = vcrQuantity * VCR_PRICE;
    remoteCtrlrTotal  = remoteCtrlrQuantity * REMOTE_CTRLR_PRICE;
    cdPlayerTotal     = cdPlayerQuantity * CD_PLAYER_PRICE;
    tapeRecorderTotal = tapeRecorderQuantity * TAPE_RECORDER_PRICE;

    subtotal    = tvTotal + vcrTotal + remoteCtrlrTotal + cdPlayerTotal + tapeRecorderTotal;
    taxAmount   = subtotal * TAX_RATE;
    totalAmount = subtotal + taxAmount;

    printf("\n");
    printf("QTY   DESCRIPTION        UNIT PRICE    TOTAL PRICE\n");
    printf("---   ---------------    ----------    -----------\n");
    printf("%3d   %-15s    %10.2f    %11.2f\n", tvQuantity, "TV", TV_PRICE, tvTotal);
    printf("%3d   %-15s    %10.2f    %11.2f\n", vcrQuantity, "VCR", VCR_PRICE, vcrTotal);
    printf("%3d   %-15s    %10.2f    %11.2f\n", remoteCtrlrQuantity, "REMOTE CTRLR", REMOTE_CTRLR_PRICE, remoteCtrlrTotal);
    printf("%3d   %-15s    %10.2f    %11.2f\n", cdPlayerQuantity, "CD PLAYER", CD_PLAYER_PRICE, cdPlayerTotal);
    printf("%3d   %-15s    %10.2f    %11.2f\n", tapeRecorderQuantity, "TAPE RECORDER", TAPE_RECORDER_PRICE, tapeRecorderTotal);
    printf("                                       -----------\n");
    printf("                         SUBTOTAL      %11.2f\n", subtotal);
    printf("                         TAX           %11.2f\n", taxAmount);
    printf("                         TOTAL         %11.2f\n", totalAmount);

    return 0;
}
