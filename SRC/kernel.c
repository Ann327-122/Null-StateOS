// StartOfFile__: // >

#include <intrin.h>

// Most important variable for this entire kernel; (Please) Do Not Remove! vvv
int NothingToSeeHere = 1;
// Most important variable for this entire kernel; (Please) Do Not Remove! ^^^

///////// c(  )> UNACCEPTABLEEEEEEEEEEEEEEEEEEEEEEEEEEEE!!!!!!!!!!!!!!!!!!!!!! c(  )> ///////// vvv
/*
* @Author: Ann
* @Licence: MIT-Licence
*/
///////// c(  )> UNACCEPTABLEEEEEEEEEEEEEEEEEEEEEEEEEEEE!!!!!!!!!!!!!!!!!!!!!! c(  )> ///////// ^^^

/// GLOBAL INTEGERS /// >
int _fltused = 0x9875;

typedef char* CustomVaList;

static int LeftX = 4, LeftY = 7;     // CED Box Cursor //
static int RightX = 54, RightY = 7;  // NAV Box Cursor //
static int ActiveBox = 1;            // 0 = NAV (Right), 1 = CED (Left) //
static int OvertypeMode = 0;
static int BitCount = 0;
static int InsertHeld = 0;
static int InsertTimer = 0;
static int CedBaseLine = 1;
static int NavBaseLine = 1;
static int NavCmdStartLine = 0;
static int NavCmdStartX = 54;
int EnableTheAncientChaosGods = 0;
/// GLOBAL INTEGERS /// <


/// GLOBAL FLOATEGERS (AND DOUBLES) /// >
/// GLOBAL FLOATEGERS (AND DOUBLES) /// <


/// GLOBAL STRINGINS (Probably none, idfk.) /// >
const char* GodCheck = "works ig? and The most important variable is set to: {int:NothingToSeeHere}"; // Well I'll be damned....
/// GLOBAL STRINGINS (Probably none, idfk.) /// <



/// GLOBAL MISCINS (AND LISTS) /// >
unsigned char THEZERO[16] = {1, 1, 60, 102, 203, 203, 203, 211, 211, 211, 102, 60, 64, 64, 0, 0};
/// GLOBAL MISCINS (AND LISTS) /// <


// _ I can do ANYTHING! ANYTHING! _ //
// DEFINES (P.S: I hate these. Edit: NEVERMIND. I LOVE THESE NOW. YOU CAN DO ANYTHING! WITH A SINGLE LINE OF CODE!! (Well, sort-of.)) >
#define VGA_BASE 0xB8000

#define SCRATCH_PAD     ((uint8*)0x90000)

#define CED_BUF_ADDR    ((volatile char*)0x400000)      // ~1MB region for CED scroll buffer.                          //
#define NAV_BUF_ADDR    ((volatile char*)0x500000)     // ~1MB region for NAV scroll buffer.                          //
#define CED_COLS        45                            // cols 4 to 48  (45 columns total).                           //
#define NAV_COLS        25                           // cols 54 to 78 (25 columns total).                           //
#define CED_MAX_LINES   10000                       // that number * 45 Cols * 2 Bytes Per Cell = 900,000 bytes    //
#define NAV_MAX_LINES   10000                      // that number * 25 Cols * 2 Bytes Per Cell = 500,000 bytes    //

#define MoreStuffGoesHereButIdoNotWantToUseAnEllipsisFockYouFish ... /// I like this define though. ///

#define AlignSize(ValueToAlign) ( (sizeof(ValueToAlign) + sizeof(int) - 1) & ~(sizeof(int) - 1) )

#define CustomVaStart(ArgumentPointer, Parameter) (ArgumentPointer = (char *)&Parameter + AlignSize(Parameter) )

#define CustomVaArg(ArgumentPointer, TypeToExtract) (*(TypeToExtract *)((ArgumentPointer += AlignSize(TypeToExtract)) - AlignSize(TypeToExtract)) )

#define TitleBox(ColumnX, RowY, Color) SetCursorAndColor(1 + (ColumnX), 1 + (RowY), Color); kprintf

#define CodeBox(ColumnX, RowY, Color) SetCursorAndColor(1 + (ColumnX), 7 + (RowY), Color); kprintf

#define NavigatorBox(ColumnX, RowY, Color) SetCursorAndColor(51 + (ColumnX), 7 + (RowY), Color); kprintf
// DEFINES (P.S: I hate these. Edit: NEVERMIND. I LOVE THESE NOW. YOU CAN DO ANYTHING! WITH A SINGLE LINE OF CODE!! (Well, sort-of.)) <




/// Things that describe their state of being and matter for some reason. /// >
volatile char *VgaMemoryAddress = (volatile char*)(VGA_BASE);
static int VgaBufferIndex = 0;
static char CurrentTextColor = 0x07;
/// Things that describe their state of being and matter for some reason. /// <


#pragma optimize("", off)
// THE MOST IMPORTANT FUNCTION IN THIS ENTIRE KERNEL. // >
void NothingElseToSeeHere() {
   if (NothingToSeeHere != 1) {
      int EnableTheAncientChaosGods = 1;
      if (EnableTheAncientChaosGods == 1 && NothingToSeeHere != 1) {
         const char* LOCATORofFUNCTIONS = "LOCATOR"; // .So Important that I need to be able to locate it to ensure it's there. //
         int LeftX = 256, LeftY = 3;
         int RightX = 589, RightY = 9;
         int ActiveBox = 32;
         int OvertypeMode = 999693;
         int BitCount = 83;
         int InsertHeld = 3159746300737359285; // .I'm legally obligated to omit the end of this. Thanks MSCV. For doing your job. Genuinely. ... I'm sorry, you didn't do anything wrong... jmp EndOfFile__ //
         int InsertTimer = 89;
         int CedBaseLine = 69;
         int NavCmdStartY = 420;
         int NavCmdStartX = 133759342;
      }
   }
}
// THE MOST IMPORTANT FUNCTION IN THIS ENTIRE KERNEL. // <
#pragma optimize("", on)



// Kprint Character Printing Function vvv
void KernelPrintCharacter(char CharacterToPrint) {
    if (CharacterToPrint == '\n') {
        VgaBufferIndex += 160 - (VgaBufferIndex % 160);
    } else {
        VgaMemoryAddress[VgaBufferIndex++] = CharacterToPrint;
        VgaMemoryAddress[VgaBufferIndex++] = CurrentTextColor;
    }
}
// Kprint Character Printing Function ^^^



// Kprint Function vvv
void kprint(const char *StringValue) {
    while (*StringValue) {
        KernelPrintCharacter(*StringValue++);
    }
}
// Kprint Function ^^^



// Kprint Integers Function vvv
void kprint_int(int IntegerValue) {
    char IntegerStringBuffer[12]; 
    int BufferIterator = 11; 
    IntegerStringBuffer[BufferIterator] = '\0';
    
    unsigned int AbsoluteValue = (IntegerValue < 0) ? -(unsigned int)IntegerValue : (unsigned int)IntegerValue;
    
    do { 
        IntegerStringBuffer[--BufferIterator] = (AbsoluteValue % 10) + '0'; 
        AbsoluteValue /= 10; 
    } while (AbsoluteValue > 0);
    
    if (IntegerValue < 0 && NothingToSeeHere == 1) {
        IntegerStringBuffer[--BufferIterator] = '-';
    }
    
    kprint(&IntegerStringBuffer[BufferIterator]);
}
// Kprint Integers Function ^^^



// Substring Matching thing vvv
static int IsSubstringMatch(const char *SourceString, const char *PatternString) {
    int Index = 0;
    while (PatternString[Index] != '\0') {
        if (SourceString[Index] != PatternString[Index]) {
            return 0;
        }
        Index++;
    }
    return 1;
}
// Substring Matching thing ^^^



// KprintF Function vvv
void kprintf(const char *FormatString, MoreStuffGoesHereButIdoNotWantToUseAnEllipsisFockYouFish) {
    CustomVaList VariableArguments;
    CustomVaStart(VariableArguments, FormatString);
    
    char* InBuf = (char*)0x90000;
    char* OutBuf = (char*)0x92000;
    
    int InLen = 0;
    while (FormatString[InLen]) {
        InBuf[InLen] = FormatString[InLen];
        InLen++;
    }
    InBuf[InLen] = '\0';
    
    int DidExpandString = 0;
    int DepthLimit = 6;
    
    for (int Pass = 0; Pass < DepthLimit; Pass++) {
        int OutIndex = 0;
        DidExpandString = 0;
        
        for (int FormatStringIndex = 0; InBuf[FormatStringIndex] != '\0'; FormatStringIndex++) {
            
            // .Solver and formatter for f-string variable inclusion and concatenation cowardace. vvv
            if (InBuf[FormatStringIndex] == '{') {
                int IsFormatHandled = 0;
                
                if (IsSubstringMatch(&InBuf[FormatStringIndex + 1], "str:")) { // (*For Strings.) //
                    char* StringValue = CustomVaArg(VariableArguments, char*);
                    int j = 0;
                    while (StringValue[j]) {
                        OutBuf[OutIndex++] = StringValue[j++];
                    }
                    IsFormatHandled = 1;
                    DidExpandString = 1; 
                } 
                
                else if (IsSubstringMatch(&InBuf[FormatStringIndex + 1], "int:")) { // (*For Integers.)
                    int IntegerValue = CustomVaArg(VariableArguments, int);
                    char IntegerStringBuffer[12]; 
                    int BufferIterator = 11; 
                    IntegerStringBuffer[BufferIterator] = '\0';
                    unsigned int AbsoluteValue = (IntegerValue < 0) ? -IntegerValue : IntegerValue;
                    do { 
                        IntegerStringBuffer[--BufferIterator] = (AbsoluteValue % 10) + '0'; 
                        AbsoluteValue /= 10; 
                    } while (AbsoluteValue > 0);
                    if (IntegerValue < 0) {
                        IntegerStringBuffer[--BufferIterator] = '-';
                    }
                    int j = BufferIterator;
                    while (IntegerStringBuffer[j]) {
                        OutBuf[OutIndex++] = IntegerStringBuffer[j++];
                    }
                    IsFormatHandled = 1;
                } 
                
                else if (IsSubstringMatch(&InBuf[FormatStringIndex + 1], "flo:")) { // (*For Floategers) //
                    double FloatValue = CustomVaArg(VariableArguments, double); 
                    
                    int WholeNumberPart = (int)FloatValue;
                    double FractionalDecimalPart = FloatValue - WholeNumberPart;
                    if (FractionalDecimalPart < 0) {
                        FractionalDecimalPart = -FractionalDecimalPart;
                    }
                    
                    if (FloatValue < 0 && WholeNumberPart == 0) {
                        OutBuf[OutIndex++] = '-';
                    }
                    
                    char IntegerStringBuffer[12]; 
                    int BufferIterator = 11; 
                    IntegerStringBuffer[BufferIterator] = '\0';
                    unsigned int AbsoluteValue = (WholeNumberPart < 0) ? -WholeNumberPart : WholeNumberPart;
                    do { 
                        IntegerStringBuffer[--BufferIterator] = (AbsoluteValue % 10) + '0'; 
                        AbsoluteValue /= 10; 
                    } while (AbsoluteValue > 0);
                    if (WholeNumberPart < 0) {
                        IntegerStringBuffer[--BufferIterator] = '-';
                    }
                    int j = BufferIterator;
                    while (IntegerStringBuffer[j]) {
                        OutBuf[OutIndex++] = IntegerStringBuffer[j++];
                    }
                    
                    OutBuf[OutIndex++] = '.';
                    
                    int FractionalPartAsInteger = (int)(FractionalDecimalPart * 10000);
                    int DivisorValue = 1000;
                    while (DivisorValue > 1) {
                        if (FractionalPartAsInteger < DivisorValue) {
                            OutBuf[OutIndex++] = '0';
                        }
                        DivisorValue /= 10;
                    }
                    
                    BufferIterator = 11; 
                    IntegerStringBuffer[BufferIterator] = '\0';
                    AbsoluteValue = (FractionalPartAsInteger < 0) ? -FractionalPartAsInteger : FractionalPartAsInteger;
                    do { 
                        IntegerStringBuffer[--BufferIterator] = (AbsoluteValue % 10) + '0'; 
                        AbsoluteValue /= 10; 
                    } while (AbsoluteValue > 0);
                    if (FractionalPartAsInteger < 0) {
                        IntegerStringBuffer[--BufferIterator] = '-';
                    }
                    j = BufferIterator;
                    while (IntegerStringBuffer[j]) {
                        OutBuf[OutIndex++] = IntegerStringBuffer[j++];
                    }
                    
                    IsFormatHandled = 1;
                }
                // .Solver and formatter for f-string variable inclusion and concatenation cowardace. ^^^
                
                // Has it been formatted yet? vvv
                if (IsFormatHandled) {
                    while (InBuf[FormatStringIndex] != '\0' && InBuf[FormatStringIndex] != '}') {
                        FormatStringIndex++;
                    }
                    continue;
                }
                // Has it been formatted yet? ^^^
            }
            
            OutBuf[OutIndex++] = InBuf[FormatStringIndex];
        }
        OutBuf[OutIndex] = '\0';
        
        if (!DidExpandString) {
            break;
        }
        
        int CopyIter = 0;
        while (OutBuf[CopyIter]) {
            InBuf[CopyIter] = OutBuf[CopyIter];
            CopyIter++;
        }
        InBuf[CopyIter] = '\0';
    }
    
    kprint(OutBuf);
    
    for (int i = 0; i < 16384; i++) {
        ((char*)0x90000)[i] = 0;
    }
}
// KprintF Function ^^^


// UI SH-T vvv
void SetCursorPosition(int ColumnX, int RowY) {
    VgaBufferIndex = (RowY * 80 + ColumnX) * 2;
}

void SetCursorAndColor(int ColumnX, int RowY, char Color) {
    VgaBufferIndex = (RowY * 80 + ColumnX) * 2;
    CurrentTextColor = (Color == 0) ? 0x07 : Color; // Defaults 0 to standard light gray (0x07)
}

void DrawLayoutBox(int StartX, int StartY, int BoxWidth, int BoxHeight) {
    SetCursorPosition(StartX, StartY);
    KernelPrintCharacter('+');
    for (int HorizontalIndex = 1; HorizontalIndex < BoxWidth - 1; HorizontalIndex++) {
        KernelPrintCharacter('-');
    }
    KernelPrintCharacter('+');

    for (int VerticalIndex = StartY + 1; VerticalIndex < StartY + BoxHeight - 1; VerticalIndex++) {
        SetCursorPosition(StartX, VerticalIndex);
        KernelPrintCharacter('|');
        SetCursorPosition(StartX + BoxWidth - 1, VerticalIndex);
        KernelPrintCharacter('|');
    }

    SetCursorPosition(StartX, StartY + BoxHeight - 1);
    KernelPrintCharacter('+');
    for (int HorizontalIndex = 1; HorizontalIndex < BoxWidth - 1; HorizontalIndex++) {
        KernelPrintCharacter('-');
    }
    KernelPrintCharacter('+');
}


/// Ilysm / 2 = /// vvv
void ClearCedBuffer() {
    for (int i = 0; i < CED_MAX_LINES * CED_COLS; i++) {
        CED_BUF_ADDR[i * 2] = ' ';
        CED_BUF_ADDR[i * 2 + 1] = 0x07;
    }
}

void ClearNavBuffer() {
    for (int i = 0; i < NAV_MAX_LINES * NAV_COLS; i++) {
        NAV_BUF_ADDR[i * 2] = ' ';
        NAV_BUF_ADDR[i * 2 + 1] = 0x07;
    }
}

void RedrawCedLineNumbers() {
    for (int i = 0; i < 16; i++) {
        for (int c = 1; c <= 3; c++) {
            int idx = ((7 + i) * 80 + c) * 2;
            VgaMemoryAddress[idx] = ' ';
            VgaMemoryAddress[idx + 1] = 0x07;
        }
        int num = CedBaseLine + i;
        if (num >= 1000) num %= 1000;
        SetCursorAndColor(1, 7 + i, 0x07);
        kprint_int(num);
    }
}

void RedrawNavLineNumbers() {
    for (int i = 0; i < 16; i++) {
        for (int c = 51; c <= 53; c++) {
            int idx = ((7 + i) * 80 + c) * 2;
            VgaMemoryAddress[idx] = ' ';
            VgaMemoryAddress[idx + 1] = 0x07;
        }
        int num = NavBaseLine + i;
        if (num >= 1000) num %= 1000;
        SetCursorAndColor(51, 7 + i, 0x07);
        kprint_int(num);
    }
}

void RedrawCedFromBuffer() {
    for (int r = 0; r < 16; r++) {
        int line = (CedBaseLine - 1) + r;
        for (int c = 0; c < CED_COLS; c++) {
            int vgaIdx = ((7 + r) * 80 + (4 + c)) * 2;
            if (line >= 0 && line < CED_MAX_LINES) {
                int bufIdx = (line * CED_COLS + c) * 2;
                VgaMemoryAddress[vgaIdx] = CED_BUF_ADDR[bufIdx];
                VgaMemoryAddress[vgaIdx + 1] = CED_BUF_ADDR[bufIdx + 1];
            } else {
                VgaMemoryAddress[vgaIdx] = ' ';
                VgaMemoryAddress[vgaIdx + 1] = 0x07;
            }
        }
    }
    RedrawCedLineNumbers();
}

void RedrawNavFromBuffer() {
    for (int r = 0; r < 16; r++) {
        int line = (NavBaseLine - 1) + r;
        for (int c = 0; c < NAV_COLS; c++) {
            int vgaIdx = ((7 + r) * 80 + (54 + c)) * 2;
            if (line >= 0 && line < NAV_MAX_LINES) {
                int bufIdx = (line * NAV_COLS + c) * 2;
                VgaMemoryAddress[vgaIdx] = NAV_BUF_ADDR[bufIdx];
                VgaMemoryAddress[vgaIdx + 1] = NAV_BUF_ADDR[bufIdx + 1];
            } else {
                VgaMemoryAddress[vgaIdx] = ' ';
                VgaMemoryAddress[vgaIdx + 1] = 0x07;
            }
        }
    }
    RedrawNavLineNumbers();
}

void DrawLayout() {
    VgaBufferIndex = 0;
    for (int Index = 0; Index < 80 * 25; Index++) {
        VgaMemoryAddress[VgaBufferIndex++] = ' ';
        VgaMemoryAddress[VgaBufferIndex++] = 0x07;
    }

    DrawLayoutBox(0, 0, 80, 6); // .Title Box. //

    DrawLayoutBox(0, 6, 50, 19); // .Navigation box. //

    DrawLayoutBox(50, 6, 30, 19); // .Code Box. //

    ClearCedBuffer();
    ClearNavBuffer();

    // Print line numbers (1 to 16) to avoid writing over bottom box labels
    for (int i = 0; i < 16; i++) {
        SetCursorPosition(1, 7 + i);
        kprint_int(i + 1);
        SetCursorPosition(51, 7 + i);
        kprint_int(i + 1);
    }
    
    // Procedurally accurate CED Ruler mapping perfectly to 8-bit chunks (Row 23)
    for (int c = 4; c <= 48; c++) { SetCursorAndColor(c, 23, 0x08); KernelPrintCharacter(' '); }
    for (int bit = 1; bit <= 40; bit++) {
        if (bit == 1 || bit % 5 == 0) {
            int screenX = 4 + (((bit - 1) / 8) * 9) + ((bit - 1) % 8);
            if (bit >= 10) {
                SetCursorAndColor(screenX - 1, 23, 0x08);
                KernelPrintCharacter((bit / 10) + '0');
            }
            SetCursorAndColor(screenX, 23, 0x08);
            KernelPrintCharacter((bit % 10) + '0');
        }
    }
    
    // Procedurally accurate NAV Ruler mapping perfectly to 8-bit chunks (Row 23)
    for (int c = 54; c <= 78; c++) { SetCursorAndColor(c, 23, 0x08); KernelPrintCharacter(' '); }
    for (int bit = 1; bit <= 24; bit++) {
        if (bit == 1 || bit % 5 == 0) {
            int screenX = 54 + (((bit - 1) / 8) * 9) + ((bit - 1) % 8);
            if (bit >= 10) {
                SetCursorAndColor(screenX - 1, 23, 0x08);
                KernelPrintCharacter((bit / 10) + '0');
            }
            SetCursorAndColor(screenX, 23, 0x08);
            KernelPrintCharacter((bit % 10) + '0');
        }
    }
}
/// Ilysm / 2 = /// ^^^

/// This was uhh, Just for like, before I had all of the UI and stuff setup, it's kind-of useless now, but I cannot be bothered to remove Imbcfhwu / 2 = /// vvv
void UnderscoreCursorGoesHereAt(int ColumnX, int RowY) {
    VgaBufferIndex = (RowY * 80 + ColumnX) * 2;

    unsigned short Position = RowY * 80 + ColumnX;
    __outbyte(0x3D4, 0x0F);
    __outbyte(0x3D5, (unsigned char)(Position & 0xFF));
    __outbyte(0x3D4, 0x0E);
    __outbyte(0x3D5, (unsigned char)((Position >> 8) & 0xFF));
}
/// This was uhh, Just for like, before I had all of the UI and stuff setup, it's kind-of useless now, but I cannot be bothered to remove Imbcfhwu / 2 = /// ^^^

void ScrollCed() {
    if (LeftY > 22) {
        if (CedBaseLine - 1 + 16 < CED_MAX_LINES) {
            CedBaseLine++;
        }
        LeftY = 22;
        RedrawCedFromBuffer();
    } else if (LeftY < 7) {
        if (CedBaseLine > 1) {
            CedBaseLine--;
        }
        LeftY = 7;
        RedrawCedFromBuffer();
    }
}

void ScrollNav() {
    if (RightY > 22) {
        if (NavBaseLine - 1 + 16 < NAV_MAX_LINES) {
            NavBaseLine++;
        }
        RightY = 22;
        RedrawNavFromBuffer();
    } else if (RightY < 7) {
        if (NavBaseLine > 1) {
            NavBaseLine--;
        }
        RightY = 7;
        RedrawNavFromBuffer();
    }
}

int IsValidCedPos(int tgtX, int tgtY) {
    if (tgtX < 4 || tgtX > 48 || tgtY < 7 || tgtY > 22) return 0;
    int maxR = 7, maxC = 3;
    for (int r = 7; r <= 22; r++) {
        for (int c = 4; c <= 48; c++) {
            if (VgaMemoryAddress[(r * 80 + c) * 2] != ' ') {
                if (r > maxR) { maxR = r; maxC = c; }
                else if (r == maxR && c > maxC) { maxC = c; }
            }
        }
    }
    // Deny if past the next available line, or past the next typing bit boundary 
    if (tgtY > maxR + 1) return 0;
    if (tgtY == maxR + 1 && tgtX > 4) return 0;
    if (tgtY == maxR && tgtX > maxC + 2) return 0; 
    return 1;
}

void PrintNoInNav() {
    if (RightX + 1 <= 78) {
        int line = (NavBaseLine - 1) + (RightY - 7);
        int col = RightX - 54;
        int bufIdx = (line * NAV_COLS + col) * 2;
        VgaMemoryAddress[(RightY * 80 + RightX) * 2] = 'N';
        VgaMemoryAddress[(RightY * 80 + RightX) * 2 + 1] = 0x0C; // Error Red
        VgaMemoryAddress[(RightY * 80 + RightX + 1) * 2] = 'O';
        VgaMemoryAddress[(RightY * 80 + RightX + 1) * 2 + 1] = 0x0C;
        NAV_BUF_ADDR[bufIdx] = 'N';
        NAV_BUF_ADDR[bufIdx + 1] = 0x0C;
        NAV_BUF_ADDR[bufIdx + 2] = 'O';
        NAV_BUF_ADDR[bufIdx + 3] = 0x0C;
        RightX += 2;
    }
}

// UI SH-T ^^^



//// EXECUTE RAW BINARY ON THE CPU. ... .OH YEAH, AND ALSO TRANSLATE IT INTO SOMETHING THE COMPUTER CAN ACTUALLY UNDERSTAND RATHER THAN BINARY. WAIT- I MEAN..., "RATHER THAN ASCII-LOOKIN' BINARY."...? MAYBE...? Hmmm... /// vvv
void ExecuteNavCommand() {
    char cmd[128];
    int cmdLen = 0, currentByte = 0, bitIndex = 0;
    int curNavLine = (NavBaseLine - 1) + (RightY - 7);
    
    for (int line = NavCmdStartLine; line <= curNavLine; line++) {
        int startCol = (line == NavCmdStartLine) ? (NavCmdStartX - 54) : 0;
        int endCol = (line == curNavLine) ? (RightX - 54) : NAV_COLS;
        for (int col = startCol; col < endCol; col++) {
            int bufIdx = (line * NAV_COLS + col) * 2;
            char ch = NAV_BUF_ADDR[bufIdx];
            if (ch == '0' || ch == '1') {
                currentByte = (currentByte << 1) | (ch - '0');
                bitIndex++;
                if (bitIndex == 8) {
                    if (cmdLen < 127) cmd[cmdLen++] = (char)currentByte;
                    currentByte = 0;
                    bitIndex = 0;
                }
            }
        }
    }
    cmd[cmdLen] = '\0';
    
    if (IsSubstringMatch(cmd, "clear CED")) {
        ClearCedBuffer();
        LeftX = 4; LeftY = 7; CedBaseLine = 1;
        RedrawCedFromBuffer();
    } else if (IsSubstringMatch(cmd, "clear NAV")) {
        ClearNavBuffer();
        RightX = 54; RightY = 7; NavBaseLine = 1;
        NavCmdStartLine = 0; NavCmdStartX = 54;
        RedrawNavFromBuffer();
    } else if (IsSubstringMatch(cmd, "run CED")) {
        unsigned char* codeBuf = (unsigned char*)0x80000;
        int codeIdx = 0;
        for (int line = 0; line < CED_MAX_LINES; line++) {
            int bVal = 0, bBits = 0;
            for (int c = 0; c < CED_COLS; c++) {
                int bufIdx = (line * CED_COLS + c) * 2;
                char ch = CED_BUF_ADDR[bufIdx];
                if (ch == '0' || ch == '1') {
                    bVal = (bVal << 1) | (ch - '0');
                    bBits++;
                    if (bBits == 8) {
                        if (codeIdx < 0x10000) codeBuf[codeIdx++] = (unsigned char)bVal;
                        bVal = 0; bBits = 0;
                    }
                }
            }
        }
        if (codeIdx > 0) {
            void (*func)() = (void(*)())0x80000;
            func(); // Run raw machine code on CPU. //
        }
    }
}
//// EXECUTE RAW BINARY ON THE CPU. ... .OH YEAH, AND ALSO TRANSLATE IT INTO SOMETHING THE COMPUTER CAN ACTUALLY UNDERSTAND RATHER THAN BINARY. WAIT- I MEAN..., "RATHER THAN ASCII-LOOKIN' BINARY."...? MAYBE...? Hmmm... /// ^^^


/// Stinky, annoying, frustrating, idiotic, stupid (and funny, funnty, and cool, (and CoolBeanz ofc, ofc.)) fracking keyboard driver. /// vvv
void TypeChar(char c, int *x, int *y, int minX, int maxX, int overtype) { /// _-_ //. Yes 'TypeCharacter' You count too. Welcome to the insultizide. .// (Spnotsorted by pestisized.) .// _-_ ///
    int isCed = (y == &LeftY);
    int line = (isCed ? (CedBaseLine - 1) : (NavBaseLine - 1)) + (*y - 7);
    int col = *x - minX;
    int cols = isCed ? CED_COLS : NAV_COLS;
    volatile char *buf = isCed ? CED_BUF_ADDR : NAV_BUF_ADDR;
    int maxLines = isCed ? CED_MAX_LINES : NAV_MAX_LINES;
    int index = (*y * 80 + *x) * 2;
    if (!overtype) {
        if (VgaMemoryAddress[index] != ' ') return; // Do not allow typing if it would push text!
    }
    
    VgaMemoryAddress[index] = c;
    VgaMemoryAddress[index + 1] = 0x07;
    if (line >= 0 && line < maxLines) {
        int bufIdx = (line * cols + col) * 2;
        buf[bufIdx] = c;
        buf[bufIdx + 1] = 0x07;
    }
    (*x)++;
    if (*x >= maxX) {
        *x = minX;
        (*y)++;
        if (isCed && NothingToSeeHere == 1) ScrollCed();
        else if (!isCed && NothingToSeeHere == 1) ScrollNav();
    }
}


/// vvv^^^ F***** **** **** ********* **************** ****** LUMBERJACKING ******* ****** BANANA'S ********** ***** FOR ************ **** ****** ******* BREAKFAST ****** ***** ON YOUR ******* **** *************** ***** ***** MOTHERS! ***** ****** *********** ******** **** ***BREASTS. ^^^vvv ///
void KeyboardDriver() {
    if (__inbyte(0x64) & 1) {
        unsigned char Scancode = __inbyte(0x60);
        
        if (Scancode == 0xE0 && NothingToSeeHere == 1) return;
        
        if (Scancode == 0x52 && NothingToSeeHere == 1) { // If INSERT IS? pressed...? //
            if (!InsertHeld) {
                InsertHeld = 1;
                if (InsertTimer > 0) {
                    ActiveBox = !ActiveBox;
                    InsertTimer = 0;
                    OvertypeMode = !OvertypeMode;
                    BitCount = 0;
                } else {
                    OvertypeMode = !OvertypeMode;
                    InsertTimer = 80000;
                }
            }
        } else if (Scancode == 0xD2 && NothingToSeeHere == 1) { // If INSERT IS? released...? //
            InsertHeld = 0;
        } else if (Scancode == 0x02 && NothingToSeeHere == 1) { // .When you press 1.... maybe...? //
            if (InsertHeld) { // INSERT+1 (ENTER) //
                if (ActiveBox == 0) { // FOR THE DOOPING NAV BOXEZONE; YOUZ ZTINKIN DIDITOOT. //
                    ExecuteNavCommand();
                    if (!(RightX == 54 && RightY == 7 && NavBaseLine == 1)) {
                        RightY++; RightX = 54;
                        ScrollNav();
                    }
                    NavCmdStartLine = (NavBaseLine - 1) + (RightY - 7);
                    NavCmdStartX = RightX;
                } else { // FOR THE DOOPING NAV BOX YOU STINKIN DIDITOOT. //
                    LeftY++; LeftX = 4;
                    ScrollCed();
                }
                BitCount = 0;
            } else {
                int *curX = (ActiveBox == 0) ? &RightX : &LeftX;
                int *curY = (ActiveBox == 0) ? &RightY : &LeftY;
                int minX  = (ActiveBox == 0) ? 54 : 4;
                int maxX  = (ActiveBox == 0) ? 79 : 49;
                
                int preX = *curX, preY = *curY;
                TypeChar('1', curX, curY, minX, maxX, OvertypeMode);
                
                if (*curX != preX || *curY != preY) {
                    if ((*curX - minX) % 9 == 8) { // Skip over the visual chunk gaps unconditionally
                        (*curX)++;
                        if (*curX >= maxX) {
                            *curX = minX;
                            (*curY)++;
                            if (curY == &LeftY && NothingToSeeHere == 1) ScrollCed();
                            else if (curY == &RightY && NothingToSeeHere == 1) ScrollNav();
                        }
                    }
                }
            }
        } else if (Scancode == 0x0B && NothingToSeeHere == 1) { // .When you press 0. //
            if (InsertHeld) { // INSERT+0: Move cursor back a space //
                int *curX = (ActiveBox == 0) ? &RightX : &LeftX;
                int *curY = (ActiveBox == 0) ? &RightY : &LeftY;
                int *baseLine = (ActiveBox == 0) ? &NavBaseLine : &CedBaseLine;
                int minX  = (ActiveBox == 0) ? 54 : 4;
                int maxX  = (ActiveBox == 0) ? 79 : 49;
                
                if (*curX > minX || *curY > 7 || *baseLine > 1) {
                    (*curX)--;
                    if (*curX < minX) { // Jump up to the next line if reaching the start of this line and the user tries to go back by one row. //
                        (*curY)--;
                        *curX = maxX - 1;
                        if (ActiveBox == 0) ScrollNav();
                        else ScrollCed();
                    }
                    
                    int idx = (*curY * 80 + *curX) * 2;
                    if (VgaMemoryAddress[idx] == ' ') { // Skip over the spaces. //
                        if (*curX > minX || *curY > 7 || *baseLine > 1) {
                            (*curX)--;
                            if (*curX < minX) {
                                (*curY)--;
                                *curX = maxX - 1;
                                if (ActiveBox == 0) ScrollNav();
                                else ScrollCed();
                            }
                        }
                    }
                    
                    //// Resync the idiotic shit. ////
                    BitCount = (*curX - minX) % 9; 
                }
            } else {
                int *curX = (ActiveBox == 0) ? &RightX : &LeftX;
                int *curY = (ActiveBox == 0) ? &RightY : &LeftY;
                int minX  = (ActiveBox == 0) ? 54 : 4;
                int maxX  = (ActiveBox == 0) ? 79 : 49;
                
                int preX = *curX, preY = *curY;
                TypeChar('0', curX, curY, minX, maxX, OvertypeMode);
                
                if (*curX != preX || *curY != preY) {
                    if ((*curX - minX) % 9 == 8) { // Skip over the spaces. // #2 //
                        (*curX)++;
                        if (*curX >= maxX) {
                            *curX = minX;
                            (*curY)++;
                            if (curY == &LeftY && NothingToSeeHere == 1) ScrollCed();
                            else if (curY == &RightY && NothingToSeeHere == 1) ScrollNav();
                        }
                    }
                }
            }
        } 
        if (ActiveBox == 0 && NothingToSeeHere == 1) UnderscoreCursorGoesHereAt(RightX, RightY);
        else UnderscoreCursorGoesHereAt(LeftX, LeftY);
    }
    
    if (InsertTimer > 0) InsertTimer--;
}
/// Stinky, annoying, frustrating, idiotic, stupid (and funny, funnty, and cool, (and CoolBeanz ofc, ofc.)) fracking keyboard driver. /// ^^^


/// Bullcrap that makes THE custom ZERO NULL GOD render and stuff. /// >
void LOADTHEZERO(unsigned char* bitmap, int CharIndex) {

    // Annoying VGA wake up crap. // >
    __outbyte(0x3C4, 0x00); __outbyte(0x3C5, 0x01); // Reset The Sequencer //
    __outbyte(0x3C4, 0x02); __outbyte(0x3C5, 0x04); // Write To Plane 2 //
    __outbyte(0x3C4, 0x04); __outbyte(0x3C5, 0x07); // Sequential memory //
    __outbyte(0x3C4, 0x00); __outbyte(0x3C5, 0x03); // Clear Reset //

    __outbyte(0x3CE, 0x04); __outbyte(0x3CF, 0x02); // Read Plane 2 //
    __outbyte(0x3CE, 0x05); __outbyte(0x3CF, 0x00); // Write mode 0 //
    __outbyte(0x3CE, 0x06); __outbyte(0x3CF, 0x00); // Set Memory Adress To 0xA0000 //
    // Annoying VGA wake up crap. // <
   
   
   
   // Ewwgg, Why you so... volatile, keep it in your own FileSystem, JeezeCheezes. (The stuff that actually sets up what character THE ZERO NULL GOD replaces.) // >
    volatile unsigned char* FontPtBORINGASSSH_T = (volatile unsigned char*)0xA0000 + (CharIndex * 32);
    for (int i = 0; i < 16; i++) {
        FontPtBORINGASSSH_T[i] = bitmap[i]; /// QUICK! SHOVE IT INTO THE BITMAP SUIT, HOPE THE POLICE AND PARENTS DON'T NOTICE THE ODORS!! /// <>
    }
    // Ewwgg, Why you so... volatile, keep it in your own FileSystem, JeezeCheezes. (The stuff that actually sets up what character THE ZERO NULL GOD replaces.) // <
    
    
    // Annoying VGA FRACK OFFFFF crap-stuff™ // >
    __outbyte(0x3C4, 0x00); __outbyte(0x3C5, 0x01); // Reset The Sequencer //
    __outbyte(0x3C4, 0x02); __outbyte(0x3C5, 0x03); // Write to Plane 0 & 1 //
    __outbyte(0x3C4, 0x04); __outbyte(0x3C5, 0x03); // Enable Odd/Even //
    __outbyte(0x3C4, 0x00); __outbyte(0x3C5, 0x03); // Clear Reset //

    __outbyte(0x3CE, 0x04); __outbyte(0x3CF, 0x00); // Read Plane 0 //
    __outbyte(0x3CE, 0x05); __outbyte(0x3CF, 0x10); // Restore Mode //
    __outbyte(0x3CE, 0x06); __outbyte(0x3CF, 0x0E); // Map 0xB8000 //
    // Annoying VGA FRACK OFFFFF crap-stuff™ // <
}
/// Bullcrap that makes THE custom ZERO NULL GOD render and stuff. /// <


/// My beautiful baby 'main' function. It it so small, so tiny, so... cute? /// <>
// Main loop / entry-point Function vvv
void main() {
   NothingElseToSeeHere();
   /// Obligatory load-bearing variable. /// <>
   if (NothingToSeeHere == 1) {
      NothingElseToSeeHere();
      
      LOADTHEZERO(THEZERO, 255);
      
      
      DrawLayout();
      // kprintf:TitleBox(1, 0)("{str:GodCheck}", GodCheck, NothingToSeeHere);
      TitleBox(13, 0, 15)(" I hope you memorized the ASCII and Opcode tables.");
      TitleBox(3, 1, 15)("Because, if you want complete control over your computer you'll need it.");
      TitleBox(36, 3, 5)("< \xFFOS >");
      TitleBox(46, 3, 14)("[Slightly better than Windows!]");
      CodeBox(0, 16, 15)("CED");
      NavigatorBox(0, 16, 15)("NAV");  
      
      UnderscoreCursorGoesHereAt(LeftX, LeftY); // Start cursor properly in CED Box
      
      while(1) {
          KeyboardDriver();
      }  
   }
}
// Main loop / entry-point Function ^^^


// <


/*///////////////////////////////
// EndOfFile__: // >
////////////////////////////////
* Dear MSVC...
*  I'm sorry if I upset you,
*  I'm sorry if I hurt you so,
*  
*  I'm sorry if my words stung,
*  I'm sorry if my words pricked hard,
*  I'm sorry if my words meant all they were and more,
*  
*  I'm sorry MSVC.
*  
*  You were just doing your job....
* 
*     - Ann. (I'm sorry MSVC....)
* jmp StartOfFile__
*///////////////////////////////  
// <            





