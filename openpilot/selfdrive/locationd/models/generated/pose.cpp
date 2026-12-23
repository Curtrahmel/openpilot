#include "pose.h"

namespace {
#define DIM 18
#define EDIM 18
#define MEDIM 18
typedef void (*Hfun)(double *, double *, double *);
const static double MAHA_THRESH_4 = 7.814727903251177;
const static double MAHA_THRESH_10 = 7.814727903251177;
const static double MAHA_THRESH_13 = 7.814727903251177;
const static double MAHA_THRESH_14 = 7.814727903251177;

/******************************************************************************
 *                      Code generated with SymPy 1.14.0                      *
 *                                                                            *
 *              See http://www.sympy.org/ for more information.               *
 *                                                                            *
 *                         This file is part of 'ekf'                         *
 ******************************************************************************/
void err_fun(double *nom_x, double *delta_x, double *out_7181603727555210830) {
   out_7181603727555210830[0] = delta_x[0] + nom_x[0];
   out_7181603727555210830[1] = delta_x[1] + nom_x[1];
   out_7181603727555210830[2] = delta_x[2] + nom_x[2];
   out_7181603727555210830[3] = delta_x[3] + nom_x[3];
   out_7181603727555210830[4] = delta_x[4] + nom_x[4];
   out_7181603727555210830[5] = delta_x[5] + nom_x[5];
   out_7181603727555210830[6] = delta_x[6] + nom_x[6];
   out_7181603727555210830[7] = delta_x[7] + nom_x[7];
   out_7181603727555210830[8] = delta_x[8] + nom_x[8];
   out_7181603727555210830[9] = delta_x[9] + nom_x[9];
   out_7181603727555210830[10] = delta_x[10] + nom_x[10];
   out_7181603727555210830[11] = delta_x[11] + nom_x[11];
   out_7181603727555210830[12] = delta_x[12] + nom_x[12];
   out_7181603727555210830[13] = delta_x[13] + nom_x[13];
   out_7181603727555210830[14] = delta_x[14] + nom_x[14];
   out_7181603727555210830[15] = delta_x[15] + nom_x[15];
   out_7181603727555210830[16] = delta_x[16] + nom_x[16];
   out_7181603727555210830[17] = delta_x[17] + nom_x[17];
}
void inv_err_fun(double *nom_x, double *true_x, double *out_4356239530041370028) {
   out_4356239530041370028[0] = -nom_x[0] + true_x[0];
   out_4356239530041370028[1] = -nom_x[1] + true_x[1];
   out_4356239530041370028[2] = -nom_x[2] + true_x[2];
   out_4356239530041370028[3] = -nom_x[3] + true_x[3];
   out_4356239530041370028[4] = -nom_x[4] + true_x[4];
   out_4356239530041370028[5] = -nom_x[5] + true_x[5];
   out_4356239530041370028[6] = -nom_x[6] + true_x[6];
   out_4356239530041370028[7] = -nom_x[7] + true_x[7];
   out_4356239530041370028[8] = -nom_x[8] + true_x[8];
   out_4356239530041370028[9] = -nom_x[9] + true_x[9];
   out_4356239530041370028[10] = -nom_x[10] + true_x[10];
   out_4356239530041370028[11] = -nom_x[11] + true_x[11];
   out_4356239530041370028[12] = -nom_x[12] + true_x[12];
   out_4356239530041370028[13] = -nom_x[13] + true_x[13];
   out_4356239530041370028[14] = -nom_x[14] + true_x[14];
   out_4356239530041370028[15] = -nom_x[15] + true_x[15];
   out_4356239530041370028[16] = -nom_x[16] + true_x[16];
   out_4356239530041370028[17] = -nom_x[17] + true_x[17];
}
void H_mod_fun(double *state, double *out_1450648481541493698) {
   out_1450648481541493698[0] = 1.0;
   out_1450648481541493698[1] = 0.0;
   out_1450648481541493698[2] = 0.0;
   out_1450648481541493698[3] = 0.0;
   out_1450648481541493698[4] = 0.0;
   out_1450648481541493698[5] = 0.0;
   out_1450648481541493698[6] = 0.0;
   out_1450648481541493698[7] = 0.0;
   out_1450648481541493698[8] = 0.0;
   out_1450648481541493698[9] = 0.0;
   out_1450648481541493698[10] = 0.0;
   out_1450648481541493698[11] = 0.0;
   out_1450648481541493698[12] = 0.0;
   out_1450648481541493698[13] = 0.0;
   out_1450648481541493698[14] = 0.0;
   out_1450648481541493698[15] = 0.0;
   out_1450648481541493698[16] = 0.0;
   out_1450648481541493698[17] = 0.0;
   out_1450648481541493698[18] = 0.0;
   out_1450648481541493698[19] = 1.0;
   out_1450648481541493698[20] = 0.0;
   out_1450648481541493698[21] = 0.0;
   out_1450648481541493698[22] = 0.0;
   out_1450648481541493698[23] = 0.0;
   out_1450648481541493698[24] = 0.0;
   out_1450648481541493698[25] = 0.0;
   out_1450648481541493698[26] = 0.0;
   out_1450648481541493698[27] = 0.0;
   out_1450648481541493698[28] = 0.0;
   out_1450648481541493698[29] = 0.0;
   out_1450648481541493698[30] = 0.0;
   out_1450648481541493698[31] = 0.0;
   out_1450648481541493698[32] = 0.0;
   out_1450648481541493698[33] = 0.0;
   out_1450648481541493698[34] = 0.0;
   out_1450648481541493698[35] = 0.0;
   out_1450648481541493698[36] = 0.0;
   out_1450648481541493698[37] = 0.0;
   out_1450648481541493698[38] = 1.0;
   out_1450648481541493698[39] = 0.0;
   out_1450648481541493698[40] = 0.0;
   out_1450648481541493698[41] = 0.0;
   out_1450648481541493698[42] = 0.0;
   out_1450648481541493698[43] = 0.0;
   out_1450648481541493698[44] = 0.0;
   out_1450648481541493698[45] = 0.0;
   out_1450648481541493698[46] = 0.0;
   out_1450648481541493698[47] = 0.0;
   out_1450648481541493698[48] = 0.0;
   out_1450648481541493698[49] = 0.0;
   out_1450648481541493698[50] = 0.0;
   out_1450648481541493698[51] = 0.0;
   out_1450648481541493698[52] = 0.0;
   out_1450648481541493698[53] = 0.0;
   out_1450648481541493698[54] = 0.0;
   out_1450648481541493698[55] = 0.0;
   out_1450648481541493698[56] = 0.0;
   out_1450648481541493698[57] = 1.0;
   out_1450648481541493698[58] = 0.0;
   out_1450648481541493698[59] = 0.0;
   out_1450648481541493698[60] = 0.0;
   out_1450648481541493698[61] = 0.0;
   out_1450648481541493698[62] = 0.0;
   out_1450648481541493698[63] = 0.0;
   out_1450648481541493698[64] = 0.0;
   out_1450648481541493698[65] = 0.0;
   out_1450648481541493698[66] = 0.0;
   out_1450648481541493698[67] = 0.0;
   out_1450648481541493698[68] = 0.0;
   out_1450648481541493698[69] = 0.0;
   out_1450648481541493698[70] = 0.0;
   out_1450648481541493698[71] = 0.0;
   out_1450648481541493698[72] = 0.0;
   out_1450648481541493698[73] = 0.0;
   out_1450648481541493698[74] = 0.0;
   out_1450648481541493698[75] = 0.0;
   out_1450648481541493698[76] = 1.0;
   out_1450648481541493698[77] = 0.0;
   out_1450648481541493698[78] = 0.0;
   out_1450648481541493698[79] = 0.0;
   out_1450648481541493698[80] = 0.0;
   out_1450648481541493698[81] = 0.0;
   out_1450648481541493698[82] = 0.0;
   out_1450648481541493698[83] = 0.0;
   out_1450648481541493698[84] = 0.0;
   out_1450648481541493698[85] = 0.0;
   out_1450648481541493698[86] = 0.0;
   out_1450648481541493698[87] = 0.0;
   out_1450648481541493698[88] = 0.0;
   out_1450648481541493698[89] = 0.0;
   out_1450648481541493698[90] = 0.0;
   out_1450648481541493698[91] = 0.0;
   out_1450648481541493698[92] = 0.0;
   out_1450648481541493698[93] = 0.0;
   out_1450648481541493698[94] = 0.0;
   out_1450648481541493698[95] = 1.0;
   out_1450648481541493698[96] = 0.0;
   out_1450648481541493698[97] = 0.0;
   out_1450648481541493698[98] = 0.0;
   out_1450648481541493698[99] = 0.0;
   out_1450648481541493698[100] = 0.0;
   out_1450648481541493698[101] = 0.0;
   out_1450648481541493698[102] = 0.0;
   out_1450648481541493698[103] = 0.0;
   out_1450648481541493698[104] = 0.0;
   out_1450648481541493698[105] = 0.0;
   out_1450648481541493698[106] = 0.0;
   out_1450648481541493698[107] = 0.0;
   out_1450648481541493698[108] = 0.0;
   out_1450648481541493698[109] = 0.0;
   out_1450648481541493698[110] = 0.0;
   out_1450648481541493698[111] = 0.0;
   out_1450648481541493698[112] = 0.0;
   out_1450648481541493698[113] = 0.0;
   out_1450648481541493698[114] = 1.0;
   out_1450648481541493698[115] = 0.0;
   out_1450648481541493698[116] = 0.0;
   out_1450648481541493698[117] = 0.0;
   out_1450648481541493698[118] = 0.0;
   out_1450648481541493698[119] = 0.0;
   out_1450648481541493698[120] = 0.0;
   out_1450648481541493698[121] = 0.0;
   out_1450648481541493698[122] = 0.0;
   out_1450648481541493698[123] = 0.0;
   out_1450648481541493698[124] = 0.0;
   out_1450648481541493698[125] = 0.0;
   out_1450648481541493698[126] = 0.0;
   out_1450648481541493698[127] = 0.0;
   out_1450648481541493698[128] = 0.0;
   out_1450648481541493698[129] = 0.0;
   out_1450648481541493698[130] = 0.0;
   out_1450648481541493698[131] = 0.0;
   out_1450648481541493698[132] = 0.0;
   out_1450648481541493698[133] = 1.0;
   out_1450648481541493698[134] = 0.0;
   out_1450648481541493698[135] = 0.0;
   out_1450648481541493698[136] = 0.0;
   out_1450648481541493698[137] = 0.0;
   out_1450648481541493698[138] = 0.0;
   out_1450648481541493698[139] = 0.0;
   out_1450648481541493698[140] = 0.0;
   out_1450648481541493698[141] = 0.0;
   out_1450648481541493698[142] = 0.0;
   out_1450648481541493698[143] = 0.0;
   out_1450648481541493698[144] = 0.0;
   out_1450648481541493698[145] = 0.0;
   out_1450648481541493698[146] = 0.0;
   out_1450648481541493698[147] = 0.0;
   out_1450648481541493698[148] = 0.0;
   out_1450648481541493698[149] = 0.0;
   out_1450648481541493698[150] = 0.0;
   out_1450648481541493698[151] = 0.0;
   out_1450648481541493698[152] = 1.0;
   out_1450648481541493698[153] = 0.0;
   out_1450648481541493698[154] = 0.0;
   out_1450648481541493698[155] = 0.0;
   out_1450648481541493698[156] = 0.0;
   out_1450648481541493698[157] = 0.0;
   out_1450648481541493698[158] = 0.0;
   out_1450648481541493698[159] = 0.0;
   out_1450648481541493698[160] = 0.0;
   out_1450648481541493698[161] = 0.0;
   out_1450648481541493698[162] = 0.0;
   out_1450648481541493698[163] = 0.0;
   out_1450648481541493698[164] = 0.0;
   out_1450648481541493698[165] = 0.0;
   out_1450648481541493698[166] = 0.0;
   out_1450648481541493698[167] = 0.0;
   out_1450648481541493698[168] = 0.0;
   out_1450648481541493698[169] = 0.0;
   out_1450648481541493698[170] = 0.0;
   out_1450648481541493698[171] = 1.0;
   out_1450648481541493698[172] = 0.0;
   out_1450648481541493698[173] = 0.0;
   out_1450648481541493698[174] = 0.0;
   out_1450648481541493698[175] = 0.0;
   out_1450648481541493698[176] = 0.0;
   out_1450648481541493698[177] = 0.0;
   out_1450648481541493698[178] = 0.0;
   out_1450648481541493698[179] = 0.0;
   out_1450648481541493698[180] = 0.0;
   out_1450648481541493698[181] = 0.0;
   out_1450648481541493698[182] = 0.0;
   out_1450648481541493698[183] = 0.0;
   out_1450648481541493698[184] = 0.0;
   out_1450648481541493698[185] = 0.0;
   out_1450648481541493698[186] = 0.0;
   out_1450648481541493698[187] = 0.0;
   out_1450648481541493698[188] = 0.0;
   out_1450648481541493698[189] = 0.0;
   out_1450648481541493698[190] = 1.0;
   out_1450648481541493698[191] = 0.0;
   out_1450648481541493698[192] = 0.0;
   out_1450648481541493698[193] = 0.0;
   out_1450648481541493698[194] = 0.0;
   out_1450648481541493698[195] = 0.0;
   out_1450648481541493698[196] = 0.0;
   out_1450648481541493698[197] = 0.0;
   out_1450648481541493698[198] = 0.0;
   out_1450648481541493698[199] = 0.0;
   out_1450648481541493698[200] = 0.0;
   out_1450648481541493698[201] = 0.0;
   out_1450648481541493698[202] = 0.0;
   out_1450648481541493698[203] = 0.0;
   out_1450648481541493698[204] = 0.0;
   out_1450648481541493698[205] = 0.0;
   out_1450648481541493698[206] = 0.0;
   out_1450648481541493698[207] = 0.0;
   out_1450648481541493698[208] = 0.0;
   out_1450648481541493698[209] = 1.0;
   out_1450648481541493698[210] = 0.0;
   out_1450648481541493698[211] = 0.0;
   out_1450648481541493698[212] = 0.0;
   out_1450648481541493698[213] = 0.0;
   out_1450648481541493698[214] = 0.0;
   out_1450648481541493698[215] = 0.0;
   out_1450648481541493698[216] = 0.0;
   out_1450648481541493698[217] = 0.0;
   out_1450648481541493698[218] = 0.0;
   out_1450648481541493698[219] = 0.0;
   out_1450648481541493698[220] = 0.0;
   out_1450648481541493698[221] = 0.0;
   out_1450648481541493698[222] = 0.0;
   out_1450648481541493698[223] = 0.0;
   out_1450648481541493698[224] = 0.0;
   out_1450648481541493698[225] = 0.0;
   out_1450648481541493698[226] = 0.0;
   out_1450648481541493698[227] = 0.0;
   out_1450648481541493698[228] = 1.0;
   out_1450648481541493698[229] = 0.0;
   out_1450648481541493698[230] = 0.0;
   out_1450648481541493698[231] = 0.0;
   out_1450648481541493698[232] = 0.0;
   out_1450648481541493698[233] = 0.0;
   out_1450648481541493698[234] = 0.0;
   out_1450648481541493698[235] = 0.0;
   out_1450648481541493698[236] = 0.0;
   out_1450648481541493698[237] = 0.0;
   out_1450648481541493698[238] = 0.0;
   out_1450648481541493698[239] = 0.0;
   out_1450648481541493698[240] = 0.0;
   out_1450648481541493698[241] = 0.0;
   out_1450648481541493698[242] = 0.0;
   out_1450648481541493698[243] = 0.0;
   out_1450648481541493698[244] = 0.0;
   out_1450648481541493698[245] = 0.0;
   out_1450648481541493698[246] = 0.0;
   out_1450648481541493698[247] = 1.0;
   out_1450648481541493698[248] = 0.0;
   out_1450648481541493698[249] = 0.0;
   out_1450648481541493698[250] = 0.0;
   out_1450648481541493698[251] = 0.0;
   out_1450648481541493698[252] = 0.0;
   out_1450648481541493698[253] = 0.0;
   out_1450648481541493698[254] = 0.0;
   out_1450648481541493698[255] = 0.0;
   out_1450648481541493698[256] = 0.0;
   out_1450648481541493698[257] = 0.0;
   out_1450648481541493698[258] = 0.0;
   out_1450648481541493698[259] = 0.0;
   out_1450648481541493698[260] = 0.0;
   out_1450648481541493698[261] = 0.0;
   out_1450648481541493698[262] = 0.0;
   out_1450648481541493698[263] = 0.0;
   out_1450648481541493698[264] = 0.0;
   out_1450648481541493698[265] = 0.0;
   out_1450648481541493698[266] = 1.0;
   out_1450648481541493698[267] = 0.0;
   out_1450648481541493698[268] = 0.0;
   out_1450648481541493698[269] = 0.0;
   out_1450648481541493698[270] = 0.0;
   out_1450648481541493698[271] = 0.0;
   out_1450648481541493698[272] = 0.0;
   out_1450648481541493698[273] = 0.0;
   out_1450648481541493698[274] = 0.0;
   out_1450648481541493698[275] = 0.0;
   out_1450648481541493698[276] = 0.0;
   out_1450648481541493698[277] = 0.0;
   out_1450648481541493698[278] = 0.0;
   out_1450648481541493698[279] = 0.0;
   out_1450648481541493698[280] = 0.0;
   out_1450648481541493698[281] = 0.0;
   out_1450648481541493698[282] = 0.0;
   out_1450648481541493698[283] = 0.0;
   out_1450648481541493698[284] = 0.0;
   out_1450648481541493698[285] = 1.0;
   out_1450648481541493698[286] = 0.0;
   out_1450648481541493698[287] = 0.0;
   out_1450648481541493698[288] = 0.0;
   out_1450648481541493698[289] = 0.0;
   out_1450648481541493698[290] = 0.0;
   out_1450648481541493698[291] = 0.0;
   out_1450648481541493698[292] = 0.0;
   out_1450648481541493698[293] = 0.0;
   out_1450648481541493698[294] = 0.0;
   out_1450648481541493698[295] = 0.0;
   out_1450648481541493698[296] = 0.0;
   out_1450648481541493698[297] = 0.0;
   out_1450648481541493698[298] = 0.0;
   out_1450648481541493698[299] = 0.0;
   out_1450648481541493698[300] = 0.0;
   out_1450648481541493698[301] = 0.0;
   out_1450648481541493698[302] = 0.0;
   out_1450648481541493698[303] = 0.0;
   out_1450648481541493698[304] = 1.0;
   out_1450648481541493698[305] = 0.0;
   out_1450648481541493698[306] = 0.0;
   out_1450648481541493698[307] = 0.0;
   out_1450648481541493698[308] = 0.0;
   out_1450648481541493698[309] = 0.0;
   out_1450648481541493698[310] = 0.0;
   out_1450648481541493698[311] = 0.0;
   out_1450648481541493698[312] = 0.0;
   out_1450648481541493698[313] = 0.0;
   out_1450648481541493698[314] = 0.0;
   out_1450648481541493698[315] = 0.0;
   out_1450648481541493698[316] = 0.0;
   out_1450648481541493698[317] = 0.0;
   out_1450648481541493698[318] = 0.0;
   out_1450648481541493698[319] = 0.0;
   out_1450648481541493698[320] = 0.0;
   out_1450648481541493698[321] = 0.0;
   out_1450648481541493698[322] = 0.0;
   out_1450648481541493698[323] = 1.0;
}
void f_fun(double *state, double dt, double *out_7778240341041848079) {
   out_7778240341041848079[0] = atan2((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), -(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]));
   out_7778240341041848079[1] = asin(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]));
   out_7778240341041848079[2] = atan2(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), -(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]));
   out_7778240341041848079[3] = dt*state[12] + state[3];
   out_7778240341041848079[4] = dt*state[13] + state[4];
   out_7778240341041848079[5] = dt*state[14] + state[5];
   out_7778240341041848079[6] = state[6];
   out_7778240341041848079[7] = state[7];
   out_7778240341041848079[8] = state[8];
   out_7778240341041848079[9] = state[9];
   out_7778240341041848079[10] = state[10];
   out_7778240341041848079[11] = state[11];
   out_7778240341041848079[12] = state[12];
   out_7778240341041848079[13] = state[13];
   out_7778240341041848079[14] = state[14];
   out_7778240341041848079[15] = state[15];
   out_7778240341041848079[16] = state[16];
   out_7778240341041848079[17] = state[17];
}
void F_fun(double *state, double dt, double *out_5314237213906513481) {
   out_5314237213906513481[0] = ((-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*cos(state[0])*cos(state[1]) - sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*cos(state[0])*cos(state[1]) - sin(dt*state[6])*sin(state[0])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_5314237213906513481[1] = ((-sin(dt*state[6])*sin(dt*state[8]) - sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*cos(state[1]) - (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*sin(state[1]) - sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(state[0]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*sin(state[1]) + (-sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) + sin(dt*state[8])*cos(dt*state[6]))*cos(state[1]) - sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(state[0]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_5314237213906513481[2] = 0;
   out_5314237213906513481[3] = 0;
   out_5314237213906513481[4] = 0;
   out_5314237213906513481[5] = 0;
   out_5314237213906513481[6] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(dt*cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) - dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_5314237213906513481[7] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*sin(dt*state[7])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[6])*sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) - dt*sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[7])*cos(dt*state[6])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[8])*sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]) - dt*sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_5314237213906513481[8] = ((dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((dt*sin(dt*state[6])*sin(dt*state[8]) + dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_5314237213906513481[9] = 0;
   out_5314237213906513481[10] = 0;
   out_5314237213906513481[11] = 0;
   out_5314237213906513481[12] = 0;
   out_5314237213906513481[13] = 0;
   out_5314237213906513481[14] = 0;
   out_5314237213906513481[15] = 0;
   out_5314237213906513481[16] = 0;
   out_5314237213906513481[17] = 0;
   out_5314237213906513481[18] = (-sin(dt*state[7])*sin(state[0])*cos(state[1]) - sin(dt*state[8])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_5314237213906513481[19] = (-sin(dt*state[7])*sin(state[1])*cos(state[0]) + sin(dt*state[8])*sin(state[0])*sin(state[1])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_5314237213906513481[20] = 0;
   out_5314237213906513481[21] = 0;
   out_5314237213906513481[22] = 0;
   out_5314237213906513481[23] = 0;
   out_5314237213906513481[24] = 0;
   out_5314237213906513481[25] = (dt*sin(dt*state[7])*sin(dt*state[8])*sin(state[0])*cos(state[1]) - dt*sin(dt*state[7])*sin(state[1])*cos(dt*state[8]) + dt*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_5314237213906513481[26] = (-dt*sin(dt*state[8])*sin(state[1])*cos(dt*state[7]) - dt*sin(state[0])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_5314237213906513481[27] = 0;
   out_5314237213906513481[28] = 0;
   out_5314237213906513481[29] = 0;
   out_5314237213906513481[30] = 0;
   out_5314237213906513481[31] = 0;
   out_5314237213906513481[32] = 0;
   out_5314237213906513481[33] = 0;
   out_5314237213906513481[34] = 0;
   out_5314237213906513481[35] = 0;
   out_5314237213906513481[36] = ((sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_5314237213906513481[37] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-sin(dt*state[7])*sin(state[2])*cos(state[0])*cos(state[1]) + sin(dt*state[8])*sin(state[0])*sin(state[2])*cos(dt*state[7])*cos(state[1]) - sin(state[1])*sin(state[2])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(-sin(dt*state[7])*cos(state[0])*cos(state[1])*cos(state[2]) + sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1])*cos(state[2]) - sin(state[1])*cos(dt*state[7])*cos(dt*state[8])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_5314237213906513481[38] = ((-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (-sin(state[0])*sin(state[1])*sin(state[2]) - cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_5314237213906513481[39] = 0;
   out_5314237213906513481[40] = 0;
   out_5314237213906513481[41] = 0;
   out_5314237213906513481[42] = 0;
   out_5314237213906513481[43] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(dt*(sin(state[0])*cos(state[2]) - sin(state[1])*sin(state[2])*cos(state[0]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*sin(state[2])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(dt*(-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_5314237213906513481[44] = (dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*sin(state[2])*cos(dt*state[7])*cos(state[1]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + (dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[7])*cos(state[1])*cos(state[2]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_5314237213906513481[45] = 0;
   out_5314237213906513481[46] = 0;
   out_5314237213906513481[47] = 0;
   out_5314237213906513481[48] = 0;
   out_5314237213906513481[49] = 0;
   out_5314237213906513481[50] = 0;
   out_5314237213906513481[51] = 0;
   out_5314237213906513481[52] = 0;
   out_5314237213906513481[53] = 0;
   out_5314237213906513481[54] = 0;
   out_5314237213906513481[55] = 0;
   out_5314237213906513481[56] = 0;
   out_5314237213906513481[57] = 1;
   out_5314237213906513481[58] = 0;
   out_5314237213906513481[59] = 0;
   out_5314237213906513481[60] = 0;
   out_5314237213906513481[61] = 0;
   out_5314237213906513481[62] = 0;
   out_5314237213906513481[63] = 0;
   out_5314237213906513481[64] = 0;
   out_5314237213906513481[65] = 0;
   out_5314237213906513481[66] = dt;
   out_5314237213906513481[67] = 0;
   out_5314237213906513481[68] = 0;
   out_5314237213906513481[69] = 0;
   out_5314237213906513481[70] = 0;
   out_5314237213906513481[71] = 0;
   out_5314237213906513481[72] = 0;
   out_5314237213906513481[73] = 0;
   out_5314237213906513481[74] = 0;
   out_5314237213906513481[75] = 0;
   out_5314237213906513481[76] = 1;
   out_5314237213906513481[77] = 0;
   out_5314237213906513481[78] = 0;
   out_5314237213906513481[79] = 0;
   out_5314237213906513481[80] = 0;
   out_5314237213906513481[81] = 0;
   out_5314237213906513481[82] = 0;
   out_5314237213906513481[83] = 0;
   out_5314237213906513481[84] = 0;
   out_5314237213906513481[85] = dt;
   out_5314237213906513481[86] = 0;
   out_5314237213906513481[87] = 0;
   out_5314237213906513481[88] = 0;
   out_5314237213906513481[89] = 0;
   out_5314237213906513481[90] = 0;
   out_5314237213906513481[91] = 0;
   out_5314237213906513481[92] = 0;
   out_5314237213906513481[93] = 0;
   out_5314237213906513481[94] = 0;
   out_5314237213906513481[95] = 1;
   out_5314237213906513481[96] = 0;
   out_5314237213906513481[97] = 0;
   out_5314237213906513481[98] = 0;
   out_5314237213906513481[99] = 0;
   out_5314237213906513481[100] = 0;
   out_5314237213906513481[101] = 0;
   out_5314237213906513481[102] = 0;
   out_5314237213906513481[103] = 0;
   out_5314237213906513481[104] = dt;
   out_5314237213906513481[105] = 0;
   out_5314237213906513481[106] = 0;
   out_5314237213906513481[107] = 0;
   out_5314237213906513481[108] = 0;
   out_5314237213906513481[109] = 0;
   out_5314237213906513481[110] = 0;
   out_5314237213906513481[111] = 0;
   out_5314237213906513481[112] = 0;
   out_5314237213906513481[113] = 0;
   out_5314237213906513481[114] = 1;
   out_5314237213906513481[115] = 0;
   out_5314237213906513481[116] = 0;
   out_5314237213906513481[117] = 0;
   out_5314237213906513481[118] = 0;
   out_5314237213906513481[119] = 0;
   out_5314237213906513481[120] = 0;
   out_5314237213906513481[121] = 0;
   out_5314237213906513481[122] = 0;
   out_5314237213906513481[123] = 0;
   out_5314237213906513481[124] = 0;
   out_5314237213906513481[125] = 0;
   out_5314237213906513481[126] = 0;
   out_5314237213906513481[127] = 0;
   out_5314237213906513481[128] = 0;
   out_5314237213906513481[129] = 0;
   out_5314237213906513481[130] = 0;
   out_5314237213906513481[131] = 0;
   out_5314237213906513481[132] = 0;
   out_5314237213906513481[133] = 1;
   out_5314237213906513481[134] = 0;
   out_5314237213906513481[135] = 0;
   out_5314237213906513481[136] = 0;
   out_5314237213906513481[137] = 0;
   out_5314237213906513481[138] = 0;
   out_5314237213906513481[139] = 0;
   out_5314237213906513481[140] = 0;
   out_5314237213906513481[141] = 0;
   out_5314237213906513481[142] = 0;
   out_5314237213906513481[143] = 0;
   out_5314237213906513481[144] = 0;
   out_5314237213906513481[145] = 0;
   out_5314237213906513481[146] = 0;
   out_5314237213906513481[147] = 0;
   out_5314237213906513481[148] = 0;
   out_5314237213906513481[149] = 0;
   out_5314237213906513481[150] = 0;
   out_5314237213906513481[151] = 0;
   out_5314237213906513481[152] = 1;
   out_5314237213906513481[153] = 0;
   out_5314237213906513481[154] = 0;
   out_5314237213906513481[155] = 0;
   out_5314237213906513481[156] = 0;
   out_5314237213906513481[157] = 0;
   out_5314237213906513481[158] = 0;
   out_5314237213906513481[159] = 0;
   out_5314237213906513481[160] = 0;
   out_5314237213906513481[161] = 0;
   out_5314237213906513481[162] = 0;
   out_5314237213906513481[163] = 0;
   out_5314237213906513481[164] = 0;
   out_5314237213906513481[165] = 0;
   out_5314237213906513481[166] = 0;
   out_5314237213906513481[167] = 0;
   out_5314237213906513481[168] = 0;
   out_5314237213906513481[169] = 0;
   out_5314237213906513481[170] = 0;
   out_5314237213906513481[171] = 1;
   out_5314237213906513481[172] = 0;
   out_5314237213906513481[173] = 0;
   out_5314237213906513481[174] = 0;
   out_5314237213906513481[175] = 0;
   out_5314237213906513481[176] = 0;
   out_5314237213906513481[177] = 0;
   out_5314237213906513481[178] = 0;
   out_5314237213906513481[179] = 0;
   out_5314237213906513481[180] = 0;
   out_5314237213906513481[181] = 0;
   out_5314237213906513481[182] = 0;
   out_5314237213906513481[183] = 0;
   out_5314237213906513481[184] = 0;
   out_5314237213906513481[185] = 0;
   out_5314237213906513481[186] = 0;
   out_5314237213906513481[187] = 0;
   out_5314237213906513481[188] = 0;
   out_5314237213906513481[189] = 0;
   out_5314237213906513481[190] = 1;
   out_5314237213906513481[191] = 0;
   out_5314237213906513481[192] = 0;
   out_5314237213906513481[193] = 0;
   out_5314237213906513481[194] = 0;
   out_5314237213906513481[195] = 0;
   out_5314237213906513481[196] = 0;
   out_5314237213906513481[197] = 0;
   out_5314237213906513481[198] = 0;
   out_5314237213906513481[199] = 0;
   out_5314237213906513481[200] = 0;
   out_5314237213906513481[201] = 0;
   out_5314237213906513481[202] = 0;
   out_5314237213906513481[203] = 0;
   out_5314237213906513481[204] = 0;
   out_5314237213906513481[205] = 0;
   out_5314237213906513481[206] = 0;
   out_5314237213906513481[207] = 0;
   out_5314237213906513481[208] = 0;
   out_5314237213906513481[209] = 1;
   out_5314237213906513481[210] = 0;
   out_5314237213906513481[211] = 0;
   out_5314237213906513481[212] = 0;
   out_5314237213906513481[213] = 0;
   out_5314237213906513481[214] = 0;
   out_5314237213906513481[215] = 0;
   out_5314237213906513481[216] = 0;
   out_5314237213906513481[217] = 0;
   out_5314237213906513481[218] = 0;
   out_5314237213906513481[219] = 0;
   out_5314237213906513481[220] = 0;
   out_5314237213906513481[221] = 0;
   out_5314237213906513481[222] = 0;
   out_5314237213906513481[223] = 0;
   out_5314237213906513481[224] = 0;
   out_5314237213906513481[225] = 0;
   out_5314237213906513481[226] = 0;
   out_5314237213906513481[227] = 0;
   out_5314237213906513481[228] = 1;
   out_5314237213906513481[229] = 0;
   out_5314237213906513481[230] = 0;
   out_5314237213906513481[231] = 0;
   out_5314237213906513481[232] = 0;
   out_5314237213906513481[233] = 0;
   out_5314237213906513481[234] = 0;
   out_5314237213906513481[235] = 0;
   out_5314237213906513481[236] = 0;
   out_5314237213906513481[237] = 0;
   out_5314237213906513481[238] = 0;
   out_5314237213906513481[239] = 0;
   out_5314237213906513481[240] = 0;
   out_5314237213906513481[241] = 0;
   out_5314237213906513481[242] = 0;
   out_5314237213906513481[243] = 0;
   out_5314237213906513481[244] = 0;
   out_5314237213906513481[245] = 0;
   out_5314237213906513481[246] = 0;
   out_5314237213906513481[247] = 1;
   out_5314237213906513481[248] = 0;
   out_5314237213906513481[249] = 0;
   out_5314237213906513481[250] = 0;
   out_5314237213906513481[251] = 0;
   out_5314237213906513481[252] = 0;
   out_5314237213906513481[253] = 0;
   out_5314237213906513481[254] = 0;
   out_5314237213906513481[255] = 0;
   out_5314237213906513481[256] = 0;
   out_5314237213906513481[257] = 0;
   out_5314237213906513481[258] = 0;
   out_5314237213906513481[259] = 0;
   out_5314237213906513481[260] = 0;
   out_5314237213906513481[261] = 0;
   out_5314237213906513481[262] = 0;
   out_5314237213906513481[263] = 0;
   out_5314237213906513481[264] = 0;
   out_5314237213906513481[265] = 0;
   out_5314237213906513481[266] = 1;
   out_5314237213906513481[267] = 0;
   out_5314237213906513481[268] = 0;
   out_5314237213906513481[269] = 0;
   out_5314237213906513481[270] = 0;
   out_5314237213906513481[271] = 0;
   out_5314237213906513481[272] = 0;
   out_5314237213906513481[273] = 0;
   out_5314237213906513481[274] = 0;
   out_5314237213906513481[275] = 0;
   out_5314237213906513481[276] = 0;
   out_5314237213906513481[277] = 0;
   out_5314237213906513481[278] = 0;
   out_5314237213906513481[279] = 0;
   out_5314237213906513481[280] = 0;
   out_5314237213906513481[281] = 0;
   out_5314237213906513481[282] = 0;
   out_5314237213906513481[283] = 0;
   out_5314237213906513481[284] = 0;
   out_5314237213906513481[285] = 1;
   out_5314237213906513481[286] = 0;
   out_5314237213906513481[287] = 0;
   out_5314237213906513481[288] = 0;
   out_5314237213906513481[289] = 0;
   out_5314237213906513481[290] = 0;
   out_5314237213906513481[291] = 0;
   out_5314237213906513481[292] = 0;
   out_5314237213906513481[293] = 0;
   out_5314237213906513481[294] = 0;
   out_5314237213906513481[295] = 0;
   out_5314237213906513481[296] = 0;
   out_5314237213906513481[297] = 0;
   out_5314237213906513481[298] = 0;
   out_5314237213906513481[299] = 0;
   out_5314237213906513481[300] = 0;
   out_5314237213906513481[301] = 0;
   out_5314237213906513481[302] = 0;
   out_5314237213906513481[303] = 0;
   out_5314237213906513481[304] = 1;
   out_5314237213906513481[305] = 0;
   out_5314237213906513481[306] = 0;
   out_5314237213906513481[307] = 0;
   out_5314237213906513481[308] = 0;
   out_5314237213906513481[309] = 0;
   out_5314237213906513481[310] = 0;
   out_5314237213906513481[311] = 0;
   out_5314237213906513481[312] = 0;
   out_5314237213906513481[313] = 0;
   out_5314237213906513481[314] = 0;
   out_5314237213906513481[315] = 0;
   out_5314237213906513481[316] = 0;
   out_5314237213906513481[317] = 0;
   out_5314237213906513481[318] = 0;
   out_5314237213906513481[319] = 0;
   out_5314237213906513481[320] = 0;
   out_5314237213906513481[321] = 0;
   out_5314237213906513481[322] = 0;
   out_5314237213906513481[323] = 1;
}
void h_4(double *state, double *unused, double *out_5565284885190501157) {
   out_5565284885190501157[0] = state[6] + state[9];
   out_5565284885190501157[1] = state[7] + state[10];
   out_5565284885190501157[2] = state[8] + state[11];
}
void H_4(double *state, double *unused, double *out_395135931203937973) {
   out_395135931203937973[0] = 0;
   out_395135931203937973[1] = 0;
   out_395135931203937973[2] = 0;
   out_395135931203937973[3] = 0;
   out_395135931203937973[4] = 0;
   out_395135931203937973[5] = 0;
   out_395135931203937973[6] = 1;
   out_395135931203937973[7] = 0;
   out_395135931203937973[8] = 0;
   out_395135931203937973[9] = 1;
   out_395135931203937973[10] = 0;
   out_395135931203937973[11] = 0;
   out_395135931203937973[12] = 0;
   out_395135931203937973[13] = 0;
   out_395135931203937973[14] = 0;
   out_395135931203937973[15] = 0;
   out_395135931203937973[16] = 0;
   out_395135931203937973[17] = 0;
   out_395135931203937973[18] = 0;
   out_395135931203937973[19] = 0;
   out_395135931203937973[20] = 0;
   out_395135931203937973[21] = 0;
   out_395135931203937973[22] = 0;
   out_395135931203937973[23] = 0;
   out_395135931203937973[24] = 0;
   out_395135931203937973[25] = 1;
   out_395135931203937973[26] = 0;
   out_395135931203937973[27] = 0;
   out_395135931203937973[28] = 1;
   out_395135931203937973[29] = 0;
   out_395135931203937973[30] = 0;
   out_395135931203937973[31] = 0;
   out_395135931203937973[32] = 0;
   out_395135931203937973[33] = 0;
   out_395135931203937973[34] = 0;
   out_395135931203937973[35] = 0;
   out_395135931203937973[36] = 0;
   out_395135931203937973[37] = 0;
   out_395135931203937973[38] = 0;
   out_395135931203937973[39] = 0;
   out_395135931203937973[40] = 0;
   out_395135931203937973[41] = 0;
   out_395135931203937973[42] = 0;
   out_395135931203937973[43] = 0;
   out_395135931203937973[44] = 1;
   out_395135931203937973[45] = 0;
   out_395135931203937973[46] = 0;
   out_395135931203937973[47] = 1;
   out_395135931203937973[48] = 0;
   out_395135931203937973[49] = 0;
   out_395135931203937973[50] = 0;
   out_395135931203937973[51] = 0;
   out_395135931203937973[52] = 0;
   out_395135931203937973[53] = 0;
}
void h_10(double *state, double *unused, double *out_4564765361620446200) {
   out_4564765361620446200[0] = 9.8100000000000005*sin(state[1]) - state[4]*state[8] + state[5]*state[7] + state[12] + state[15];
   out_4564765361620446200[1] = -9.8100000000000005*sin(state[0])*cos(state[1]) + state[3]*state[8] - state[5]*state[6] + state[13] + state[16];
   out_4564765361620446200[2] = -9.8100000000000005*cos(state[0])*cos(state[1]) - state[3]*state[7] + state[4]*state[6] + state[14] + state[17];
}
void H_10(double *state, double *unused, double *out_7070039518128378840) {
   out_7070039518128378840[0] = 0;
   out_7070039518128378840[1] = 9.8100000000000005*cos(state[1]);
   out_7070039518128378840[2] = 0;
   out_7070039518128378840[3] = 0;
   out_7070039518128378840[4] = -state[8];
   out_7070039518128378840[5] = state[7];
   out_7070039518128378840[6] = 0;
   out_7070039518128378840[7] = state[5];
   out_7070039518128378840[8] = -state[4];
   out_7070039518128378840[9] = 0;
   out_7070039518128378840[10] = 0;
   out_7070039518128378840[11] = 0;
   out_7070039518128378840[12] = 1;
   out_7070039518128378840[13] = 0;
   out_7070039518128378840[14] = 0;
   out_7070039518128378840[15] = 1;
   out_7070039518128378840[16] = 0;
   out_7070039518128378840[17] = 0;
   out_7070039518128378840[18] = -9.8100000000000005*cos(state[0])*cos(state[1]);
   out_7070039518128378840[19] = 9.8100000000000005*sin(state[0])*sin(state[1]);
   out_7070039518128378840[20] = 0;
   out_7070039518128378840[21] = state[8];
   out_7070039518128378840[22] = 0;
   out_7070039518128378840[23] = -state[6];
   out_7070039518128378840[24] = -state[5];
   out_7070039518128378840[25] = 0;
   out_7070039518128378840[26] = state[3];
   out_7070039518128378840[27] = 0;
   out_7070039518128378840[28] = 0;
   out_7070039518128378840[29] = 0;
   out_7070039518128378840[30] = 0;
   out_7070039518128378840[31] = 1;
   out_7070039518128378840[32] = 0;
   out_7070039518128378840[33] = 0;
   out_7070039518128378840[34] = 1;
   out_7070039518128378840[35] = 0;
   out_7070039518128378840[36] = 9.8100000000000005*sin(state[0])*cos(state[1]);
   out_7070039518128378840[37] = 9.8100000000000005*sin(state[1])*cos(state[0]);
   out_7070039518128378840[38] = 0;
   out_7070039518128378840[39] = -state[7];
   out_7070039518128378840[40] = state[6];
   out_7070039518128378840[41] = 0;
   out_7070039518128378840[42] = state[4];
   out_7070039518128378840[43] = -state[3];
   out_7070039518128378840[44] = 0;
   out_7070039518128378840[45] = 0;
   out_7070039518128378840[46] = 0;
   out_7070039518128378840[47] = 0;
   out_7070039518128378840[48] = 0;
   out_7070039518128378840[49] = 0;
   out_7070039518128378840[50] = 1;
   out_7070039518128378840[51] = 0;
   out_7070039518128378840[52] = 0;
   out_7070039518128378840[53] = 1;
}
void h_13(double *state, double *unused, double *out_1267647274638613165) {
   out_1267647274638613165[0] = state[3];
   out_1267647274638613165[1] = state[4];
   out_1267647274638613165[2] = state[5];
}
void H_13(double *state, double *unused, double *out_3607409756536270774) {
   out_3607409756536270774[0] = 0;
   out_3607409756536270774[1] = 0;
   out_3607409756536270774[2] = 0;
   out_3607409756536270774[3] = 1;
   out_3607409756536270774[4] = 0;
   out_3607409756536270774[5] = 0;
   out_3607409756536270774[6] = 0;
   out_3607409756536270774[7] = 0;
   out_3607409756536270774[8] = 0;
   out_3607409756536270774[9] = 0;
   out_3607409756536270774[10] = 0;
   out_3607409756536270774[11] = 0;
   out_3607409756536270774[12] = 0;
   out_3607409756536270774[13] = 0;
   out_3607409756536270774[14] = 0;
   out_3607409756536270774[15] = 0;
   out_3607409756536270774[16] = 0;
   out_3607409756536270774[17] = 0;
   out_3607409756536270774[18] = 0;
   out_3607409756536270774[19] = 0;
   out_3607409756536270774[20] = 0;
   out_3607409756536270774[21] = 0;
   out_3607409756536270774[22] = 1;
   out_3607409756536270774[23] = 0;
   out_3607409756536270774[24] = 0;
   out_3607409756536270774[25] = 0;
   out_3607409756536270774[26] = 0;
   out_3607409756536270774[27] = 0;
   out_3607409756536270774[28] = 0;
   out_3607409756536270774[29] = 0;
   out_3607409756536270774[30] = 0;
   out_3607409756536270774[31] = 0;
   out_3607409756536270774[32] = 0;
   out_3607409756536270774[33] = 0;
   out_3607409756536270774[34] = 0;
   out_3607409756536270774[35] = 0;
   out_3607409756536270774[36] = 0;
   out_3607409756536270774[37] = 0;
   out_3607409756536270774[38] = 0;
   out_3607409756536270774[39] = 0;
   out_3607409756536270774[40] = 0;
   out_3607409756536270774[41] = 1;
   out_3607409756536270774[42] = 0;
   out_3607409756536270774[43] = 0;
   out_3607409756536270774[44] = 0;
   out_3607409756536270774[45] = 0;
   out_3607409756536270774[46] = 0;
   out_3607409756536270774[47] = 0;
   out_3607409756536270774[48] = 0;
   out_3607409756536270774[49] = 0;
   out_3607409756536270774[50] = 0;
   out_3607409756536270774[51] = 0;
   out_3607409756536270774[52] = 0;
   out_3607409756536270774[53] = 0;
}
void h_14(double *state, double *unused, double *out_542482706049505064) {
   out_542482706049505064[0] = state[6];
   out_542482706049505064[1] = state[7];
   out_542482706049505064[2] = state[8];
}
void H_14(double *state, double *unused, double *out_4358376787543422502) {
   out_4358376787543422502[0] = 0;
   out_4358376787543422502[1] = 0;
   out_4358376787543422502[2] = 0;
   out_4358376787543422502[3] = 0;
   out_4358376787543422502[4] = 0;
   out_4358376787543422502[5] = 0;
   out_4358376787543422502[6] = 1;
   out_4358376787543422502[7] = 0;
   out_4358376787543422502[8] = 0;
   out_4358376787543422502[9] = 0;
   out_4358376787543422502[10] = 0;
   out_4358376787543422502[11] = 0;
   out_4358376787543422502[12] = 0;
   out_4358376787543422502[13] = 0;
   out_4358376787543422502[14] = 0;
   out_4358376787543422502[15] = 0;
   out_4358376787543422502[16] = 0;
   out_4358376787543422502[17] = 0;
   out_4358376787543422502[18] = 0;
   out_4358376787543422502[19] = 0;
   out_4358376787543422502[20] = 0;
   out_4358376787543422502[21] = 0;
   out_4358376787543422502[22] = 0;
   out_4358376787543422502[23] = 0;
   out_4358376787543422502[24] = 0;
   out_4358376787543422502[25] = 1;
   out_4358376787543422502[26] = 0;
   out_4358376787543422502[27] = 0;
   out_4358376787543422502[28] = 0;
   out_4358376787543422502[29] = 0;
   out_4358376787543422502[30] = 0;
   out_4358376787543422502[31] = 0;
   out_4358376787543422502[32] = 0;
   out_4358376787543422502[33] = 0;
   out_4358376787543422502[34] = 0;
   out_4358376787543422502[35] = 0;
   out_4358376787543422502[36] = 0;
   out_4358376787543422502[37] = 0;
   out_4358376787543422502[38] = 0;
   out_4358376787543422502[39] = 0;
   out_4358376787543422502[40] = 0;
   out_4358376787543422502[41] = 0;
   out_4358376787543422502[42] = 0;
   out_4358376787543422502[43] = 0;
   out_4358376787543422502[44] = 1;
   out_4358376787543422502[45] = 0;
   out_4358376787543422502[46] = 0;
   out_4358376787543422502[47] = 0;
   out_4358376787543422502[48] = 0;
   out_4358376787543422502[49] = 0;
   out_4358376787543422502[50] = 0;
   out_4358376787543422502[51] = 0;
   out_4358376787543422502[52] = 0;
   out_4358376787543422502[53] = 0;
}
#include <eigen3/Eigen/Dense>
#include <iostream>

typedef Eigen::Matrix<double, DIM, DIM, Eigen::RowMajor> DDM;
typedef Eigen::Matrix<double, EDIM, EDIM, Eigen::RowMajor> EEM;
typedef Eigen::Matrix<double, DIM, EDIM, Eigen::RowMajor> DEM;

void predict(double *in_x, double *in_P, double *in_Q, double dt) {
  typedef Eigen::Matrix<double, MEDIM, MEDIM, Eigen::RowMajor> RRM;

  double nx[DIM] = {0};
  double in_F[EDIM*EDIM] = {0};

  // functions from sympy
  f_fun(in_x, dt, nx);
  F_fun(in_x, dt, in_F);


  EEM F(in_F);
  EEM P(in_P);
  EEM Q(in_Q);

  RRM F_main = F.topLeftCorner(MEDIM, MEDIM);
  P.topLeftCorner(MEDIM, MEDIM) = (F_main * P.topLeftCorner(MEDIM, MEDIM)) * F_main.transpose();
  P.topRightCorner(MEDIM, EDIM - MEDIM) = F_main * P.topRightCorner(MEDIM, EDIM - MEDIM);
  P.bottomLeftCorner(EDIM - MEDIM, MEDIM) = P.bottomLeftCorner(EDIM - MEDIM, MEDIM) * F_main.transpose();

  P = P + dt*Q;

  // copy out state
  memcpy(in_x, nx, DIM * sizeof(double));
  memcpy(in_P, P.data(), EDIM * EDIM * sizeof(double));
}

// note: extra_args dim only correct when null space projecting
// otherwise 1
template <int ZDIM, int EADIM, bool MAHA_TEST>
void update(double *in_x, double *in_P, Hfun h_fun, Hfun H_fun, Hfun Hea_fun, double *in_z, double *in_R, double *in_ea, double MAHA_THRESHOLD) {
  typedef Eigen::Matrix<double, ZDIM, ZDIM, Eigen::RowMajor> ZZM;
  typedef Eigen::Matrix<double, ZDIM, DIM, Eigen::RowMajor> ZDM;
  typedef Eigen::Matrix<double, Eigen::Dynamic, EDIM, Eigen::RowMajor> XEM;
  //typedef Eigen::Matrix<double, EDIM, ZDIM, Eigen::RowMajor> EZM;
  typedef Eigen::Matrix<double, Eigen::Dynamic, 1> X1M;
  typedef Eigen::Matrix<double, Eigen::Dynamic, Eigen::Dynamic, Eigen::RowMajor> XXM;

  double in_hx[ZDIM] = {0};
  double in_H[ZDIM * DIM] = {0};
  double in_H_mod[EDIM * DIM] = {0};
  double delta_x[EDIM] = {0};
  double x_new[DIM] = {0};


  // state x, P
  Eigen::Matrix<double, ZDIM, 1> z(in_z);
  EEM P(in_P);
  ZZM pre_R(in_R);

  // functions from sympy
  h_fun(in_x, in_ea, in_hx);
  H_fun(in_x, in_ea, in_H);
  ZDM pre_H(in_H);

  // get y (y = z - hx)
  Eigen::Matrix<double, ZDIM, 1> pre_y(in_hx); pre_y = z - pre_y;
  X1M y; XXM H; XXM R;
  if (Hea_fun){
    typedef Eigen::Matrix<double, ZDIM, EADIM, Eigen::RowMajor> ZAM;
    double in_Hea[ZDIM * EADIM] = {0};
    Hea_fun(in_x, in_ea, in_Hea);
    ZAM Hea(in_Hea);
    XXM A = Hea.transpose().fullPivLu().kernel();


    y = A.transpose() * pre_y;
    H = A.transpose() * pre_H;
    R = A.transpose() * pre_R * A;
  } else {
    y = pre_y;
    H = pre_H;
    R = pre_R;
  }
  // get modified H
  H_mod_fun(in_x, in_H_mod);
  DEM H_mod(in_H_mod);
  XEM H_err = H * H_mod;

  // Do mahalobis distance test
  if (MAHA_TEST){
    XXM a = (H_err * P * H_err.transpose() + R).inverse();
    double maha_dist = y.transpose() * a * y;
    if (maha_dist > MAHA_THRESHOLD){
      R = 1.0e16 * R;
    }
  }

  // Outlier resilient weighting
  double weight = 1;//(1.5)/(1 + y.squaredNorm()/R.sum());

  // kalman gains and I_KH
  XXM S = ((H_err * P) * H_err.transpose()) + R/weight;
  XEM KT = S.fullPivLu().solve(H_err * P.transpose());
  //EZM K = KT.transpose(); TODO: WHY DOES THIS NOT COMPILE?
  //EZM K = S.fullPivLu().solve(H_err * P.transpose()).transpose();
  //std::cout << "Here is the matrix rot:\n" << K << std::endl;
  EEM I_KH = Eigen::Matrix<double, EDIM, EDIM>::Identity() - (KT.transpose() * H_err);

  // update state by injecting dx
  Eigen::Matrix<double, EDIM, 1> dx(delta_x);
  dx  = (KT.transpose() * y);
  memcpy(delta_x, dx.data(), EDIM * sizeof(double));
  err_fun(in_x, delta_x, x_new);
  Eigen::Matrix<double, DIM, 1> x(x_new);

  // update cov
  P = ((I_KH * P) * I_KH.transpose()) + ((KT.transpose() * R) * KT);

  // copy out state
  memcpy(in_x, x.data(), DIM * sizeof(double));
  memcpy(in_P, P.data(), EDIM * EDIM * sizeof(double));
  memcpy(in_z, y.data(), y.rows() * sizeof(double));
}




}
extern "C" {

void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_4, H_4, NULL, in_z, in_R, in_ea, MAHA_THRESH_4);
}
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_10, H_10, NULL, in_z, in_R, in_ea, MAHA_THRESH_10);
}
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_13, H_13, NULL, in_z, in_R, in_ea, MAHA_THRESH_13);
}
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_14, H_14, NULL, in_z, in_R, in_ea, MAHA_THRESH_14);
}
void pose_err_fun(double *nom_x, double *delta_x, double *out_7181603727555210830) {
  err_fun(nom_x, delta_x, out_7181603727555210830);
}
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_4356239530041370028) {
  inv_err_fun(nom_x, true_x, out_4356239530041370028);
}
void pose_H_mod_fun(double *state, double *out_1450648481541493698) {
  H_mod_fun(state, out_1450648481541493698);
}
void pose_f_fun(double *state, double dt, double *out_7778240341041848079) {
  f_fun(state,  dt, out_7778240341041848079);
}
void pose_F_fun(double *state, double dt, double *out_5314237213906513481) {
  F_fun(state,  dt, out_5314237213906513481);
}
void pose_h_4(double *state, double *unused, double *out_5565284885190501157) {
  h_4(state, unused, out_5565284885190501157);
}
void pose_H_4(double *state, double *unused, double *out_395135931203937973) {
  H_4(state, unused, out_395135931203937973);
}
void pose_h_10(double *state, double *unused, double *out_4564765361620446200) {
  h_10(state, unused, out_4564765361620446200);
}
void pose_H_10(double *state, double *unused, double *out_7070039518128378840) {
  H_10(state, unused, out_7070039518128378840);
}
void pose_h_13(double *state, double *unused, double *out_1267647274638613165) {
  h_13(state, unused, out_1267647274638613165);
}
void pose_H_13(double *state, double *unused, double *out_3607409756536270774) {
  H_13(state, unused, out_3607409756536270774);
}
void pose_h_14(double *state, double *unused, double *out_542482706049505064) {
  h_14(state, unused, out_542482706049505064);
}
void pose_H_14(double *state, double *unused, double *out_4358376787543422502) {
  H_14(state, unused, out_4358376787543422502);
}
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt) {
  predict(in_x, in_P, in_Q, dt);
}
}

const EKF pose = {
  .name = "pose",
  .kinds = { 4, 10, 13, 14 },
  .feature_kinds = {  },
  .f_fun = pose_f_fun,
  .F_fun = pose_F_fun,
  .err_fun = pose_err_fun,
  .inv_err_fun = pose_inv_err_fun,
  .H_mod_fun = pose_H_mod_fun,
  .predict = pose_predict,
  .hs = {
    { 4, pose_h_4 },
    { 10, pose_h_10 },
    { 13, pose_h_13 },
    { 14, pose_h_14 },
  },
  .Hs = {
    { 4, pose_H_4 },
    { 10, pose_H_10 },
    { 13, pose_H_13 },
    { 14, pose_H_14 },
  },
  .updates = {
    { 4, pose_update_4 },
    { 10, pose_update_10 },
    { 13, pose_update_13 },
    { 14, pose_update_14 },
  },
  .Hes = {
  },
  .sets = {
  },
  .extra_routines = {
  },
};

ekf_lib_init(pose)
