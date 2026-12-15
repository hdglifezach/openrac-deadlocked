extern s32 func_00138D70(s32);
extern s32 D_0021DE6C;
extern volatile s32 D_00221EF0;
extern volatile s32 D_00221EF4;
void func_004F0600(s32 a) {
    while (func_00138D70(0) == a && D_0021DE6C == 0) {
    }
    D_00221EF0 = 1;
    D_00221EF4 = 0;
}
