#define pointer32 ImageBaseOffset32
#define undefined unsigned char
#define true 1
#define false 0

// typedef unsigned char   undefined;

typedef unsigned char    bool;
typedef unsigned char    byte;
typedef unsigned int    dword;
typedef unsigned long long    GUID;
// typedef pointer32 ImageBaseOffset32;

typedef unsigned char    uchar;
typedef unsigned int    uint;
typedef unsigned long    ulong;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned short    ushort;
typedef unsigned short    wchar16;
typedef short    wchar_t;
typedef unsigned short    word;
typedef struct CLIENT_ID CLIENT_ID, *PCLIENT_ID;

struct CLIENT_ID {
    void *UniqueProcess;
    void *UniqueThread;
};

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion;

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct {
    dword OffsetToDirectory:31;
    dword DataIsDirectory:1;
};

union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion {
    dword OffsetToData;
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct;
};

typedef struct tagMSG tagMSG, *PtagMSG;

typedef struct tagMSG MSG;

typedef struct HWND__ HWND__, *PHWND__;

typedef struct HWND__ *HWND;

typedef uint UINT;

typedef uint UINT_PTR;

typedef UINT_PTR WPARAM;

typedef long LONG_PTR;

typedef LONG_PTR LPARAM;

typedef ulong DWORD;

typedef struct tagPOINT tagPOINT, *PtagPOINT;

typedef struct tagPOINT POINT;

typedef long LONG;

struct tagPOINT {
    LONG x;
    LONG y;
};

struct tagMSG {
    HWND hwnd;
    UINT message;
    WPARAM wParam;
    LPARAM lParam;
    DWORD time;
    POINT pt;
};

struct HWND__ {
    int unused;
};

typedef struct tagPAINTSTRUCT tagPAINTSTRUCT, *PtagPAINTSTRUCT;

typedef struct tagPAINTSTRUCT PAINTSTRUCT;

typedef struct HDC__ HDC__, *PHDC__;

typedef struct HDC__ *HDC;

typedef int BOOL;

typedef struct tagRECT tagRECT, *PtagRECT;

typedef struct tagRECT RECT;

typedef uchar BYTE;

struct HDC__ {
    int unused;
};

struct tagRECT {
    LONG left;
    LONG top;
    LONG right;
    LONG bottom;
};

struct tagPAINTSTRUCT {
    HDC hdc;
    BOOL fErase;
    RECT rcPaint;
    BOOL fRestore;
    BOOL fIncUpdate;
    BYTE rgbReserved[32];
};

typedef struct tagWNDCLASSW tagWNDCLASSW, *PtagWNDCLASSW;

typedef struct tagWNDCLASSW WNDCLASSW;

typedef LONG_PTR LRESULT;

typedef LRESULT (*WNDPROC)(HWND, UINT, WPARAM, LPARAM);

typedef struct HINSTANCE__ HINSTANCE__, *PHINSTANCE__;

typedef struct HINSTANCE__ *HINSTANCE;

typedef struct HICON__ HICON__, *PHICON__;

typedef struct HICON__ *HICON;

typedef HICON HCURSOR;

typedef struct HBRUSH__ HBRUSH__, *PHBRUSH__;

typedef struct HBRUSH__ *HBRUSH;

typedef wchar_t WCHAR;

typedef WCHAR *LPCWSTR;

struct HBRUSH__ {
    int unused;
};

struct HICON__ {
    int unused;
};

struct tagWNDCLASSW {
    UINT style;
    WNDPROC lpfnWndProc;
    int cbClsExtra;
    int cbWndExtra;
    HINSTANCE hInstance;
    HICON hIcon;
    HCURSOR hCursor;
    HBRUSH hbrBackground;
    LPCWSTR lpszMenuName;
    LPCWSTR lpszClassName;
};

struct HINSTANCE__ {
    int unused;
};

typedef struct tagMSG *LPMSG;

typedef void (*TIMERPROC)(HWND, UINT, UINT_PTR, DWORD);

typedef int INT_PTR;

typedef INT_PTR (*DLGPROC)(HWND, UINT, WPARAM, LPARAM);

typedef struct tagPAINTSTRUCT *LPPAINTSTRUCT;

typedef struct tagRGBQUAD tagRGBQUAD, *PtagRGBQUAD;

typedef struct tagRGBQUAD RGBQUAD;

struct tagRGBQUAD {
    BYTE rgbBlue;
    BYTE rgbGreen;
    BYTE rgbRed;
    BYTE rgbReserved;
};

typedef struct tagBITMAPINFOHEADER tagBITMAPINFOHEADER, *PtagBITMAPINFOHEADER;

typedef struct tagBITMAPINFOHEADER BITMAPINFOHEADER;

typedef ushort WORD;

struct tagBITMAPINFOHEADER {
    DWORD biSize;
    LONG biWidth;
    LONG biHeight;
    WORD biPlanes;
    WORD biBitCount;
    DWORD biCompression;
    DWORD biSizeImage;
    LONG biXPelsPerMeter;
    LONG biYPelsPerMeter;
    DWORD biClrUsed;
    DWORD biClrImportant;
};

typedef struct tagBITMAPINFO tagBITMAPINFO, *PtagBITMAPINFO;

typedef struct tagBITMAPINFO BITMAPINFO;

struct tagBITMAPINFO {
    BITMAPINFOHEADER bmiHeader;
    RGBQUAD bmiColors[1];
};

typedef struct _STARTUPINFOA _STARTUPINFOA, *P_STARTUPINFOA;

typedef char CHAR;

typedef CHAR *LPSTR;

typedef BYTE *LPBYTE;

typedef void *HANDLE;

struct _STARTUPINFOA {
    DWORD cb;
    LPSTR lpReserved;
    LPSTR lpDesktop;
    LPSTR lpTitle;
    DWORD dwX;
    DWORD dwY;
    DWORD dwXSize;
    DWORD dwYSize;
    DWORD dwXCountChars;
    DWORD dwYCountChars;
    DWORD dwFillAttribute;
    DWORD dwFlags;
    WORD wShowWindow;
    WORD cbReserved2;
    LPBYTE lpReserved2;
    HANDLE hStdInput;
    HANDLE hStdOutput;
    HANDLE hStdError;
};

typedef struct _SECURITY_ATTRIBUTES _SECURITY_ATTRIBUTES, *P_SECURITY_ATTRIBUTES;

typedef void *LPVOID;

struct _SECURITY_ATTRIBUTES {
    DWORD nLength;
    LPVOID lpSecurityDescriptor;
    BOOL bInheritHandle;
};

typedef struct _STARTUPINFOA *LPSTARTUPINFOA;

typedef struct _SECURITY_ATTRIBUTES *LPSECURITY_ATTRIBUTES;

typedef struct _CONTEXT _CONTEXT, *P_CONTEXT;

typedef struct _CONTEXT CONTEXT;

typedef struct _FLOATING_SAVE_AREA _FLOATING_SAVE_AREA, *P_FLOATING_SAVE_AREA;

typedef struct _FLOATING_SAVE_AREA FLOATING_SAVE_AREA;

struct _FLOATING_SAVE_AREA {
    DWORD ControlWord;
    DWORD StatusWord;
    DWORD TagWord;
    DWORD ErrorOffset;
    DWORD ErrorSelector;
    DWORD DataOffset;
    DWORD DataSelector;
    BYTE RegisterArea[80];
    DWORD Cr0NpxState;
};

struct _CONTEXT {
    DWORD ContextFlags;
    DWORD Dr0;
    DWORD Dr1;
    DWORD Dr2;
    DWORD Dr3;
    DWORD Dr6;
    DWORD Dr7;
    FLOATING_SAVE_AREA FloatSave;
    DWORD SegGs;
    DWORD SegFs;
    DWORD SegEs;
    DWORD SegDs;
    DWORD Edi;
    DWORD Esi;
    DWORD Ebx;
    DWORD Edx;
    DWORD Ecx;
    DWORD Eax;
    DWORD Ebp;
    DWORD Eip;
    DWORD SegCs;
    DWORD EFlags;
    DWORD Esp;
    DWORD SegSs;
    BYTE ExtendedRegisters[512];
};

typedef struct _EXCEPTION_RECORD _EXCEPTION_RECORD, *P_EXCEPTION_RECORD;

typedef struct _EXCEPTION_RECORD EXCEPTION_RECORD;

typedef EXCEPTION_RECORD *PEXCEPTION_RECORD;

typedef void *PVOID;

typedef ulong ULONG_PTR;

struct _EXCEPTION_RECORD {
    DWORD ExceptionCode;
    DWORD ExceptionFlags;
    struct _EXCEPTION_RECORD *ExceptionRecord;
    PVOID ExceptionAddress;
    DWORD NumberParameters;
    ULONG_PTR ExceptionInformation[15];
};

typedef CHAR *LPCSTR;

typedef DWORD ACCESS_MASK;

typedef WCHAR *LPWSTR;

typedef CONTEXT *PCONTEXT;

typedef struct IMAGE_DOS_HEADER IMAGE_DOS_HEADER, *PIMAGE_DOS_HEADER;

struct IMAGE_DOS_HEADER {
    char e_magic[2]; // Magic number
    word e_cblp; // Bytes of last page
    word e_cp; // Pages in file
    word e_crlc; // Relocations
    word e_cparhdr; // Size of header in paragraphs
    word e_minalloc; // Minimum extra paragraphs needed
    word e_maxalloc; // Maximum extra paragraphs needed
    word e_ss; // Initial (relative) SS value
    word e_sp; // Initial SP value
    word e_csum; // Checksum
    word e_ip; // Initial IP value
    word e_cs; // Initial (relative) CS value
    word e_lfarlc; // File address of relocation table
    word e_ovno; // Overlay number
    word e_res[4][4]; // Reserved words
    word e_oemid; // OEM identifier (for e_oeminfo)
    word e_oeminfo; // OEM information; e_oemid specific
    word e_res2[10][10]; // Reserved words
    dword e_lfanew; // File address of new exe header
    byte e_program[64]; // Actual DOS program
};

typedef struct _EXCEPTION_POINTERS _EXCEPTION_POINTERS, *P_EXCEPTION_POINTERS;

struct _EXCEPTION_POINTERS {
    PEXCEPTION_RECORD ExceptionRecord;
    PCONTEXT ContextRecord;
};

typedef struct PdbInfo PdbInfo, *PPdbInfo;

struct PdbInfo {
    char signature[4];
    dword offset;
    dword sig;
    dword age;
    char pdbpath[11];
};

typedef struct tagINITCOMMONCONTROLSEX tagINITCOMMONCONTROLSEX, *PtagINITCOMMONCONTROLSEX;

typedef struct tagINITCOMMONCONTROLSEX INITCOMMONCONTROLSEX;

struct tagINITCOMMONCONTROLSEX {
    DWORD dwSize;
    DWORD dwICC;
};

typedef struct tagPOINT *LPPOINT;

typedef struct HBITMAP__ HBITMAP__, *PHBITMAP__;

struct HBITMAP__ {
    int unused;
};

typedef struct HKEY__ HKEY__, *PHKEY__;

struct HKEY__ {
    int unused;
};

typedef DWORD *LPDWORD;

typedef struct HACCEL__ HACCEL__, *PHACCEL__;

struct HACCEL__ {
    int unused;
};

typedef struct HACCEL__ *HACCEL;

typedef struct HPEN__ HPEN__, *PHPEN__;

typedef struct HPEN__ *HPEN;

struct HPEN__ {
    int unused;
};

typedef struct HRSRC__ HRSRC__, *PHRSRC__;

struct HRSRC__ {
    int unused;
};

typedef HINSTANCE HMODULE;

typedef struct HMENU__ HMENU__, *PHMENU__;

typedef struct HMENU__ *HMENU;

struct HMENU__ {
    int unused;
};

typedef int (*FARPROC)(void);

typedef int INT;

typedef struct HKEY__ *HKEY;

typedef HKEY *PHKEY;

typedef WORD ATOM;

typedef struct tagRECT *LPRECT;

typedef HANDLE HGLOBAL;

typedef void *HGDIOBJ;

typedef struct HRSRC__ *HRSRC;

typedef DWORD COLORREF;

typedef struct HBITMAP__ *HBITMAP;

typedef struct IMAGE_OPTIONAL_HEADER32 IMAGE_OPTIONAL_HEADER32, *PIMAGE_OPTIONAL_HEADER32;

typedef struct IMAGE_DATA_DIRECTORY IMAGE_DATA_DIRECTORY, *PIMAGE_DATA_DIRECTORY;

struct IMAGE_DATA_DIRECTORY {
    ImageBaseOffset32 VirtualAddress;
    dword Size;
};

struct IMAGE_OPTIONAL_HEADER32 {
    word Magic;
    byte MajorLinkerVersion;
    byte MinorLinkerVersion;
    dword SizeOfCode;
    dword SizeOfInitializedData;
    dword SizeOfUninitializedData;
    ImageBaseOffset32 AddressOfEntryPoint;
    ImageBaseOffset32 BaseOfCode;
    ImageBaseOffset32 BaseOfData;
    pointer32 ImageBase;
    dword SectionAlignment;
    dword FileAlignment;
    word MajorOperatingSystemVersion;
    word MinorOperatingSystemVersion;
    word MajorImageVersion;
    word MinorImageVersion;
    word MajorSubsystemVersion;
    word MinorSubsystemVersion;
    dword Win32VersionValue;
    dword SizeOfImage;
    dword SizeOfHeaders;
    dword CheckSum;
    word Subsystem;
    word DllCharacteristics;
    dword SizeOfStackReserve;
    dword SizeOfStackCommit;
    dword SizeOfHeapReserve;
    dword SizeOfHeapCommit;
    dword LoaderFlags;
    dword NumberOfRvaAndSizes;
    struct IMAGE_DATA_DIRECTORY DataDirectory[16];
};

typedef struct Var Var, *PVar;

struct Var {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;

struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct {
    dword NameOffset:31;
    dword NameIsString:1;
};

typedef struct IMAGE_BOUND_IMPORT_DESCRIPTOR_0 IMAGE_BOUND_IMPORT_DESCRIPTOR_0, *PIMAGE_BOUND_IMPORT_DESCRIPTOR_0;

struct IMAGE_BOUND_IMPORT_DESCRIPTOR_0 {
    dword TimeDateStamp;
    word OffsetModuleName;
    word NumberOfModuleForwarderRefs;
};

typedef struct IMAGE_DEBUG_DIRECTORY IMAGE_DEBUG_DIRECTORY, *PIMAGE_DEBUG_DIRECTORY;

struct IMAGE_DEBUG_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    dword Type;
    dword SizeOfData;
    dword AddressOfRawData;
    dword PointerToRawData;
};

typedef struct IMAGE_FILE_HEADER IMAGE_FILE_HEADER, *PIMAGE_FILE_HEADER;

struct IMAGE_FILE_HEADER {
    word Machine; // 332
    word NumberOfSections;
    dword TimeDateStamp;
    dword PointerToSymbolTable;
    dword NumberOfSymbols;
    word SizeOfOptionalHeader;
    word Characteristics;
};

typedef struct IMAGE_NT_HEADERS32 IMAGE_NT_HEADERS32, *PIMAGE_NT_HEADERS32;

struct IMAGE_NT_HEADERS32 {
    char Signature[4];
    struct IMAGE_FILE_HEADER FileHeader;
    struct IMAGE_OPTIONAL_HEADER32 OptionalHeader;
};

typedef struct StringFileInfo StringFileInfo, *PStringFileInfo;

struct StringFileInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct IMAGE_RESOURCE_DIRECTORY_ENTRY IMAGE_RESOURCE_DIRECTORY_ENTRY, *PIMAGE_RESOURCE_DIRECTORY_ENTRY;

typedef union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion, *PIMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion;

union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion {
    struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct;
    dword Name;
    word Id;
};

struct IMAGE_RESOURCE_DIRECTORY_ENTRY {
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion NameUnion;
    union IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion DirectoryUnion;
};

typedef struct StringTable StringTable, *PStringTable;

struct StringTable {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct IMAGE_SECTION_HEADER IMAGE_SECTION_HEADER, *PIMAGE_SECTION_HEADER;

typedef union Misc Misc, *PMisc;

typedef enum SectionFlags {
    IMAGE_SCN_TYPE_NO_PAD=8,
    IMAGE_SCN_RESERVED_0001=16,
    IMAGE_SCN_CNT_CODE=32,
    IMAGE_SCN_CNT_INITIALIZED_DATA=64,
    IMAGE_SCN_CNT_UNINITIALIZED_DATA=128,
    IMAGE_SCN_LNK_OTHER=256,
    IMAGE_SCN_LNK_INFO=512,
    IMAGE_SCN_RESERVED_0040=1024,
    IMAGE_SCN_LNK_REMOVE=2048,
    IMAGE_SCN_LNK_COMDAT=4096,
    IMAGE_SCN_GPREL=32768,
    IMAGE_SCN_MEM_16BIT=131072,
    IMAGE_SCN_MEM_PURGEABLE=131072,
    IMAGE_SCN_MEM_LOCKED=262144,
    IMAGE_SCN_MEM_PRELOAD=524288,
    IMAGE_SCN_ALIGN_1BYTES=1048576,
    IMAGE_SCN_ALIGN_2BYTES=2097152,
    IMAGE_SCN_ALIGN_4BYTES=3145728,
    IMAGE_SCN_ALIGN_8BYTES=4194304,
    IMAGE_SCN_ALIGN_16BYTES=5242880,
    IMAGE_SCN_ALIGN_32BYTES=6291456,
    IMAGE_SCN_ALIGN_64BYTES=7340032,
    IMAGE_SCN_ALIGN_128BYTES=8388608,
    IMAGE_SCN_ALIGN_256BYTES=9437184,
    IMAGE_SCN_ALIGN_512BYTES=10485760,
    IMAGE_SCN_ALIGN_1024BYTES=11534336,
    IMAGE_SCN_ALIGN_2048BYTES=12582912,
    IMAGE_SCN_ALIGN_4096BYTES=13631488,
    IMAGE_SCN_ALIGN_8192BYTES=14680064,
    IMAGE_SCN_LNK_NRELOC_OVFL=16777216,
    IMAGE_SCN_MEM_DISCARDABLE=33554432,
    IMAGE_SCN_MEM_NOT_CACHED=67108864,
    IMAGE_SCN_MEM_NOT_PAGED=134217728,
    IMAGE_SCN_MEM_SHARED=268435456,
    IMAGE_SCN_MEM_EXECUTE=536870912,
    IMAGE_SCN_MEM_READ=1073741824,
    IMAGE_SCN_MEM_WRITE=2147483648
} SectionFlags;

union Misc {
    dword PhysicalAddress;
    dword VirtualSize;
};

struct IMAGE_SECTION_HEADER {
    char Name[8];
    union Misc Misc;
    ImageBaseOffset32 VirtualAddress;
    dword SizeOfRawData;
    dword PointerToRawData;
    dword PointerToRelocations;
    dword PointerToLinenumbers;
    word NumberOfRelocations;
    word NumberOfLinenumbers;
    enum SectionFlags Characteristics;
};

typedef struct IMAGE_RESOURCE_DIR_STRING_U_8 IMAGE_RESOURCE_DIR_STRING_U_8, *PIMAGE_RESOURCE_DIR_STRING_U_8;

struct IMAGE_RESOURCE_DIR_STRING_U_8 {
    word Length;
    wchar16 NameString[4];
};

typedef struct VS_VERSION_INFO VS_VERSION_INFO, *PVS_VERSION_INFO;

struct VS_VERSION_INFO {
    word StructLength;
    word ValueLength;
    word StructType;
    wchar16 Info[16];
    byte Padding[2];
    dword Signature;
    word StructVersion[2];
    word FileVersion[4];
    word ProductVersion[4];
    dword FileFlagsMask[2];
    dword FileFlags;
    dword FileOS;
    dword FileType;
    dword FileSubtype;
    dword FileTimestamp;
};

typedef struct IMAGE_RESOURCE_DATA_ENTRY IMAGE_RESOURCE_DATA_ENTRY, *PIMAGE_RESOURCE_DATA_ENTRY;

struct IMAGE_RESOURCE_DATA_ENTRY {
    dword OffsetToData;
    dword Size;
    dword CodePage;
    dword Reserved;
};

typedef struct VarFileInfo VarFileInfo, *PVarFileInfo;

struct VarFileInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef struct IMAGE_RESOURCE_DIRECTORY IMAGE_RESOURCE_DIRECTORY, *PIMAGE_RESOURCE_DIRECTORY;

struct IMAGE_RESOURCE_DIRECTORY {
    dword Characteristics;
    dword TimeDateStamp;
    word MajorVersion;
    word MinorVersion;
    word NumberOfNamedEntries;
    word NumberOfIdEntries;
};

typedef struct StringInfo StringInfo, *PStringInfo;

struct StringInfo {
    word wLength;
    word wValueLength;
    word wType;
};

typedef LONG LSTATUS;

typedef ACCESS_MASK REGSAM;

typedef struct _startupinfo _startupinfo, *P_startupinfo;

struct _startupinfo {
    int newmode;
};



int DAT_01005b2c;
HWND DAT_01005b24;
int DAT_01005160;
short DAT_010056a0;
int DAT_010056c8;
int DAT_010056bc;
int DAT_010056b8;
UINT DAT_010056a8;
UINT DAT_010056ac;
UINT DAT_010056a4;
undefined DAT_01005ae0;
undefined4 DAT_010056d4;
undefined4 DAT_010056d0;
undefined4 DAT_010056cc;
undefined4 DAT_0100515c;
undefined DAT_010056d8;
undefined DAT_01005718;
undefined DAT_01005758;
undefined DAT_01005b40;
undefined DAT_010056a0;
undefined *PTR_GetSystemMetrics_0100110c;
int DAT_01005b80;
undefined DAT_010056c4;
int DAT_01005b88;
int DAT_01005b34;
HMENU DAT_01005a94;
int DAT_01005334;
int DAT_01005338;
int DAT_01005b20;
int DAT_010056b0;
int DAT_010056b4;
int DAT_01005b38;
int DAT_01005a90;
HINSTANCE DAT_01005b30;
undefined2 DAT_010056a0;
undefined FUN_010015a6;
undefined FUN_0100181f;
undefined FUN_010016fa;
undefined DAT_01005000;
undefined4 DAT_010056b0;
undefined4 DAT_010056b4;
int DAT_01005148;
uint DAT_01005154;
uint DAT_010056c4;
uint DAT_010056bc;
ushort DAT_010056a0;
undefined4 DAT_010056a4;
undefined4 DAT_010056a8;
undefined4 DAT_010056ac;
uint DAT_010056c8;
int DAT_01005140;
int DAT_01005118;
int DAT_0100511c;
int DAT_0100514c;
uint DAT_01005144;
undefined DAT_01005010;
undefined DAT_01005014;
undefined DAT_01005018;
unicode u_XYZZY_01005034;
undefined DAT_01005340;
undefined4 DAT_01005b38;
undefined DAT_01005b28;
undefined FUN_01001bc9;
int DAT_0100515c;
undefined DAT_01005aa0;
HMODULE DAT_01005b30;
HGLOBAL DAT_01005954;
HGLOBAL DAT_01005a08;
HGLOBAL DAT_01005958;
BITMAPINFO *DAT_01005a04;
LPVOID DAT_0100595c;
LPVOID DAT_01005a00;
HPEN DAT_01005158;
undefined4 DAT_01005960;
undefined4 DAT_01005980;
undefined4 DAT_010059c0;
undefined4 DAT_01005a20;
undefined4 DAT_01005a60;
HGDIOBJ DAT_01005158;
undefined DAT_01005360;
BITMAPINFO *DAT_0100595c;
int DAT_01005194;
int DAT_0100579c;
BITMAPINFO *DAT_01005a00;
HKEY DAT_01005950;
undefined *PTR_u_Difficulty_010050d0;
int DAT_010056a8;
int DAT_010056ac;
int DAT_010056a4;
undefined DAT_010056c0;
int DAT_010056c4;
int DAT_010056cc;
int DAT_010056d0;
int DAT_010056d4;
undefined4 DAT_01005950;
undefined4 DAT_010056bc;
undefined4 DAT_010056c8;
undefined4 DAT_010056b8;
undefined DAT_01005341;
int DAT_01005164;
int DAT_010057a4;
int DAT_01005798;
undefined DAT_010051a0;
undefined DAT_010057c0;
int DAT_01005144;
undefined4 DAT_01005164;
undefined4 DAT_01005168;
int DAT_010057a0;
undefined4 DAT_01005160;
undefined DAT_01005330;
undefined4 DAT_0100579c;
undefined4 DAT_010057a4;
byte DAT_01005000;
unicode u_entpack.ini_01005120;
undefined DAT_01005b84;
UINT DAT_010056b0;
UINT DAT_010056b4;
UINT DAT_010056b8;
UINT DAT_010056bc;
UINT DAT_010056c4;
UINT DAT_010056cc;
UINT DAT_010056d0;
UINT DAT_010056d4;
UINT DAT_010056c8;
uint DAT_01005a94;
undefined DAT_01005b8c;
undefined DAT_01005b90;
undefined4 DAT_01005178;
undefined4 DAT_01005174;
undefined *PTR__adjust_fdiv_01001180;
undefined DAT_01005b94;
int DAT_01005138;
undefined4 DAT_01005170;
undefined FUN_01004006;
int DAT_0100516c;
undefined *PTR__acmdln_01001190;
undefined DAT_010011b8;
undefined DAT_010011bc;
undefined DAT_010011c0;
undefined DAT_010011c4;
undefined DAT_01001390;
void *ExceptionList;
HMODULE DAT_01005180;
int DAT_01005188;
FARPROC DAT_01005190;

undefined4 FUN_0100140c(uint param_1)

{
  POINT pt;
  POINT pt_00;
  bool bVar1;
  BOOL BVar2;
  undefined4 uVar3;
  int iVar4;
  tagMSG local_30;
  RECT local_14;
  
  local_30.pt.x = param_1 & 0xffff;
  local_30.pt.y = param_1 >> 0x10;
  local_14.left = DAT_01005b2c + -0x18 >> 1;
  local_14.right = local_14.left + 0x18;
  bVar1 = true;
  local_14.top = 0x10;
  local_14.bottom = 0x28;


  // BVar2 = PtInRect(&local_14,(POINT)(CONCAT44(local_30.pt.y,param_1) & 0xffffffff0000ffff));
  #include <stdint.h>   // 适配扫雷32位类型
  typedef uint32_t Bool32; // 扫雷32位布尔类型（1=true，0=false）
  // 修正后的代码（核心逻辑）
  // 1. 定义POINT结构体并赋值（替代错误的CONCAT44+强制转换）
  POINT mousePt;
  mousePt.x = param_1;                // x坐标=param_1（原低4字节）
  mousePt.y = local_30.pt.y;          // y坐标=local_30.pt.y（原高4字节）
  // 2. 调用PtInRect判断坐标是否在矩形内（雷区）
  // PtInRect返回BOOL：TRUE(1)=在矩形内，FALSE(0)=不在
  Bool32 BVar2 = (Bool32)PtInRect(&local_14, mousePt);
  
  
  
  uVar3 = 0;
  if (BVar2 != 0) {
    SetCapture(DAT_01005b24);
    FUN_01002913(4);
    MapWindowPoints(DAT_01005b24,(HWND)0x0,(LPPOINT)&local_14,2);
LAB_0100148c:
    do {
      do {
        BVar2 = PeekMessageW(&local_30,DAT_01005b24,0x200,0x20d,1);
      } while (BVar2 == 0);
      if (local_30.message == 0x200) {
        pt.y = local_30.pt.y;
        pt.x = local_30.pt.x;
        BVar2 = PtInRect(&local_14,pt);
        if (BVar2 == 0) {
          if (!bVar1) goto LAB_0100148c;
          bVar1 = false;
          iVar4 = DAT_01005160;
        }
        else {
          if (bVar1) goto LAB_0100148c;
          bVar1 = true;
          iVar4 = 4;
        }
        FUN_01002913(iVar4);
        goto LAB_0100148c;
      }
    } while (local_30.message != 0x202);
    if (bVar1) {
      pt_00.y = local_30.pt.y;
      pt_00.x = local_30.pt.x;
      BVar2 = PtInRect(&local_14,pt_00);
      if (BVar2 != 0) {
        DAT_01005160 = 0;
        FUN_01002913(0);
        FUN_0100367a();
      }
    }
    ReleaseCapture();
    uVar3 = 1;
  }
  return uVar3;
}



void FUN_01001516(void)

{
  FUN_01003cc4(0x209,(uint)(DAT_010056a0 == 0));
  FUN_01003cc4(0x20a,(uint)(DAT_010056a0 == 1));
  FUN_01003cc4(0x20b,(uint)(DAT_010056a0 == 2));
  FUN_01003cc4(0x20c,(uint)(DAT_010056a0 == 3));
  FUN_01003cc4(0x211,DAT_010056c8);
  FUN_01003cc4(0x20f,DAT_010056bc);
  FUN_01003cc4(0x20e,DAT_010056b8);
  return;
}



undefined4 FUN_010015a6(HWND param_1,int param_2,HWND param_3,int param_4)

{
  uint uVar1;
  UINT UVar2;
  
  if (param_2 == 0x53) {
    UVar2 = 0xc;
    param_3 = *(HWND *)(param_4 + 0xc);
LAB_010016ad:
    WinHelpW(param_3,L"winmine.hlp",UVar2,0x1005040);
    return 0;
  }
  if (param_2 == 0x7b) {
    UVar2 = 10;
    goto LAB_010016ad;
  }
  if (param_2 == 0x110) {
    SetDlgItemInt(param_1,0x8d,DAT_010056a8,0);
    SetDlgItemInt(param_1,0x8e,DAT_010056ac,0);
    SetDlgItemInt(param_1,0x8f,DAT_010056a4,0);
    return 1;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  uVar1 = (uint)param_3 & 0xffff;
  if (uVar1 != 1) {
    if (uVar1 == 2) goto LAB_0100163e;
    if (uVar1 != 100) {
      if (uVar1 != 0x6d) {
        return 0;
      }
      goto LAB_0100163e;
    }
  }
  DAT_010056a8 = FUN_01003df6(param_1,0x8d,9,0x18);
  DAT_010056ac = FUN_01003df6(param_1,0x8e,9,0x1e);
  UVar2 = (DAT_010056ac - 1) * (DAT_010056a8 - 1);
  if (999 < (int)UVar2) {
    UVar2 = 999;
  }
  DAT_010056a4 = FUN_01003df6(param_1,0x8f,10,UVar2);
LAB_0100163e:
  EndDialog(param_1,1);
  return 1;
}



void FUN_010016ba(HWND param_1,int param_2,undefined4 param_3,LPCWSTR param_4)

{
  WCHAR local_44 [32];
  
  wsprintfW(local_44,(LPCWSTR)&DAT_01005ae0,param_3);
  SetDlgItemTextW(param_1,param_2,local_44);
  SetDlgItemTextW(param_1,param_2 + 1,param_4);
  return;
}



undefined4 FUN_010016fa(HWND param_1,int param_2,HWND param_3,int param_4)

{
  uint uVar1;
  UINT uCommand;
  
  if (param_2 == 0x53) {
    uCommand = 0xc;
    param_3 = *(HWND *)(param_4 + 0xc);
  }
  else {
    if (param_2 != 0x7b) {
      if (param_2 != 0x110) {
        if (param_2 != 0x111) {
          return 0;
        }
        uVar1 = (uint)param_3 & 0xffff;
        if (uVar1 == 0) {
          return 0;
        }
        if (((uVar1 < 3) || (uVar1 == 100)) || (uVar1 == 0x6d)) {
          EndDialog(param_1,1);
          return 1;
        }
        if (uVar1 != 0x2c3) {
          return 0;
        }
        DAT_010056d4 = 999;
        DAT_010056d0 = 999;
        DAT_010056cc = 999;
        lstrcpyW((LPWSTR)&DAT_010056d8,(LPCWSTR)&DAT_01005b40);
        lstrcpyW((LPWSTR)&DAT_01005718,(LPCWSTR)&DAT_01005b40);
        lstrcpyW((LPWSTR)&DAT_01005758,(LPCWSTR)&DAT_01005b40);
        DAT_0100515c = 1;
      }
      FUN_010016ba(param_1,0x2bd,DAT_010056cc,(LPCWSTR)&DAT_010056d8);
      FUN_010016ba(param_1,0x2bf,DAT_010056d0,(LPCWSTR)&DAT_01005718);
      FUN_010016ba(param_1,0x2c1,DAT_010056d4,(LPCWSTR)&DAT_01005758);
      return 1;
    }
    uCommand = 10;
  }
  WinHelpW(param_3,L"winmine.hlp",uCommand,0x1005078);
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_0100181f(HWND param_1,int param_2,ushort param_3)

{
  short sVar1;
  LPWSTR lpString;
  HWND hWnd;
  LPCWSTR lpString_00;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  WCHAR local_104 [128];
  
  sVar1 = (short)_DAT_010056a0;
  if (param_2 == 0x110) {
    FUN_010039e7(sVar1 + 9,local_104,0x80);
    SetDlgItemTextW(param_1,0x259,local_104);
    lParam = 0;
    wParam = 0x20;
    Msg = 0xc5;
    hWnd = GetDlgItem(param_1,0x25a);
    SendMessageW(hWnd,Msg,wParam,lParam);
    if ((short)_DAT_010056a0 == 0) {
      lpString_00 = (LPCWSTR)&DAT_010056d8;
    }
    else {
      lpString_00 = (LPCWSTR)&DAT_01005718;
      if ((short)_DAT_010056a0 != 1) {
        lpString_00 = (LPCWSTR)&DAT_01005758;
      }
    }
    SetDlgItemTextW(param_1,0x25a,lpString_00);
  }
  else {
    if (((param_2 != 0x111) || (param_3 == 0)) ||
       ((2 < param_3 && ((param_3 != 100 && (param_3 != 0x6d)))))) {
      return 0;
    }
    if (sVar1 == 0) {
      lpString = (LPWSTR)&DAT_010056d8;
    }
    else {
      lpString = (LPWSTR)&DAT_01005718;
      if (sVar1 != 1) {
        lpString = (LPWSTR)&DAT_01005758;
      }
    }
    GetDlgItemTextW(param_1,0x25a,lpString,0x20);
    EndDialog(param_1,1);
  }
  return 1;
}



void FUN_01001915(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = GetSystemMetrics(0x4e);
    if (iVar1 != 0) {
      return;
    }
    iVar1 = 0;
  }
  else {
    if (param_1 != 1) {
                    // WARNING: Could not recover jumptable at 0x01001923. Too many branches
                    // WARNING: Treating indirect jump as call
      GetSystemMetrics(param_1);
      return;
    }
    iVar1 = GetSystemMetrics(0x4f);
    if (iVar1 != 0) {
      return;
    }
    iVar1 = 1;
  }
  GetSystemMetrics(iVar1);
  return;
}



void FUN_01001950(uint param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  tagRECT local_30;
  tagRECT local_20;
  tagRECT local_10;
  
  bVar1 = false;
  if (DAT_01005b24 != (HWND)0x0) {
    DAT_01005b88 = DAT_01005b80;
    if ((((((byte)DAT_010056c4 & 1) == 0) &&
         (DAT_01005b88 = DAT_01005b34 + DAT_01005b80, DAT_01005a94 != (HMENU)0x0)) &&
        (BVar2 = GetMenuItemRect(DAT_01005b24,DAT_01005a94,0,&local_30), BVar2 != 0)) &&
       ((BVar2 = GetMenuItemRect(DAT_01005b24,DAT_01005a94,1,&local_20), BVar2 != 0 &&
        (local_30.top != local_20.top)))) {
      DAT_01005b88 = DAT_01005b88 + DAT_01005b34;
      bVar1 = true;
    }
    DAT_01005b2c = DAT_01005334 * 0x10 + 0x18;
    DAT_01005b20 = DAT_01005338 * 0x10 + 0x43;
    iVar3 = FUN_01001915(0);
    iVar3 = (DAT_01005b2c + DAT_010056b0) - iVar3;
    if (0 < iVar3) {
      param_1 = param_1 | 2;
      DAT_010056b0 = DAT_010056b0 - iVar3;
    }
    iVar3 = FUN_01001915(1);
    iVar3 = (DAT_01005b20 + DAT_010056b4) - iVar3;
    if (0 < iVar3) {
      param_1 = param_1 | 2;
      DAT_010056b4 = DAT_010056b4 - iVar3;
    }
    if (DAT_01005b38 == 0) {
      if ((param_1 & 2) != 0) {
        MoveWindow(DAT_01005b24,DAT_010056b0,DAT_010056b4,DAT_01005a90 + DAT_01005b2c,
                   DAT_01005b20 + DAT_01005b88,1);
      }
      if (((bVar1) && (DAT_01005a94 != (HMENU)0x0)) &&
         ((BVar2 = GetMenuItemRect(DAT_01005b24,DAT_01005a94,0,&local_30), BVar2 != 0 &&
          ((BVar2 = GetMenuItemRect(DAT_01005b24,DAT_01005a94,1,&local_20), BVar2 != 0 &&
           (local_30.top == local_20.top)))))) {
        DAT_01005b88 = DAT_01005b88 - DAT_01005b34;
        MoveWindow(DAT_01005b24,DAT_010056b0,DAT_010056b4,DAT_01005a90 + DAT_01005b2c,
                   DAT_01005b20 + DAT_01005b88,1);
      }
      if ((param_1 & 4) != 0) {
        SetRect(&local_10,0,0,DAT_01005b2c,DAT_01005b20);
        InvalidateRect(DAT_01005b24,&local_10,1);
      }
    }
  }
  return;
}



void FUN_01001b49(void)

{
  DialogBoxParamW(DAT_01005b30,(LPCWSTR)0x50,DAT_01005b24,FUN_010015a6,0);
  DAT_010056a0 = 3;
  FUN_01001516();
  DAT_0100515c = 1;
  FUN_0100367a();
  return;
}



void FUN_01001b81(void)

{
  DialogBoxParamW(DAT_01005b30,(LPCWSTR)0x258,DAT_01005b24,FUN_0100181f,0);
  DAT_0100515c = 1;
  return;
}



void FUN_01001baa(void)

{
  DialogBoxParamW(DAT_01005b30,(LPCWSTR)0x2bc,DAT_01005b24,FUN_010016fa,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

LRESULT FUN_01001bc9(HWND param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  HDC pHVar2;
  undefined3 extraout_var;
  uint uVar3;
  undefined3 extraout_var_00;
  int iVar4;
  int iVar5;
  LRESULT LVar6;
  bool bVar7;
  bool bVar8;
  short sVar9;
  undefined4 uVar10;
  tagPAINTSTRUCT local_44;
  
  if (param_2 < 0x201) {
    if (param_2 != 0x200) {
      if (param_2 < 0x101) {
        if (param_2 != 0x100) {
          if (param_2 == 2) {
            KillTimer(DAT_01005b24,1);
            PostQuitMessage(0);
          }
          else if (param_2 == 6) {
            if ((wchar_t)param_3 == L'\x02') {
              DAT_01005148 = 1;
            }
          }
          else {
            if (param_2 == 0xf) {
              pHVar2 = BeginPaint(param_1,&local_44);
              FUN_01002ac3(pHVar2);
              EndPaint(param_1,&local_44);
              return 0;
            }
            if ((param_2 == 0x47) && ((_DAT_01005000 & 8) == 0)) {
              DAT_010056b0 = *(undefined4 *)(param_4 + 8);
              DAT_010056b4 = *(undefined4 *)(param_4 + 0xc);
            }
          }
          goto switchD_01001f75_caseD_203;
        }
        if (param_3 == 0x10) {
          if (4 < (int)DAT_01005154) {
            DAT_01005154 = DAT_01005154 ^ 0x14;
          }
          goto switchD_01001f75_caseD_203;
        }
        if (param_3 == 0x73) {
          if (1 < DAT_010056b8) {
            if (DAT_010056b8 == 3) {
              FUN_010038d7();
              DAT_010056b8 = 2;
            }
            else {
              cVar1 = FUN_010038c2();
              DAT_010056b8 = CONCAT31(extraout_var,cVar1);
            }
          }
          goto switchD_01001f75_caseD_203;
        }
        if (param_3 == 0x74) {
          if (DAT_010056c4 == 0) goto switchD_01001f75_caseD_203;
          uVar3 = 1;
        }
        else {
          if (param_3 != 0x75) {
            if ((int)DAT_01005154 < 5) {
              DAT_01005154 = ~-(uint)(u_XYZZY_01005034[DAT_01005154] != (wchar_t)param_3) &
                             DAT_01005154 + 1;
            }
            goto switchD_01001f75_caseD_203;
          }
          if (DAT_010056c4 == 0) goto switchD_01001f75_caseD_203;
          uVar3 = 2;
        }
      }
      else {
        if (param_2 != 0x111) {
          if (param_2 == 0x112) {
            if ((param_3 & 0xfff0) == 0xf020) {
              FUN_0100341c();
              _DAT_01005000 = _DAT_01005000 | 10;
            }
            else if ((param_3 & 0xfff0) == 0xf120) {
              _DAT_01005000 = _DAT_01005000 & 0xf5;
              FUN_0100344c();
              DAT_01005148 = 0;
            }
          }
          else if (param_2 == 0x113) {
            FUN_01002fe0();
            return 0;
          }
          goto switchD_01001f75_caseD_203;
        }
        uVar3 = param_3 & 0xffff;
        if (uVar3 < 0x211) {
          if (uVar3 == 0x210) {
            FUN_01001baa();
            goto switchD_01001f75_caseD_203;
          }
          if (uVar3 == 0x1fe) {
            FUN_0100367a();
            goto switchD_01001f75_caseD_203;
          }
          if (uVar3 == 0x200) {
            ShowWindow(DAT_01005b24,0);
            goto LAB_01001eac;
          }
          if (uVar3 < 0x209) goto switchD_01001f75_caseD_203;
          if (uVar3 < 0x20c) {
            DAT_010056a0 = (wchar_t)param_3 + L'ﷷ';
            iVar4 = (uint)DAT_010056a0 * 0xc;
            DAT_010056a4 = *(undefined4 *)(&DAT_01005010 + iVar4);
            DAT_010056a8 = *(undefined4 *)(&DAT_01005014 + iVar4);
            DAT_010056ac = *(undefined4 *)(&DAT_01005018 + iVar4);
            FUN_0100367a();
          }
          else {
            if (uVar3 == 0x20c) {
              FUN_01001b49();
              goto switchD_01001f75_caseD_203;
            }
            if (uVar3 == 0x20e) {
              if (DAT_010056b8 == 0) {
                cVar1 = FUN_010038c2();
                DAT_010056b8 = CONCAT31(extraout_var_00,cVar1);
              }
              else {
                FUN_010038d7();
                DAT_010056b8 = 0;
              }
            }
            else {
              if (uVar3 != 0x20f) goto switchD_01001f75_caseD_203;
              DAT_010056bc = (uint)(DAT_010056bc == 0);
            }
          }
        }
        else {
          if (uVar3 != 0x211) {
            if (uVar3 == 0x24e) {
              uVar10 = 0;
              sVar9 = 3;
            }
            else if (uVar3 == 0x24f) {
              uVar10 = 2;
              sVar9 = 1;
            }
            else {
              if (uVar3 != 0x250) {
                if (uVar3 == 0x251) {
                  FUN_01003d1d();
                  return 0;
                }
                goto switchD_01001f75_caseD_203;
              }
              uVar10 = 0;
              sVar9 = 4;
            }
            FUN_01003d76(sVar9,uVar10);
            goto switchD_01001f75_caseD_203;
          }
          DAT_010056c8 = (uint)(DAT_010056c8 == 0);
          FUN_01002607();
          iVar4 = FUN_01002414();
          if (iVar4 == 0) {
            FUN_01003950(5);
LAB_01001eac:
            SendMessageW(DAT_01005b24,0x112,0xf060,0);
            return 0;
          }
          FUN_01002af0();
        }
        DAT_0100515c = 1;
        uVar3 = DAT_010056c4;
      }
      FUN_01003ce5(uVar3);
      goto switchD_01001f75_caseD_203;
    }
    goto LAB_01002085;
  }
  switch(param_2) {
  case 0x201:
    if (DAT_01005148 != 0) {
      DAT_01005148 = 0;
      return 0;
    }
    iVar4 = FUN_0100140c(param_4);
    if (iVar4 != 0) {
      return 0;
    }
    if ((_DAT_01005000 & 1) == 0) goto switchD_01001f75_caseD_203;
    DAT_01005144 = (uint)((param_3 & 6) != 0);
    break;
  case 0x202:
  case 0x205:
  case 0x208:
    if (DAT_01005140 == 0) goto switchD_01001f75_caseD_203;
    goto LAB_01001fed;
  default:
    goto switchD_01001f75_caseD_203;
  case 0x204:
    if (DAT_01005148 != 0) {
      DAT_01005148 = 0;
      return 0;
    }
    if ((_DAT_01005000 & 1) == 0) goto switchD_01001f75_caseD_203;
    if (DAT_01005140 != 0) {
      FUN_010031d4(-3,-3);
      DAT_01005144 = 1;
      PostMessageW(DAT_01005b24,0x200,param_3,param_4);
      return 0;
    }
    if ((param_3 & 1) == 0) {
      if (DAT_0100514c == 0) {
        FUN_0100374f((int)((param_4 & 0xffff) + 4) >> 4,(int)((param_4 >> 0x10) - 0x27) >> 4);
        return 0;
      }
      return 0;
    }
    break;
  case 0x207:
    if (DAT_01005148 != 0) {
      DAT_01005148 = 0;
      return 0;
    }
    if ((_DAT_01005000 & 1) == 0) goto switchD_01001f75_caseD_203;
    DAT_01005144 = 1;
    break;
  case 0x211:
    DAT_0100514c = 1;
    goto switchD_01001f75_caseD_203;
  case 0x212:
    DAT_0100514c = 0;
    goto switchD_01001f75_caseD_203;
  }
  SetCapture(param_1);
  DAT_01005118 = -1;
  DAT_0100511c = -1;
  DAT_01005140 = 1;
  FUN_01002913(1);
LAB_01002085:
  if (DAT_01005140 != 0) {
    if ((_DAT_01005000 & 1) == 0) {
LAB_01001fed:
      DAT_01005140 = 0;
      ReleaseCapture();
      if ((_DAT_01005000 & 1) != 0) {
        FUN_010037e1();
        goto switchD_01001f75_caseD_203;
      }
      iVar4 = -2;
      iVar5 = -2;
    }
    else {
      iVar4 = (int)((param_4 >> 0x10) - 0x27) >> 4;
      iVar5 = (int)((param_4 & 0xffff) + 4) >> 4;
    }
    FUN_010031d4(iVar5,iVar4);
    goto switchD_01001f75_caseD_203;
  }
  if (DAT_01005154 == 0) goto switchD_01001f75_caseD_203;
  bVar8 = SBORROW4(DAT_01005154,5);
  bVar7 = DAT_01005154 == 5;
  if (bVar7) {
    if ((param_3 & 8) == 0) {
      bVar8 = false;
      bVar7 = true;
      goto LAB_010020db;
    }
  }
  else {
LAB_010020db:
    if (bVar7 || bVar8 != (int)(DAT_01005154 - 5) < 0) goto switchD_01001f75_caseD_203;
  }
  DAT_01005118 = (int)((param_4 & 0xffff) + 4) >> 4;
  DAT_0100511c = (int)((param_4 >> 0x10) - 0x27) >> 4;
  if ((((DAT_01005118 != 0) && (0 < DAT_0100511c)) && (DAT_01005118 <= DAT_01005334)) &&
     (DAT_0100511c <= DAT_01005338)) {
    pHVar2 = GetDC((HWND)0x0);
    SetPixel(pHVar2,0,0,
             (-(uint)(((&DAT_01005340)[DAT_01005118 + DAT_0100511c * 0x20] & 0x80) != 0) &
             0xff000001) + 0xffffff);
    ReleaseDC((HWND)0x0,pHVar2);
  }
switchD_01001f75_caseD_203:
  LVar6 = DefWindowProcW(param_1,param_2,param_3,param_4);
  return LVar6;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_010021f0(HINSTANCE param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ATOM AVar1;
  HACCEL hAccTable;
  int iVar2;
  BOOL BVar3;
  ushort uVar4;
  WNDCLASSW local_50;
  tagMSG local_28;
  INITCOMMONCONTROLSEX local_c;
  
  DAT_01005b30 = param_1;
  FUN_01003ab0();
  if ((param_4 == 7) || (DAT_01005b38 = 0, param_4 == 2)) {
    DAT_01005b38 = 1;
  }
  local_c.dwSize = 8;
  local_c.dwICC = 0x16fd;
  InitCommonControlsEx(&local_c);
  _DAT_01005b28 = LoadIconW(DAT_01005b30,(LPCWSTR)0x64);
  local_50.style = 0;
  local_50.lpfnWndProc = FUN_01001bc9;
  local_50.cbClsExtra = 0;
  local_50.cbWndExtra = 0;
  local_50.hInstance = DAT_01005b30;
  local_50.hIcon = _DAT_01005b28;
  local_50.hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f00);
  local_50.hbrBackground = GetStockObject(1);
  local_50.lpszMenuName = (LPCWSTR)0x0;
  local_50.lpszClassName = (LPCWSTR)&DAT_01005aa0;
  AVar1 = RegisterClassW(&local_50);
  if (AVar1 != 0) {
    DAT_01005a94 = LoadMenuW(DAT_01005b30,(LPCWSTR)0x1f4);
    hAccTable = LoadAcceleratorsW(DAT_01005b30,(LPCWSTR)0x1f5);
    FUN_01002bc2();
    DAT_01005b24 = CreateWindowExW(0,(LPCWSTR)&DAT_01005aa0,(LPCWSTR)&DAT_01005aa0,0xca0000,
                                   DAT_010056b0 - DAT_01005a90,DAT_010056b4 - DAT_01005b88,
                                   DAT_01005b2c + DAT_01005a90,DAT_01005b20 + DAT_01005b88,(HWND)0x0
                                   ,(HMENU)0x0,DAT_01005b30,(LPVOID)0x0);
    if (DAT_01005b24 == (HWND)0x0) {
      uVar4 = 1000;
    }
    else {
      FUN_01001950(1);
      iVar2 = FUN_01002b14();
      if (iVar2 != 0) {
        FUN_01003ce5(DAT_010056c4);
        FUN_0100367a();
        ShowWindow(DAT_01005b24,1);
        UpdateWindow(DAT_01005b24);
        DAT_01005b38 = 0;
        while (BVar3 = GetMessageW(&local_28,(HWND)0x0,0,0), BVar3 != 0) {
          iVar2 = TranslateAcceleratorW(DAT_01005b24,hAccTable,&local_28);
          if (iVar2 == 0) {
            TranslateMessage(&local_28);
            DispatchMessageW(&local_28);
          }
        }
        FUN_0100263c();
        if (DAT_0100515c == 0) {
          return local_28.wParam;
        }
        FUN_01002dab();
        return local_28.wParam;
      }
      uVar4 = 5;
    }
    FUN_01003950(uVar4);
  }
  return 0;
}



void FUN_010023cd(int param_1)

{
  FindResourceW(DAT_01005b30,(LPCWSTR)((uint)(DAT_010056c8 == 0) + param_1 & 0xffff),(LPCWSTR)0x2);
  return;
}



int FUN_010023f1(int param_1,int param_2)

{
  return ((int)(((-(uint)(DAT_010056c8 != 0) & 3) + 1) * param_1 + 0x1f) >> 3 & 0xfffffffcU) *
         param_2;
}



undefined4 FUN_01002414(void)

{
  HRSRC pHVar1;
  int iVar2;
  HDC hdc;
  HDC pHVar3;
  HBITMAP pHVar4;
  undefined4 uVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int *piVar6;
  int iVar7;
  
  DAT_01005954 = (HGLOBAL)0x0;
  DAT_01005a08 = (HGLOBAL)0x0;
  DAT_01005958 = (HGLOBAL)0x0;
  pHVar1 = (HRSRC)FUN_010023cd(0x19a);
  if (pHVar1 != (HRSRC)0x0) {
    DAT_01005958 = LoadResource(DAT_01005b30,pHVar1);
  }
  pHVar1 = (HRSRC)FUN_010023cd(0x1a4);
  if (pHVar1 != (HRSRC)0x0) {
    DAT_01005a08 = LoadResource(DAT_01005b30,pHVar1);
  }
  pHVar1 = (HRSRC)FUN_010023cd(0x1ae);
  if (pHVar1 != (HRSRC)0x0) {
    DAT_01005954 = LoadResource(DAT_01005b30,pHVar1);
  }
  if (((DAT_01005958 == (HGLOBAL)0x0) || (DAT_01005a08 == (HGLOBAL)0x0)) ||
     (DAT_01005954 == (HGLOBAL)0x0)) {
    uVar5 = 0;
  }
  else {
    DAT_01005a04 = LockResource(DAT_01005958);
    DAT_0100595c = LockResource(DAT_01005a08);
    DAT_01005a00 = LockResource(DAT_01005954);
    if (DAT_010056c8 == 0) {
      DAT_01005158 = GetStockObject(7);
    }
    else {
      DAT_01005158 = CreatePen(0,1,0x808080);
    }
    iVar2 = FUN_010023f1(0x10,0x10);
    piVar6 = &DAT_010059c0;
    iVar7 = extraout_ECX;
    do {
      *piVar6 = iVar7;
      piVar6 = piVar6 + 1;
      iVar7 = iVar7 + iVar2;
    } while ((int)piVar6 < 0x1005a00);
    iVar2 = FUN_010023f1(0xd,0x17);
    piVar6 = &DAT_01005a60;
    iVar7 = extraout_ECX_00;
    do {
      *piVar6 = iVar7;
      piVar6 = piVar6 + 1;
      iVar7 = iVar7 + iVar2;
    } while ((int)piVar6 < 0x1005a90);
    iVar2 = FUN_010023f1(0x18,0x18);
    piVar6 = &DAT_01005960;
    iVar7 = extraout_ECX_01;
    do {
      *piVar6 = iVar7;
      piVar6 = piVar6 + 1;
      iVar7 = iVar7 + iVar2;
    } while ((int)piVar6 < 0x1005974);
    hdc = GetDC(DAT_01005b24);
    iVar7 = 0;
    do {
      pHVar3 = CreateCompatibleDC(hdc);
      *(HDC *)((int)&DAT_01005a20 + iVar7) = pHVar3;
      if (pHVar3 == (HDC)0x0) {
        OutputDebugStringA("FLoad failed to create compatible dc\n");
      }
      pHVar4 = CreateCompatibleBitmap(hdc,0x10,0x10);
      *(undefined4 *)((int)&DAT_01005980 + iVar7) = pHVar4;
      if (pHVar4 == (HBITMAP)0x0) {
        OutputDebugStringA("Failed to create Bitmap\n");
      }
      SelectObject(*(HDC *)((int)&DAT_01005a20 + iVar7),*(HGDIOBJ *)((int)&DAT_01005980 + iVar7));
      SetDIBitsToDevice(*(HDC *)((int)&DAT_01005a20 + iVar7),0,0,0x10,0x10,0,0,0,0x10,
                        (void *)((int)&(((BITMAPINFO *)(DAT_01005a04->bmiColors + -10))->bmiHeader).
                                       biSize + *(int *)((int)&DAT_010059c0 + iVar7)),DAT_01005a04,0
                       );
      iVar7 = iVar7 + 4;
    } while (iVar7 < 0x40);
    ReleaseDC(DAT_01005b24,hdc);
    uVar5 = 1;
  }
  return uVar5;
}



void FUN_01002607(void)

{
  int iVar1;
  
  if (DAT_01005158 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_01005158);
  }
  iVar1 = 0;
  do {
    DeleteDC(*(HDC *)((int)&DAT_01005a20 + iVar1));
    DeleteObject(*(HGDIOBJ *)((int)&DAT_01005980 + iVar1));
    iVar1 = iVar1 + 4;
  } while (iVar1 < 0x40);
  return;
}



void FUN_0100263c(void)

{
  FUN_01002607();
  FUN_010038d7();
  return;
}



void FUN_01002646(int param_1,int param_2)

{
  HDC hdc;
  
  hdc = GetDC(DAT_01005b24);
  BitBlt(hdc,param_1 * 0x10 + -4,param_2 * 0x10 + 0x27,0x10,0x10,
         (HDC)(&DAT_01005a20)[(int)(char)(&DAT_01005340)[param_1 + param_2 * 0x20] & 0x1f],0,0,
         0xcc0020);
  ReleaseDC(DAT_01005b24,hdc);
  return;
}



void FUN_010026a7(HDC param_1)

{
  undefined *puVar1;
  int iVar2;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = 0x37;
  local_10 = 1;
  if (0 < DAT_01005338) {
    puVar1 = &DAT_01005360;
    do {
      iVar2 = 1;
      local_8 = 0xc;
      if (0 < DAT_01005334) {
        do {
          BitBlt(param_1,local_8,local_c,0x10,0x10,(HDC)(&DAT_01005a20)[(byte)puVar1[iVar2] & 0x1f],
                 0,0,0xcc0020);
          local_8 = local_8 + 0x10;
          iVar2 = iVar2 + 1;
        } while (iVar2 <= DAT_01005334);
      }
      local_10 = local_10 + 1;
      local_c = local_c + 0x10;
      puVar1 = puVar1 + 0x20;
    } while (local_10 <= DAT_01005338);
  }
  return;
}



void FUN_0100272e(void)

{
  HDC hDC;
  
  hDC = GetDC(DAT_01005b24);
  FUN_010026a7(hDC);
  ReleaseDC(DAT_01005b24,hDC);
  return;
}



void FUN_01002752(HDC param_1,int param_2,int param_3)

{
  SetDIBitsToDevice(param_1,param_2,0x10,0xd,0x17,0,0,0,0x17,
                    (void *)((int)&(((BITMAPINFO *)(DAT_0100595c->bmiColors + -10))->bmiHeader).
                                   biSize + (&DAT_01005a60)[param_3]),DAT_0100595c,0);
  return;
}



void FUN_01002785(HDC param_1)

{
  int iVar1;
  DWORD l;
  int iVar2;
  
  l = GetLayout(param_1);
  if ((l & 1) != 0) {
    SetLayout(param_1,0);
  }
  if (DAT_01005194 < 0) {
    iVar2 = 0xb;
    iVar1 = -DAT_01005194;
  }
  else {
    iVar2 = DAT_01005194 / 100;
    iVar1 = DAT_01005194;
  }
  FUN_01002752(param_1,0x11,iVar2);
  FUN_01002752(param_1,0x1e,(iVar1 % 100) / 10);
  FUN_01002752(param_1,0x2b,(iVar1 % 100) % 10);
  if ((l & 1) != 0) {
    SetLayout(param_1,l);
  }
  return;
}



void FUN_01002801(void)

{
  HDC hDC;
  
  hDC = GetDC(DAT_01005b24);
  FUN_01002785(hDC);
  ReleaseDC(DAT_01005b24,hDC);
  return;
}



void FUN_01002825(HDC param_1)

{
  int iVar1;
  DWORD l;
  int iVar2;
  
  iVar1 = DAT_0100579c;
  l = GetLayout(param_1);
  if ((l & 1) != 0) {
    SetLayout(param_1,0);
  }
  iVar2 = iVar1 % 100;
  FUN_01002752(param_1,(DAT_01005b2c - DAT_01005a90) + -0x38,iVar1 / 100);
  FUN_01002752(param_1,(DAT_01005b2c - DAT_01005a90) + -0x2b,iVar2 / 10);
  FUN_01002752(param_1,(DAT_01005b2c - DAT_01005a90) + -0x1e,iVar2 % 10);
  if ((l & 1) != 0) {
    SetLayout(param_1,l);
  }
  return;
}



void FUN_010028b5(void)

{
  HDC hDC;
  
  hDC = GetDC(DAT_01005b24);
  FUN_01002825(hDC);
  ReleaseDC(DAT_01005b24,hDC);
  return;
}



void FUN_010028d9(HDC param_1,int param_2)

{
  SetDIBitsToDevice(param_1,DAT_01005b2c + -0x18 >> 1,0x10,0x18,0x18,0,0,0,0x18,
                    (void *)((int)&(((BITMAPINFO *)(DAT_01005a00->bmiColors + -10))->bmiHeader).
                                   biSize + (&DAT_01005960)[param_2]),DAT_01005a00,0);
  return;
}



void FUN_01002913(int param_1)

{
  HDC hDC;
  
  hDC = GetDC(DAT_01005b24);
  FUN_010028d9(hDC,param_1);
  ReleaseDC(DAT_01005b24,hDC);
  return;
}



void FUN_0100293d(HDC param_1,byte param_2)

{
  if ((param_2 & 1) == 0) {
    SetROP2(param_1,0xd);
    SelectObject(param_1,DAT_01005158);
  }
  else {
    SetROP2(param_1,0x10);
  }
  return;
}



void FUN_01002971(HDC param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  HDC hdc;
  int local_8;
  
  hdc = param_1;
  local_8 = 0;
  FUN_0100293d(param_1,(byte)param_7);
  if (0 < param_6) {
    param_1 = (HDC)param_6;
    local_8 = param_6;
    do {
      param_5 = param_5 + -1;
      MoveToEx(hdc,param_2,param_5,(LPPOINT)0x0);
      LineTo(hdc,param_2,param_3);
      param_2 = param_2 + 1;
      LineTo(hdc,param_4,param_3);
      param_4 = param_4 + -1;
      param_3 = param_3 + 1;
      param_1 = (HDC)((int)&param_1[-1].unused + 3);
    } while (param_1 != (HDC)0x0);
  }
  if (param_7 < 2) {
    FUN_0100293d(hdc,(byte)param_7 ^ 1);
  }
  for (; local_8 != 0; local_8 = local_8 + -1) {
    param_5 = param_5 + 1;
    MoveToEx(hdc,param_2,param_5,(LPPOINT)0x0);
    param_2 = param_2 + -1;
    param_4 = param_4 + 1;
    LineTo(hdc,param_4,param_5);
    param_3 = param_3 + -1;
    LineTo(hdc,param_4,param_3);
  }
  return;
}



void FUN_01002a22(HDC param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_01005b2c;
  iVar2 = DAT_01005b20;
  FUN_01002971(param_1,0,0,DAT_01005b2c + -1,DAT_01005b20 + -1,3,1);
  FUN_01002971(param_1,9,0x34,iVar1 + -10,iVar2 + -10,3,0);
  FUN_01002971(param_1,9,9,iVar1 + -10,0x2d,2,0);
  FUN_01002971(param_1,0x10,0xf,0x38,0x27,1,0);
  FUN_01002971(param_1,(DAT_01005b2c - DAT_01005a90) + -0x39,0xf,
               (DAT_01005b2c - DAT_01005a90) + -0x11,0x27,1,0);
  iVar2 = DAT_01005b2c + -0x18 >> 1;
  FUN_01002971(param_1,iVar2 + -1,0xf,iVar2 + 0x18,0x28,1,2);
  return;
}



void FUN_01002ac3(HDC param_1)

{
  FUN_01002a22(param_1);
  FUN_01002785(param_1);
  FUN_010028d9(param_1,DAT_01005160);
  FUN_01002825(param_1);
  FUN_010026a7(param_1);
  return;
}



void FUN_01002af0(void)

{
  HDC hDC;
  
  hDC = GetDC(DAT_01005b24);
  FUN_01002ac3(hDC);
  ReleaseDC(DAT_01005b24,hDC);
  return;
}



undefined4 FUN_01002b14(void)

{
  int iVar1;
  
  iVar1 = FUN_01002414();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_01002ed5();
  return 1;
}



int FUN_01002b27(int param_1,int param_2,int param_3,int param_4)

{
  LSTATUS LVar1;
  int iVar2;
  DWORD local_8;
  
  local_8 = 4;
  LVar1 = RegQueryValueExW(DAT_01005950,(LPCWSTR)(&PTR_u_Difficulty_010050d0)[param_1],(LPDWORD)0x0,
                           (LPDWORD)0x0,(LPBYTE)&param_1,&local_8);
  if (LVar1 == 0) {
    iVar2 = param_4;
    if (param_1 <= param_4) {
      iVar2 = param_1;
    }
    param_2 = param_3;
    if ((param_3 <= iVar2) && (param_2 = param_4, param_1 <= param_4)) {
      param_2 = param_1;
    }
  }
  return param_2;
}



void FUN_01002b80(int param_1,LPWSTR param_2)

{
  LSTATUS LVar1;
  DWORD local_8;
  
  local_8 = 0x40;
  LVar1 = RegQueryValueExW(DAT_01005950,(LPCWSTR)(&PTR_u_Difficulty_010050d0)[param_1],(LPDWORD)0x0,
                           (LPDWORD)0x0,(LPBYTE)param_2,&local_8);
  if (LVar1 != 0) {
    lstrcpyW(param_2,(LPCWSTR)&DAT_01005b40);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_01002bc2(void)

{
  char cVar1;
  int iVar2;
  HWND pHVar3;
  HDC hdc;
  undefined3 extraout_var;
  int iVar4;
  int iVar5;
  DWORD local_4;
  
  RegCreateKeyExW((HKEY)0x80000001,L"Software\\Microsoft\\winmine",0,(LPWSTR)0x0,0,0x20019,
                  (LPSECURITY_ATTRIBUTES)0x0,&DAT_01005950,&local_4);
  DAT_01005338 = FUN_01002b27(2,9,9,0x19);
  DAT_010056a8 = DAT_01005338;
  DAT_01005334 = FUN_01002b27(3,9,9,0x1e);
  DAT_010056ac = DAT_01005334;
  iVar2 = FUN_01002b27(0,0,0,3);
  DAT_010056a0 = (undefined2)iVar2;
  DAT_010056a4 = FUN_01002b27(1,10,10,999);
  DAT_010056b0 = FUN_01002b27(4,0x50,0,0x400);
  DAT_010056b4 = FUN_01002b27(5,0x50,0,0x400);
  DAT_010056b8 = FUN_01002b27(6,0,0,3);
  DAT_010056bc = FUN_01002b27(7,1,0,1);
  _DAT_010056c0 = FUN_01002b27(9,0,0,1);
  DAT_010056c4 = FUN_01002b27(8,0,0,2);
  DAT_010056cc = FUN_01002b27(0xb,999,0,999);
  DAT_010056d0 = FUN_01002b27(0xd,999,0,999);
  DAT_010056d4 = FUN_01002b27(0xf,999,0,999);
  FUN_01002b80(0xc,(LPWSTR)&DAT_010056d8);
  FUN_01002b80(0xe,(LPWSTR)&DAT_01005718);
  FUN_01002b80(0x10,(LPWSTR)&DAT_01005758);
  pHVar3 = GetDesktopWindow();
  hdc = GetDC(pHVar3);
  iVar5 = 1;
  iVar4 = 0;
  iVar2 = GetDeviceCaps(hdc,0x18);
  DAT_010056c8 = FUN_01002b27(10,(uint)(iVar2 != 2),iVar4,iVar5);
  pHVar3 = GetDesktopWindow();
  ReleaseDC(pHVar3,hdc);
  if (DAT_010056b8 == 3) {
    cVar1 = FUN_010038c2();
    DAT_010056b8 = CONCAT31(extraout_var,cVar1);
  }
  RegCloseKey(DAT_01005950);
  return;
}



void FUN_01002d55(int param_1)

{
  RegSetValueExW(DAT_01005950,(LPCWSTR)(&PTR_u_Difficulty_010050d0)[param_1],0,4,&stack0x00000008,4)
  ;
  return;
}



void FUN_01002d7a(int param_1,LPCWSTR param_2)

{
  int iVar1;
  
  iVar1 = lstrlenW(param_2);
  RegSetValueExW(DAT_01005950,(LPCWSTR)(&PTR_u_Difficulty_010050d0)[param_1],0,1,(BYTE *)param_2,
                 iVar1 * 2 + 2);
  return;
}



void FUN_01002dab(void)

{
  DWORD local_4;
  
  RegCreateKeyExW((HKEY)0x80000001,L"Software\\Microsoft\\winmine",0,(LPWSTR)0x0,0,0x20006,
                  (LPSECURITY_ATTRIBUTES)0x0,&DAT_01005950,&local_4);
  FUN_01002d55(0);
  FUN_01002d55(2);
  FUN_01002d55(3);
  FUN_01002d55(1);
  FUN_01002d55(7);
  FUN_01002d55(0x11);
  FUN_01002d55(10);
  FUN_01002d55(6);
  FUN_01002d55(4);
  FUN_01002d55(5);
  FUN_01002d55(0xb);
  FUN_01002d55(0xd);
  FUN_01002d55(0xf);
  FUN_01002d7a(0xc,(LPCWSTR)&DAT_010056d8);
  FUN_01002d7a(0xe,(LPCWSTR)&DAT_01005718);
  FUN_01002d7a(0x10,(LPCWSTR)&DAT_01005758);
  RegCloseKey(DAT_01005950);
  return;
}



void FUN_01002eab(int param_1,int param_2,byte param_3)

{
  (&DAT_01005340)[param_1 + param_2 * 0x20] =
       (&DAT_01005340)[param_1 + param_2 * 0x20] & 0xe0 | param_3;
  FUN_01002646(param_1,param_2);
  return;
}



void FUN_01002ed5(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar4;
  
  iVar4 = 0x360;
  do {
    iVar2 = iVar4 + -1;
    *(undefined1 *)(iVar4 + 0x100533f) = 0xf;
    iVar7 = DAT_01005338;
    iVar1 = DAT_01005334;
    iVar4 = iVar2;
  } while (iVar2 != 0);
  if (DAT_01005334 + 2 != 0) {
    iVar2 = DAT_01005338 * 0x20;
    iVar4 = DAT_01005334 + 2;
    do {
      iVar3 = iVar4 + -1;
      *(undefined1 *)(iVar4 + 0x100533f) = 0x10;
      (&DAT_01005360)[iVar3 + iVar2] = 0x10;
      iVar4 = iVar3;
    } while (iVar3 != 0);
  }
  iVar7 = iVar7 + 2;
  if (iVar7 != 0) {
    puVar6 = &DAT_01005340 + iVar7 * 0x20;
    puVar5 = &DAT_01005341 + iVar1 + iVar7 * 0x20;
    do {
      puVar6 = puVar6 + -0x20;
      puVar5 = puVar5 + -0x20;
      iVar7 = iVar7 + -1;
      *puVar6 = 0x10;
      *puVar5 = 0x10;
    } while (iVar7 != 0);
  }
  return;
}



int FUN_01002f3b(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  
  iVar1 = 0;
  iVar4 = param_2 + -1;
  if (iVar4 <= param_2 + 1) {
    puVar3 = &DAT_01005340 + iVar4 * 0x20;
    iVar2 = ((param_2 + 1) - iVar4) + 1;
    iVar4 = param_1 + -1;
    do {
      for (; iVar4 <= param_1 + 1; iVar4 = iVar4 + 1) {
        if ((puVar3[iVar4] & 0x80) != 0) {
          iVar1 = iVar1 + 1;
        }
      }
      puVar3 = puVar3 + 0x20;
      iVar2 = iVar2 + -1;
      iVar4 = param_1 + -1;
    } while (iVar2 != 0);
  }
  return iVar1;
}



void FUN_01002f80(byte param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  
  iVar1 = DAT_01005334;
  if (0 < DAT_01005338) {
    puVar5 = &DAT_01005360;
    iVar4 = DAT_01005338;
    do {
      iVar3 = 1;
      if (0 < iVar1) {
        do {
          bVar2 = puVar5[iVar3];
          if ((bVar2 & 0x40) == 0) {
            if ((char)bVar2 < '\0') {
              if ((bVar2 & 0x1f) != 0xe) {
                bVar2 = bVar2 & 0xe0 | param_1;
LAB_01002fc7:
                puVar5[iVar3] = bVar2;
              }
            }
            else if ((bVar2 & 0x1f) == 0xe) {
              bVar2 = bVar2 & 0xeb | 0xb;
              goto LAB_01002fc7;
            }
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 <= iVar1);
      }
      puVar5 = puVar5 + 0x20;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_0100272e();
  return;
}



void FUN_01002fe0(void)

{
  if ((DAT_01005164 != 0) && (DAT_0100579c < 999)) {
    DAT_0100579c = DAT_0100579c + 1;
    FUN_010028b5();
    FUN_010038ed(1);
  }
  return;
}



void FUN_01003008(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 * 0x20 + param_1;
  if (((((&DAT_01005340)[iVar3] & 0x40) == 0) &&
      (bVar1 = (&DAT_01005340)[iVar3] & 0x1f, bVar1 != 0x10)) && (bVar1 != 0xe)) {
    DAT_010057a4 = DAT_010057a4 + 1;
    iVar2 = FUN_01002f3b(param_1,param_2);
    (&DAT_01005340)[iVar3] = (byte)iVar2 | 0x40;
    FUN_01002646(param_1,param_2);
    if (iVar2 == 0) {
      *(int *)(&DAT_010051a0 + DAT_01005798 * 4) = param_1;
      *(int *)(&DAT_010057c0 + DAT_01005798 * 4) = param_2;
      DAT_01005798 = DAT_01005798 + 1;
      if (DAT_01005798 == 100) {
        DAT_01005798 = 0;
      }
    }
  }
  return;
}



void FUN_01003084(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 1;
  DAT_01005798 = 1;
  FUN_01003008(param_1,param_2);
  if (DAT_01005798 != 1) {
    do {
      iVar5 = *(int *)(&DAT_010057c0 + iVar3 * 4);
      iVar2 = *(int *)(&DAT_010051a0 + iVar3 * 4);
      iVar4 = iVar5 + -1;
      FUN_01003008(iVar2 + -1,iVar4);
      FUN_01003008(iVar2,iVar4);
      iVar1 = iVar2 + 1;
      FUN_01003008(iVar1,iVar4);
      FUN_01003008(iVar2 + -1,iVar5);
      FUN_01003008(iVar1,iVar5);
      iVar5 = iVar5 + 1;
      FUN_01003008(iVar2 + -1,iVar5);
      FUN_01003008(iVar2,iVar5);
      FUN_01003008(iVar1,iVar5);
      iVar3 = iVar3 + 1;
      if (iVar3 == 100) {
        iVar3 = 0;
      }
    } while (iVar3 != DAT_01005798);
  }
  return;
}



int FUN_01003119(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0;
  iVar3 = param_2 + -1;
  if (iVar3 <= param_2 + 1) {
    puVar2 = &DAT_01005340 + iVar3 * 0x20;
    iVar1 = ((param_2 + 1) - iVar3) + 1;
    iVar3 = param_1 + -1;
    do {
      for (; iVar3 <= param_1 + 1; iVar3 = iVar3 + 1) {
        if ((puVar2[iVar3] & 0x1f) == 0xe) {
          local_8 = local_8 + 1;
        }
      }
      puVar2 = puVar2 + 0x20;
      iVar1 = iVar1 + -1;
      iVar3 = param_1 + -1;
    } while (iVar1 != 0);
  }
  return local_8;
}



void FUN_0100316b(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = (&DAT_01005340)[param_1 + param_2 * 0x20];
  bVar2 = bVar1 & 0x1f;
  if (bVar2 == 0xd) {
    bVar2 = 9;
  }
  else if (bVar2 == 0xf) {
    bVar2 = 0;
  }
  (&DAT_01005340)[param_1 + param_2 * 0x20] = bVar1 & 0xe0 | bVar2;
  return;
}



void FUN_010031a0(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = (&DAT_01005340)[param_1 + param_2 * 0x20];
  bVar2 = bVar1 & 0x1f;
  if (bVar2 == 9) {
    bVar2 = 0xd;
  }
  else if ((bVar1 & 0x1f) == 0) {
    bVar2 = 0xf;
  }
  (&DAT_01005340)[param_1 + param_2 * 0x20] = bVar1 & 0xe0 | bVar2;
  return;
}



void FUN_010031d4(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  int local_24;
  int local_20;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar3 = param_2;
  iVar4 = param_1;
  local_8 = DAT_0100511c;
  iVar6 = DAT_01005118;
  if ((param_1 != DAT_01005118) || (param_2 != DAT_0100511c)) {
    DAT_01005118 = param_1;
    DAT_0100511c = param_2;
    if (DAT_01005144 == 0) {
      if ((((0 < iVar6) && (0 < local_8)) && (iVar6 <= DAT_01005334)) &&
         ((local_8 <= DAT_01005338 && (((&DAT_01005340)[iVar6 + local_8 * 0x20] & 0x40) == 0)))) {
        FUN_010031a0(iVar6,local_8);
        FUN_01002646(iVar6,local_8);
      }
      iVar4 = DAT_0100511c;
      iVar6 = DAT_01005118;
      if (((0 < param_1) && (0 < param_2)) &&
         ((param_1 <= DAT_01005334 &&
          (((param_2 <= DAT_01005338 && (((&DAT_01005340)[param_1 + param_2 * 0x20] & 0x40) == 0))
           && (((&DAT_01005340)[param_1 + param_2 * 0x20] & 0x1f) != 0xe)))))) {
        FUN_0100316b(DAT_01005118,DAT_0100511c);
        FUN_01002646(iVar6,iVar4);
      }
    }
    else {
      if (((param_1 < 1) || (param_2 < 1)) || ((DAT_01005334 < param_1 || (DAT_01005338 < param_2)))
         ) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (((iVar6 < 1) || (local_8 < 1)) || ((DAT_01005334 < iVar6 || (DAT_01005338 < local_8)))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      local_10 = local_8 + -1;
      if (local_10 < 2) {
        local_10 = 1;
      }
      local_8 = local_8 + 1;
      if (DAT_01005338 <= local_8) {
        local_8 = DAT_01005338;
      }
      local_20 = param_2 + -1;
      if (local_20 < 2) {
        local_20 = 1;
      }
      local_c = param_2 + 1;
      if (DAT_01005338 <= local_c) {
        local_c = DAT_01005338;
      }
      local_14 = iVar6 + -1;
      if (local_14 < 2) {
        local_14 = 1;
      }
      param_2 = iVar6 + 1;
      if (DAT_01005334 <= param_2) {
        param_2 = DAT_01005334;
      }
      local_24 = param_1 + -1;
      if (local_24 < 2) {
        local_24 = 1;
      }
      param_1 = param_1 + 1;
      if (DAT_01005334 <= param_1) {
        param_1 = DAT_01005334;
      }
      if ((bVar1) && (local_10 <= local_8)) {
        puVar5 = &DAT_01005340 + local_10 * 0x20;
        DAT_01005118 = iVar4;
        DAT_0100511c = iVar3;
        iVar6 = local_14;
        iVar4 = local_10;
        do {
          for (; iVar6 <= param_2; iVar6 = iVar6 + 1) {
            if ((puVar5[iVar6] & 0x40) == 0) {
              FUN_010031a0(iVar6,iVar4);
            }
          }
          iVar4 = iVar4 + 1;
          puVar5 = puVar5 + 0x20;
          iVar6 = local_14;
        } while (iVar4 <= local_8);
      }
      if ((bVar2) && (local_20 <= local_c)) {
        puVar5 = &DAT_01005340 + local_20 * 0x20;
        iVar6 = local_24;
        iVar4 = local_20;
        do {
          for (; iVar6 <= param_1; iVar6 = iVar6 + 1) {
            if ((puVar5[iVar6] & 0x40) == 0) {
              FUN_0100316b(iVar6,iVar4);
            }
          }
          iVar4 = iVar4 + 1;
          puVar5 = puVar5 + 0x20;
          iVar6 = local_24;
        } while (iVar4 <= local_c);
      }
      if (bVar1) {
        for (; iVar6 = local_14, local_10 <= local_8; local_10 = local_10 + 1) {
          for (; iVar6 <= param_2; iVar6 = iVar6 + 1) {
            FUN_01002646(iVar6,local_10);
          }
        }
      }
      if (bVar2) {
        for (; iVar6 = local_24, local_20 <= local_c; local_20 = local_20 + 1) {
          for (; iVar6 <= param_1; iVar6 = iVar6 + 1) {
            FUN_01002646(iVar6,local_20);
          }
        }
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_0100341c(void)

{
  FUN_010038d7();
  if ((_DAT_01005000 & 2) == 0) {
    DAT_01005168 = DAT_01005164;
  }
  if ((_DAT_01005000 & 1) != 0) {
    DAT_01005164 = 0;
  }
  _DAT_01005000 = _DAT_01005000 | 2;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_0100344c(void)

{
  if ((_DAT_01005000 & 1) != 0) {
    DAT_01005164 = DAT_01005168;
  }
  _DAT_01005000 = _DAT_01005000 & 0xfd;
  return;
}



void FUN_0100346a(int param_1)

{
  DAT_01005194 = DAT_01005194 + param_1;
  FUN_01002801();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_0100347c(int param_1)

{
  DAT_01005164 = 0;
  DAT_01005160 = (param_1 != 0) + 2;
  FUN_01002913(DAT_01005160);
  FUN_01002f80((param_1 != 0) * '\x04' + 10);
  if ((param_1 != 0) && (DAT_01005194 != 0)) {
    FUN_0100346a(-DAT_01005194);
  }
  FUN_010038ed(3 - (uint)(param_1 != 0));
  _DAT_01005000 = 0x10;
  if ((param_1 != 0) && (DAT_010056a0 != 3)) {
    if (DAT_0100579c < (int)(&DAT_010056cc)[DAT_010056a0]) {
      (&DAT_010056cc)[DAT_010056a0] = DAT_0100579c;
      FUN_01001b81();
      FUN_01001baa();
    }
  }
  return;
}



void FUN_01003512(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  if (((&DAT_01005340)[param_1 + param_2 * 0x20] & 0x80) == 0) {
    FUN_01003084(param_1,param_2);
    if (DAT_010057a4 != DAT_010057a0) {
      return;
    }
    iVar1 = 1;
  }
  else {
    if (DAT_010057a4 == 0) {
      iVar1 = 1;
      if (DAT_01005338 < 2) {
        return;
      }
      puVar3 = &DAT_01005360;
      do {
        iVar2 = 1;
        if (1 < DAT_01005334) {
          do {
            if ((puVar3[iVar2] & 0x80) == 0) {
              (&DAT_01005340)[param_1 + param_2 * 0x20] = 0xf;
              (&DAT_01005340)[iVar2 + iVar1 * 0x20] = (&DAT_01005340)[iVar2 + iVar1 * 0x20] | 0x80;
              FUN_01003084(param_1,param_2);
              return;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < DAT_01005334);
        }
        iVar1 = iVar1 + 1;
        puVar3 = puVar3 + 0x20;
      } while (iVar1 < DAT_01005338);
      return;
    }
    FUN_01002eab(param_1,param_2,0x4c);
    iVar1 = 0;
  }
  FUN_0100347c(iVar1);
  return;
}



void FUN_010035b7(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  
  bVar2 = false;
  bVar1 = (&DAT_01005340)[param_1 + param_2 * 0x20];
  if (((bVar1 & 0x40) == 0) || (uVar3 = FUN_01003119(param_1,param_2), (bVar1 & 0x1f) != uVar3)) {
    FUN_010031d4(-2,-2);
    return;
  }
  iVar4 = param_2 + -1;
  if (iVar4 <= param_2 + 1) {
    puVar5 = &DAT_01005340 + iVar4 * 0x20;
    iVar6 = param_1 + -1;
    do {
      for (; iVar6 <= param_1 + 1; iVar6 = iVar6 + 1) {
        if (((puVar5[iVar6] & 0x1f) == 0xe) || (-1 < (char)puVar5[iVar6])) {
          FUN_01003084(iVar6,iVar4);
        }
        else {
          bVar2 = true;
          FUN_01002eab(iVar6,iVar4,0x4c);
        }
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 0x20;
      iVar6 = param_1 + -1;
    } while (iVar4 <= param_2 + 1);
    if (bVar2) {
      iVar4 = 0;
      goto LAB_01003663;
    }
  }
  if (DAT_010057a4 != DAT_010057a0) {
    return;
  }
  iVar4 = 1;
LAB_01003663:
  FUN_0100347c(iVar4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_0100367a(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  DAT_01005164 = 0;
  if ((DAT_010056ac == DAT_01005334) && (DAT_010056a8 == DAT_01005338)) {
    uVar3 = 4;
  }
  else {
    uVar3 = 6;
  }
  DAT_01005334 = DAT_010056ac;
  DAT_01005338 = DAT_010056a8;
  FUN_01002ed5();
  DAT_01005160 = 0;
  _DAT_01005330 = DAT_010056a4;
  do {
    do {
      iVar1 = FUN_01003940(DAT_01005334);
      iVar2 = FUN_01003940(DAT_01005338);
    } while (((&DAT_01005340)[iVar1 + 1 + (iVar2 + 1) * 0x20] & 0x80) != 0);
    (&DAT_01005340)[iVar1 + 1 + (iVar2 + 1) * 0x20] =
         (&DAT_01005340)[iVar1 + 1 + (iVar2 + 1) * 0x20] | 0x80;
    _DAT_01005330 = _DAT_01005330 + -1;
  } while (_DAT_01005330 != 0);
  DAT_010057a0 = DAT_01005338 * DAT_01005334 - DAT_010056a4;
  DAT_0100579c = 0;
  _DAT_01005330 = DAT_010056a4;
  DAT_01005194 = DAT_010056a4;
  DAT_010057a4 = 0;
  _DAT_01005000 = 1;
  FUN_0100346a(0);
  FUN_01001950(uVar3);
  return;
}



void FUN_0100374f(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  
  if (param_1 < 1) {
    return;
  }
  if (param_2 < 1) {
    return;
  }
  if (DAT_01005334 < param_1) {
    return;
  }
  if (DAT_01005338 < param_2) {
    return;
  }
  bVar1 = (&DAT_01005340)[param_1 + param_2 * 0x20];
  if ((bVar1 & 0x40) != 0) {
    return;
  }
  bVar1 = bVar1 & 0x1f;
  if (bVar1 == 0xe) {
    iVar2 = 1;
    bVar1 = (DAT_010056bc == 0) * '\x02' + 0xd;
  }
  else {
    if (bVar1 == 0xd) {
      bVar1 = 0xf;
      goto LAB_010037b4;
    }
    bVar1 = 0xe;
    iVar2 = -1;
  }
  FUN_0100346a(iVar2);
LAB_010037b4:
  FUN_01002eab(param_1,param_2,bVar1);
  if ((((&DAT_01005340)[param_1 + param_2 * 0x20] & 0x1f) == 0xe) && (DAT_010057a4 == DAT_010057a0))
  {
    FUN_0100347c(1);
  }
  return;
}



void FUN_010037e1(void)

{
  UINT_PTR UVar1;
  
  if ((((0 < DAT_01005118) && (0 < DAT_0100511c)) && (DAT_01005118 <= DAT_01005334)) &&
     (DAT_0100511c <= DAT_01005338)) {
    if ((DAT_010057a4 == 0) && (DAT_0100579c == 0)) {
      FUN_010038ed(1);
      DAT_0100579c = DAT_0100579c + 1;
      FUN_010028b5();
      DAT_01005164 = 1;
      UVar1 = SetTimer(DAT_01005b24,1,1000,(TIMERPROC)0x0);
      if (UVar1 == 0) {
        FUN_01003950(4);
      }
    }
    if ((DAT_01005000 & 1) == 0) {
      DAT_0100511c = -2;
      DAT_01005118 = -2;
    }
    if (DAT_01005144 == 0) {
      if ((((&DAT_01005340)[DAT_01005118 + DAT_0100511c * 0x20] & 0x40) == 0) &&
         (((&DAT_01005340)[DAT_01005118 + DAT_0100511c * 0x20] & 0x1f) != 0xe)) {
        FUN_01003512(DAT_01005118,DAT_0100511c);
      }
    }
    else {
      FUN_010035b7(DAT_01005118,DAT_0100511c);
    }
  }
  FUN_01002913(DAT_01005160);
  return;
}



char FUN_010038c2(void)

{
  BOOL BVar1;
  
  BVar1 = PlaySoundW((LPCWSTR)0x0,(HMODULE)0x0,0x40);
  return (BVar1 != 0) + '\x02';
}



void FUN_010038d7(void)

{
  if (DAT_010056b8 == 3) {
    PlaySoundW((LPCWSTR)0x0,(HMODULE)0x0,0x40);
  }
  return;
}



void FUN_010038ed(int param_1)

{
  LPCWSTR pszSound;
  
  if (DAT_010056b8 == 3) {
    if (param_1 == 1) {
      pszSound = (LPCWSTR)0x1b0;
    }
    else if (param_1 == 2) {
      pszSound = (LPCWSTR)0x1b1;
    }
    else {
      if (param_1 != 3) {
        return;
      }
      pszSound = (LPCWSTR)0x1b2;
    }
    PlaySoundW(pszSound,DAT_01005b30,0x40005);
  }
  return;
}



int FUN_01003940(int param_1)

{
  int iVar1;
  
  iVar1 = rand();
  return iVar1 % param_1;
}



void FUN_01003950(ushort param_1)

{
  WCHAR local_204 [128];
  WCHAR local_104 [128];
  
  if (param_1 < 999) {
    LoadStringW(DAT_01005b30,(uint)param_1,local_204,0x80);
  }
  else {
    LoadStringW(DAT_01005b30,6,local_104,0x80);
    wsprintfW(local_204,local_104,(uint)param_1);
  }
  LoadStringW(DAT_01005b30,3,local_104,0x80);
  MessageBoxW((HWND)0x0,local_204,local_104,0x10);
  return;
}



void FUN_010039e7(ushort param_1,LPWSTR param_2,int param_3)

{
  int iVar1;
  
  iVar1 = LoadStringW(DAT_01005b30,(uint)param_1,param_2,param_3);
  if (iVar1 == 0) {
    FUN_01003950(0x3e9);
  }
  return;
}



UINT FUN_01003a12(int param_1,INT param_2,UINT param_3,UINT param_4)

{
  undefined **ppuVar1;
  UINT UVar2;
  UINT UVar3;
  
  ppuVar1 = &PTR_u_Difficulty_010050d0 + param_1;
  UVar2 = GetPrivateProfileIntW
                    ((LPCWSTR)&DAT_01005aa0,(LPCWSTR)*ppuVar1,param_2,u_entpack_ini_01005120);
  UVar3 = param_4;
  if ((int)UVar2 <= (int)param_4) {
    UVar3 = GetPrivateProfileIntW
                      ((LPCWSTR)&DAT_01005aa0,(LPCWSTR)*ppuVar1,param_2,u_entpack_ini_01005120);
  }
  if (((int)param_3 <= (int)UVar3) &&
     (UVar3 = GetPrivateProfileIntW
                        ((LPCWSTR)&DAT_01005aa0,(LPCWSTR)*ppuVar1,param_2,u_entpack_ini_01005120),
     param_3 = param_4, (int)UVar3 <= (int)param_4)) {
    param_3 = GetPrivateProfileIntW
                        ((LPCWSTR)&DAT_01005aa0,(LPCWSTR)*ppuVar1,param_2,u_entpack_ini_01005120);
  }
  return param_3;
}



void FUN_01003a87(int param_1,LPWSTR param_2)

{
  GetPrivateProfileStringW
            ((LPCWSTR)&DAT_01005aa0,(LPCWSTR)(&PTR_u_Difficulty_010050d0)[param_1],
             (LPCWSTR)&DAT_01005b40,param_2,0x20,u_entpack_ini_01005120);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_01003ab0(void)

{
  char cVar1;
  DWORD DVar2;
  int iVar3;
  LSTATUS LVar4;
  UINT UVar5;
  HWND pHVar6;
  HDC hdc;
  undefined3 extraout_var;
  UINT UVar7;
  DWORD DStack_4;
  
  DVar2 = GetTickCount();
  srand(DVar2 & 0xffff);
  FUN_010039e7(1,(LPWSTR)&DAT_01005aa0,0x20);
  FUN_010039e7(7,(LPWSTR)&DAT_01005ae0,0x20);
  FUN_010039e7(8,(LPWSTR)&DAT_01005b40,0x20);
  iVar3 = GetSystemMetrics(4);
  DAT_01005b80 = iVar3 + 1;
  iVar3 = GetSystemMetrics(0xf);
  DAT_01005b34 = iVar3 + 1;
  _DAT_01005b84 = GetSystemMetrics(6);
  _DAT_01005b84 = _DAT_01005b84 + 1;
  iVar3 = GetSystemMetrics(5);
  DAT_01005a90 = iVar3 + 1;
  LVar4 = RegCreateKeyExW((HKEY)0x80000001,L"Software\\Microsoft\\winmine",0,(LPWSTR)0x0,0,0x20019,
                          (LPSECURITY_ATTRIBUTES)0x0,&DAT_01005950,&DStack_4);
  if (LVar4 == 0) {
    iVar3 = FUN_01002b27(0x11,0,0,1);
    RegCloseKey(DAT_01005950);
    if (iVar3 != 0) {
      return;
    }
  }
  DAT_010056a8 = FUN_01003a12(2,9,9,0x19);
  DAT_010056ac = FUN_01003a12(3,9,9,0x1e);
  UVar5 = FUN_01003a12(0,0,0,3);
  DAT_010056a0 = (undefined2)UVar5;
  DAT_010056a4 = FUN_01003a12(1,10,10,999);
  DAT_010056b0 = FUN_01003a12(4,0x50,0,0x400);
  DAT_010056b4 = FUN_01003a12(5,0x50,0,0x400);
  DAT_010056b8 = FUN_01003a12(6,0,0,3);
  DAT_010056bc = FUN_01003a12(7,1,0,1);
  _DAT_010056c0 = FUN_01003a12(9,0,0,1);
  DAT_010056c4 = FUN_01003a12(8,0,0,2);
  DAT_010056cc = FUN_01003a12(0xb,999,0,999);
  DAT_010056d0 = FUN_01003a12(0xd,999,0,999);
  DAT_010056d4 = FUN_01003a12(0xf,999,0,999);
  FUN_01003a87(0xc,(LPWSTR)&DAT_010056d8);
  FUN_01003a87(0xe,(LPWSTR)&DAT_01005718);
  FUN_01003a87(0x10,(LPWSTR)&DAT_01005758);
  pHVar6 = GetDesktopWindow();
  hdc = GetDC(pHVar6);
  UVar7 = 1;
  UVar5 = 0;
  iVar3 = GetDeviceCaps(hdc,0x18);
  DAT_010056c8 = FUN_01003a12(10,(uint)(iVar3 != 2),UVar5,UVar7);
  pHVar6 = GetDesktopWindow();
  ReleaseDC(pHVar6,hdc);
  if (DAT_010056b8 == 3) {
    cVar1 = FUN_010038c2();
    DAT_010056b8 = CONCAT31(extraout_var,cVar1);
  }
  FUN_01002dab();
  return;
}



void FUN_01003cc4(ushort param_1,int param_2)

{
  CheckMenuItem(DAT_01005a94,(uint)param_1,-(uint)(param_2 != 0) & 8);
  return;
}



void FUN_01003ce5(uint param_1)

{
  DAT_010056c4 = param_1;
  FUN_01001516();
  SetMenu(DAT_01005b24,(HMENU)(~-(uint)((DAT_010056c4 & 1) != 0) & DAT_01005a94));
  FUN_01001950(2);
  return;
}



void FUN_01003d1d(void)

{
  HICON hIcon;
  WCHAR local_204 [128];
  WCHAR local_104 [128];
  
  FUN_010039e7(0xc,local_204,0x80);
  FUN_010039e7(0xd,local_104,0x80);
  hIcon = LoadIconW(DAT_01005b30,(LPCWSTR)0x64);
  ShellAboutW(DAT_01005b24,local_204,local_104,hIcon);
  return;
}



void FUN_01003d76(short param_1,undefined4 param_2)

{
  char *pcVar1;
  DWORD DVar2;
  HWND pHVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  char local_100 [252];
  
  if (param_1 == 4) {
    builtin_strncpy(local_100,"NTHelp.chm",10);
    pcVar1 = local_100 + 10;
    pcVar4 = "";
  }
  else {
    DVar2 = GetModuleFileNameA(DAT_01005b30,local_100,0xfa);
    pcVar5 = local_100 + (DVar2 - 1);
    if ((4 < (int)pcVar5 - (int)local_100) && (local_100[DVar2 - 4] == '.')) {
      pcVar5 = local_100 + (DVar2 - 4);
    }
    pcVar1 = pcVar5 + 4;
    pcVar4 = "";
    builtin_strncpy(pcVar5,".chm",4);
  }
  uVar6 = 0;
  pcVar5 = local_100;
  *pcVar1 = *pcVar4;
  pHVar3 = GetDesktopWindow();
  FUN_01004062(pHVar3,pcVar5,param_2,uVar6);
  return;
}



UINT FUN_01003df6(HWND param_1,int param_2,UINT param_3,UINT param_4)

{
  UINT UVar1;
  
  UVar1 = GetDlgItemInt(param_1,param_2,&param_2,0);
  if (((int)param_3 <= (int)UVar1) && (param_3 = UVar1, (int)param_4 < (int)UVar1)) {
    param_3 = param_4;
  }
  return param_3;
}



// WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int entry(void)

{
  HMODULE pHVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int unaff_EBP;
  byte *pbVar6;
  undefined4 uVar7;
  
  FUN_0100400c(&DAT_01001390,0x70);
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  if (((short)pHVar1->unused == 0x5a4d) &&
     (piVar5 = (int *)((int)&pHVar1->unused + pHVar1[0xf].unused), *piVar5 == 0x4550)) {
    if ((short)piVar5[6] == 0x10b) {
      if (0xe < (uint)piVar5[0x1d]) {
        iVar3 = piVar5[0x3a];
        goto LAB_01003e84;
      }
    }
    else if (((short)piVar5[6] == 0x20b) && (0xe < (uint)piVar5[0x21])) {
      iVar3 = piVar5[0x3e];
LAB_01003e84:
      *(uint *)(unaff_EBP + -0x1c) = (uint)(iVar3 != 0);
      goto LAB_01003e8a;
    }
  }
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
LAB_01003e8a:
  *(undefined4 *)(unaff_EBP + -4) = 0;
  __set_app_type(2);
  _DAT_01005b8c = 0xffffffff;
  _DAT_01005b90 = 0xffffffff;
  puVar2 = (undefined4 *)__p__fmode();
  *puVar2 = DAT_01005178;
  puVar2 = (undefined4 *)__p__commode();
  *puVar2 = DAT_01005174;
  _DAT_01005b94 = *(undefined4 *)_adjust_fdiv_exref;
  FUN_01004006();
  if (DAT_01005138 == 0) {
    __setusermatherr(FUN_01004006);
  }
  FUN_01003ff4();
  initterm(&DAT_010011c0,&DAT_010011c4);
  *(undefined4 *)(unaff_EBP + -0x20) = DAT_01005170;
  iVar3 = __getmainargs((int *)(unaff_EBP + -0x2c),(char ***)(unaff_EBP + -0x28),
                        (char ***)(unaff_EBP + -0x24),DAT_0100516c,
                        (_startupinfo *)(unaff_EBP + -0x20));
  *(int *)(unaff_EBP + -0x30) = iVar3;
  initterm(&DAT_010011b8,&DAT_010011bc);
  pbVar6 = *(byte **)_acmdln_exref;
  *(byte **)(unaff_EBP + -0x34) = pbVar6;
  if (*pbVar6 != 0x22) {
    do {
      if (*pbVar6 < 0x21) goto LAB_01003f58;
      pbVar6 = pbVar6 + 1;
      *(byte **)(unaff_EBP + -0x34) = pbVar6;
    } while( true );
  }
  do {
    pbVar6 = pbVar6 + 1;
    *(byte **)(unaff_EBP + -0x34) = pbVar6;
    if (*pbVar6 == 0) break;
  } while (*pbVar6 != 0x22);
  if (*pbVar6 != 0x22) goto LAB_01003f58;
  do {
    pbVar6 = pbVar6 + 1;
    *(byte **)(unaff_EBP + -0x34) = pbVar6;
LAB_01003f58:
  } while ((*pbVar6 != 0) && (*pbVar6 < 0x21));
  *(undefined4 *)(unaff_EBP + -0x4c) = 0;
  GetStartupInfoA((LPSTARTUPINFOA)(unaff_EBP + -0x78));
  if ((*(byte *)(unaff_EBP + -0x4c) & 1) == 0) {
    uVar4 = 10;
  }
  else {
    uVar4 = (uint)*(ushort *)(unaff_EBP + -0x48);
  }
  uVar7 = 0;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  iVar3 = FUN_010021f0(pHVar1,uVar7,pbVar6,uVar4);
  *(int *)(unaff_EBP + -0x7c) = iVar3;
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
                    // WARNING: Subroutine does not return
    exit(iVar3);
  }
  _cexit();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return iVar3;
}



int __cdecl _XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  int iVar1;
  
                    // WARNING: Could not recover jumptable at 0x01003fe8. Too many branches
                    // WARNING: Treating indirect jump as call
  iVar1 = _XcptFilter(_ExceptionNum,_ExceptionPtr);
  return iVar1;
}



void __cdecl initterm(void)

{
                    // WARNING: Could not recover jumptable at 0x01003fee. Too many branches
                    // WARNING: Treating indirect jump as call
  initterm();
  return;
}



void FUN_01003ff4(void)

{
  _controlfp(0x10000,0x30000);
  return;
}



undefined4 FUN_01004006(void)

{
  return 0;
}



// WARNING: Unable to track spacebase fully for stack
// WARNING: Variable defined which should be unmapped: param_2

void __cdecl FUN_0100400c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  undefined4 auStack_18 [4];
  undefined1 auStack_8 [8];
  
  ExceptionList = auStack_8;
  iVar1 = -param_2;
  *(undefined4 *)((int)auStack_18 + iVar1 + 0xc) = unaff_EBX;
  *(undefined4 *)((int)auStack_18 + iVar1 + 8) = unaff_ESI;
  *(undefined4 *)((int)auStack_18 + iVar1 + 4) = unaff_EDI;
  *(undefined4 *)((int)auStack_18 + iVar1) = unaff_retaddr;
  return;
}



// WARNING: This is an inlined function
// Library Function - Single Match
//  __SEH_epilog
// 
// Library: Visual Studio

void __SEH_epilog(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}



uint __cdecl _controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
                    // WARNING: Could not recover jumptable at 0x01004056. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = _controlfp(_NewValue,_Mask);
  return uVar1;
}



int FUN_01004062(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  BYTE local_108 [260];
  
  if ((DAT_01005180 == (HMODULE)0x0) && (DAT_01005188 == 0)) {
    bVar1 = FUN_010040fb(local_108);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      DAT_01005180 = LoadLibraryA((LPCSTR)local_108);
    }
    if (DAT_01005180 != (HMODULE)0x0) goto LAB_010040bf;
    DAT_01005180 = LoadLibraryA("hhctrl.ocx");
    if (DAT_01005180 != (HMODULE)0x0) goto LAB_010040bf;
LAB_010040da:
    DAT_01005188 = 1;
    iVar2 = 0;
  }
  else {
LAB_010040bf:
    if (DAT_01005190 == (FARPROC)0x0) {
      DAT_01005190 = GetProcAddress(DAT_01005180,(LPCSTR)0xe);
      if (DAT_01005190 == (FARPROC)0x0) goto LAB_010040da;
    }
    iVar2 = (*DAT_01005190)(param_1,param_2,param_3,param_4);
  }
  return iVar2;
}



bool FUN_010040fb(LPBYTE param_1)

{
  LSTATUS LVar1;
  bool bVar2;
  DWORD local_c;
  HKEY local_8;
  
  LVar1 = RegOpenKeyExA((HKEY)0x80000000,
                        "CLSID\\{ADB880A6-D8FF-11CF-9377-00AA003B7A11}\\InprocServer32",0,0x20019,
                        &local_8);
  if (LVar1 == 0) {
    local_c = 0x104;
    LVar1 = RegQueryValueExA(local_8,"",(LPDWORD)0x0,(LPDWORD)0x0,param_1,&local_c);
    bVar2 = LVar1 == 0;
    RegCloseKey(local_8);
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


