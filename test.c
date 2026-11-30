#include <LPC21xx.h>

/* LCD Function Prototypes (from your lcd.h) */
extern void InitLCD(void);
extern void CmdLCD(unsigned char cmd);
extern void CharLCD(unsigned char dat);
extern void StrLCD(char *str);
extern void delay_ms(unsigned int ms);

#define CLEAR_LCD       0x01
#define GOTO_LINE1_POS0 0x80
#define GOTO_LINE2_POS0 0xC0

/* 5 Custom Glass Byte Maps (Empty to Full) */
const unsigned char Glass_Frames[5][8] = {
    { 0x1F, 0x11, 0x11, 0x11, 0x11, 0x11, 0x1F, 0x00 }, // Frame 0: 0% - 24% (Empty)
    { 0x1F, 0x11, 0x11, 0x11, 0x11, 0x1F, 0x1F, 0x00 }, // Frame 1: 25% - 49%
    { 0x1F, 0x11, 0x11, 0x1F, 0x1F, 0x1F, 0x1F, 0x00 }, // Frame 2: 50% - 74%
    { 0x1F, 0x11, 0x1F, 0x1F, 0x1F, 0x1F, 0x1F, 0x00 }, // Frame 3: 75% - 99%
    { 0x1F, 0x1F, 0x1F, 0x1F, 0x1F, 0x1F, 0x1F, 0x00 }  // Frame 4: 100% (Full)
};

/* Load custom graphics into CGRAM */
void Load_Glass_Custom_Chars(void)
{
    unsigned char i, j;
    CmdLCD(0x40); // CGRAM Address 0x40
    for(i = 0; i < 5; i++)
    {
        for(j = 0; j < 8; j++)
        {
            CharLCD(Glass_Frames[i][j]);
        }
    }
}

/* Print Custom Glass Frame matching current percentage */
void Display_Animated_Glass(unsigned int percentage)
{
    if(percentage >= 100)     CharLCD(4);
    else if(percentage >= 75) CharLCD(3);
    else if(percentage >= 50) CharLCD(2);
    else if(percentage >= 25) CharLCD(1);
    else                      CharLCD(0);
}

/* Run the 10% per second fill test */
void Test_Glass_Fill_Loop(void)
{
    unsigned int percentage = 0;

    InitLCD();
    Load_Glass_Custom_Chars();

    CmdLCD(CLEAR_LCD);
    CmdLCD(GOTO_LINE1_POS0);
    StrLCD("GLASS FILL TEST");

    while(1)
    {
        // Render Line 2: "FILL:[G]  XXX%"
        CmdLCD(GOTO_LINE2_POS0);
        StrLCD("FILL: [");

        // 1. Draw animated glass icon
        Display_Animated_Glass(percentage);

        StrLCD("] ");

        // 2. Display formatted percentage number
        if(percentage < 100) CharLCD(' ');
        if(percentage < 10)  CharLCD(' ');

        CharLCD((percentage / 100) + '0');
        CharLCD(((percentage % 100) / 10) + '0');
        CharLCD((percentage % 10) + '0');
        CharLCD('%');

        // 3. Wait 1 second
        delay_ms(1000);

        // 4. Increase percentage by 10% every second
        percentage += 10;

        // Reset to 0% after reaching 100%
        if(percentage > 100)
        {
            percentage = 0;
        }
    }
}

int main(void)
{
    Test_Glass_Fill_Loop();
    return 0;
}