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
void err_fun(double *nom_x, double *delta_x, double *out_3714919896137006136) {
   out_3714919896137006136[0] = delta_x[0] + nom_x[0];
   out_3714919896137006136[1] = delta_x[1] + nom_x[1];
   out_3714919896137006136[2] = delta_x[2] + nom_x[2];
   out_3714919896137006136[3] = delta_x[3] + nom_x[3];
   out_3714919896137006136[4] = delta_x[4] + nom_x[4];
   out_3714919896137006136[5] = delta_x[5] + nom_x[5];
   out_3714919896137006136[6] = delta_x[6] + nom_x[6];
   out_3714919896137006136[7] = delta_x[7] + nom_x[7];
   out_3714919896137006136[8] = delta_x[8] + nom_x[8];
   out_3714919896137006136[9] = delta_x[9] + nom_x[9];
   out_3714919896137006136[10] = delta_x[10] + nom_x[10];
   out_3714919896137006136[11] = delta_x[11] + nom_x[11];
   out_3714919896137006136[12] = delta_x[12] + nom_x[12];
   out_3714919896137006136[13] = delta_x[13] + nom_x[13];
   out_3714919896137006136[14] = delta_x[14] + nom_x[14];
   out_3714919896137006136[15] = delta_x[15] + nom_x[15];
   out_3714919896137006136[16] = delta_x[16] + nom_x[16];
   out_3714919896137006136[17] = delta_x[17] + nom_x[17];
}
void inv_err_fun(double *nom_x, double *true_x, double *out_4674652831892832840) {
   out_4674652831892832840[0] = -nom_x[0] + true_x[0];
   out_4674652831892832840[1] = -nom_x[1] + true_x[1];
   out_4674652831892832840[2] = -nom_x[2] + true_x[2];
   out_4674652831892832840[3] = -nom_x[3] + true_x[3];
   out_4674652831892832840[4] = -nom_x[4] + true_x[4];
   out_4674652831892832840[5] = -nom_x[5] + true_x[5];
   out_4674652831892832840[6] = -nom_x[6] + true_x[6];
   out_4674652831892832840[7] = -nom_x[7] + true_x[7];
   out_4674652831892832840[8] = -nom_x[8] + true_x[8];
   out_4674652831892832840[9] = -nom_x[9] + true_x[9];
   out_4674652831892832840[10] = -nom_x[10] + true_x[10];
   out_4674652831892832840[11] = -nom_x[11] + true_x[11];
   out_4674652831892832840[12] = -nom_x[12] + true_x[12];
   out_4674652831892832840[13] = -nom_x[13] + true_x[13];
   out_4674652831892832840[14] = -nom_x[14] + true_x[14];
   out_4674652831892832840[15] = -nom_x[15] + true_x[15];
   out_4674652831892832840[16] = -nom_x[16] + true_x[16];
   out_4674652831892832840[17] = -nom_x[17] + true_x[17];
}
void H_mod_fun(double *state, double *out_1882146389488250339) {
   out_1882146389488250339[0] = 1.0;
   out_1882146389488250339[1] = 0.0;
   out_1882146389488250339[2] = 0.0;
   out_1882146389488250339[3] = 0.0;
   out_1882146389488250339[4] = 0.0;
   out_1882146389488250339[5] = 0.0;
   out_1882146389488250339[6] = 0.0;
   out_1882146389488250339[7] = 0.0;
   out_1882146389488250339[8] = 0.0;
   out_1882146389488250339[9] = 0.0;
   out_1882146389488250339[10] = 0.0;
   out_1882146389488250339[11] = 0.0;
   out_1882146389488250339[12] = 0.0;
   out_1882146389488250339[13] = 0.0;
   out_1882146389488250339[14] = 0.0;
   out_1882146389488250339[15] = 0.0;
   out_1882146389488250339[16] = 0.0;
   out_1882146389488250339[17] = 0.0;
   out_1882146389488250339[18] = 0.0;
   out_1882146389488250339[19] = 1.0;
   out_1882146389488250339[20] = 0.0;
   out_1882146389488250339[21] = 0.0;
   out_1882146389488250339[22] = 0.0;
   out_1882146389488250339[23] = 0.0;
   out_1882146389488250339[24] = 0.0;
   out_1882146389488250339[25] = 0.0;
   out_1882146389488250339[26] = 0.0;
   out_1882146389488250339[27] = 0.0;
   out_1882146389488250339[28] = 0.0;
   out_1882146389488250339[29] = 0.0;
   out_1882146389488250339[30] = 0.0;
   out_1882146389488250339[31] = 0.0;
   out_1882146389488250339[32] = 0.0;
   out_1882146389488250339[33] = 0.0;
   out_1882146389488250339[34] = 0.0;
   out_1882146389488250339[35] = 0.0;
   out_1882146389488250339[36] = 0.0;
   out_1882146389488250339[37] = 0.0;
   out_1882146389488250339[38] = 1.0;
   out_1882146389488250339[39] = 0.0;
   out_1882146389488250339[40] = 0.0;
   out_1882146389488250339[41] = 0.0;
   out_1882146389488250339[42] = 0.0;
   out_1882146389488250339[43] = 0.0;
   out_1882146389488250339[44] = 0.0;
   out_1882146389488250339[45] = 0.0;
   out_1882146389488250339[46] = 0.0;
   out_1882146389488250339[47] = 0.0;
   out_1882146389488250339[48] = 0.0;
   out_1882146389488250339[49] = 0.0;
   out_1882146389488250339[50] = 0.0;
   out_1882146389488250339[51] = 0.0;
   out_1882146389488250339[52] = 0.0;
   out_1882146389488250339[53] = 0.0;
   out_1882146389488250339[54] = 0.0;
   out_1882146389488250339[55] = 0.0;
   out_1882146389488250339[56] = 0.0;
   out_1882146389488250339[57] = 1.0;
   out_1882146389488250339[58] = 0.0;
   out_1882146389488250339[59] = 0.0;
   out_1882146389488250339[60] = 0.0;
   out_1882146389488250339[61] = 0.0;
   out_1882146389488250339[62] = 0.0;
   out_1882146389488250339[63] = 0.0;
   out_1882146389488250339[64] = 0.0;
   out_1882146389488250339[65] = 0.0;
   out_1882146389488250339[66] = 0.0;
   out_1882146389488250339[67] = 0.0;
   out_1882146389488250339[68] = 0.0;
   out_1882146389488250339[69] = 0.0;
   out_1882146389488250339[70] = 0.0;
   out_1882146389488250339[71] = 0.0;
   out_1882146389488250339[72] = 0.0;
   out_1882146389488250339[73] = 0.0;
   out_1882146389488250339[74] = 0.0;
   out_1882146389488250339[75] = 0.0;
   out_1882146389488250339[76] = 1.0;
   out_1882146389488250339[77] = 0.0;
   out_1882146389488250339[78] = 0.0;
   out_1882146389488250339[79] = 0.0;
   out_1882146389488250339[80] = 0.0;
   out_1882146389488250339[81] = 0.0;
   out_1882146389488250339[82] = 0.0;
   out_1882146389488250339[83] = 0.0;
   out_1882146389488250339[84] = 0.0;
   out_1882146389488250339[85] = 0.0;
   out_1882146389488250339[86] = 0.0;
   out_1882146389488250339[87] = 0.0;
   out_1882146389488250339[88] = 0.0;
   out_1882146389488250339[89] = 0.0;
   out_1882146389488250339[90] = 0.0;
   out_1882146389488250339[91] = 0.0;
   out_1882146389488250339[92] = 0.0;
   out_1882146389488250339[93] = 0.0;
   out_1882146389488250339[94] = 0.0;
   out_1882146389488250339[95] = 1.0;
   out_1882146389488250339[96] = 0.0;
   out_1882146389488250339[97] = 0.0;
   out_1882146389488250339[98] = 0.0;
   out_1882146389488250339[99] = 0.0;
   out_1882146389488250339[100] = 0.0;
   out_1882146389488250339[101] = 0.0;
   out_1882146389488250339[102] = 0.0;
   out_1882146389488250339[103] = 0.0;
   out_1882146389488250339[104] = 0.0;
   out_1882146389488250339[105] = 0.0;
   out_1882146389488250339[106] = 0.0;
   out_1882146389488250339[107] = 0.0;
   out_1882146389488250339[108] = 0.0;
   out_1882146389488250339[109] = 0.0;
   out_1882146389488250339[110] = 0.0;
   out_1882146389488250339[111] = 0.0;
   out_1882146389488250339[112] = 0.0;
   out_1882146389488250339[113] = 0.0;
   out_1882146389488250339[114] = 1.0;
   out_1882146389488250339[115] = 0.0;
   out_1882146389488250339[116] = 0.0;
   out_1882146389488250339[117] = 0.0;
   out_1882146389488250339[118] = 0.0;
   out_1882146389488250339[119] = 0.0;
   out_1882146389488250339[120] = 0.0;
   out_1882146389488250339[121] = 0.0;
   out_1882146389488250339[122] = 0.0;
   out_1882146389488250339[123] = 0.0;
   out_1882146389488250339[124] = 0.0;
   out_1882146389488250339[125] = 0.0;
   out_1882146389488250339[126] = 0.0;
   out_1882146389488250339[127] = 0.0;
   out_1882146389488250339[128] = 0.0;
   out_1882146389488250339[129] = 0.0;
   out_1882146389488250339[130] = 0.0;
   out_1882146389488250339[131] = 0.0;
   out_1882146389488250339[132] = 0.0;
   out_1882146389488250339[133] = 1.0;
   out_1882146389488250339[134] = 0.0;
   out_1882146389488250339[135] = 0.0;
   out_1882146389488250339[136] = 0.0;
   out_1882146389488250339[137] = 0.0;
   out_1882146389488250339[138] = 0.0;
   out_1882146389488250339[139] = 0.0;
   out_1882146389488250339[140] = 0.0;
   out_1882146389488250339[141] = 0.0;
   out_1882146389488250339[142] = 0.0;
   out_1882146389488250339[143] = 0.0;
   out_1882146389488250339[144] = 0.0;
   out_1882146389488250339[145] = 0.0;
   out_1882146389488250339[146] = 0.0;
   out_1882146389488250339[147] = 0.0;
   out_1882146389488250339[148] = 0.0;
   out_1882146389488250339[149] = 0.0;
   out_1882146389488250339[150] = 0.0;
   out_1882146389488250339[151] = 0.0;
   out_1882146389488250339[152] = 1.0;
   out_1882146389488250339[153] = 0.0;
   out_1882146389488250339[154] = 0.0;
   out_1882146389488250339[155] = 0.0;
   out_1882146389488250339[156] = 0.0;
   out_1882146389488250339[157] = 0.0;
   out_1882146389488250339[158] = 0.0;
   out_1882146389488250339[159] = 0.0;
   out_1882146389488250339[160] = 0.0;
   out_1882146389488250339[161] = 0.0;
   out_1882146389488250339[162] = 0.0;
   out_1882146389488250339[163] = 0.0;
   out_1882146389488250339[164] = 0.0;
   out_1882146389488250339[165] = 0.0;
   out_1882146389488250339[166] = 0.0;
   out_1882146389488250339[167] = 0.0;
   out_1882146389488250339[168] = 0.0;
   out_1882146389488250339[169] = 0.0;
   out_1882146389488250339[170] = 0.0;
   out_1882146389488250339[171] = 1.0;
   out_1882146389488250339[172] = 0.0;
   out_1882146389488250339[173] = 0.0;
   out_1882146389488250339[174] = 0.0;
   out_1882146389488250339[175] = 0.0;
   out_1882146389488250339[176] = 0.0;
   out_1882146389488250339[177] = 0.0;
   out_1882146389488250339[178] = 0.0;
   out_1882146389488250339[179] = 0.0;
   out_1882146389488250339[180] = 0.0;
   out_1882146389488250339[181] = 0.0;
   out_1882146389488250339[182] = 0.0;
   out_1882146389488250339[183] = 0.0;
   out_1882146389488250339[184] = 0.0;
   out_1882146389488250339[185] = 0.0;
   out_1882146389488250339[186] = 0.0;
   out_1882146389488250339[187] = 0.0;
   out_1882146389488250339[188] = 0.0;
   out_1882146389488250339[189] = 0.0;
   out_1882146389488250339[190] = 1.0;
   out_1882146389488250339[191] = 0.0;
   out_1882146389488250339[192] = 0.0;
   out_1882146389488250339[193] = 0.0;
   out_1882146389488250339[194] = 0.0;
   out_1882146389488250339[195] = 0.0;
   out_1882146389488250339[196] = 0.0;
   out_1882146389488250339[197] = 0.0;
   out_1882146389488250339[198] = 0.0;
   out_1882146389488250339[199] = 0.0;
   out_1882146389488250339[200] = 0.0;
   out_1882146389488250339[201] = 0.0;
   out_1882146389488250339[202] = 0.0;
   out_1882146389488250339[203] = 0.0;
   out_1882146389488250339[204] = 0.0;
   out_1882146389488250339[205] = 0.0;
   out_1882146389488250339[206] = 0.0;
   out_1882146389488250339[207] = 0.0;
   out_1882146389488250339[208] = 0.0;
   out_1882146389488250339[209] = 1.0;
   out_1882146389488250339[210] = 0.0;
   out_1882146389488250339[211] = 0.0;
   out_1882146389488250339[212] = 0.0;
   out_1882146389488250339[213] = 0.0;
   out_1882146389488250339[214] = 0.0;
   out_1882146389488250339[215] = 0.0;
   out_1882146389488250339[216] = 0.0;
   out_1882146389488250339[217] = 0.0;
   out_1882146389488250339[218] = 0.0;
   out_1882146389488250339[219] = 0.0;
   out_1882146389488250339[220] = 0.0;
   out_1882146389488250339[221] = 0.0;
   out_1882146389488250339[222] = 0.0;
   out_1882146389488250339[223] = 0.0;
   out_1882146389488250339[224] = 0.0;
   out_1882146389488250339[225] = 0.0;
   out_1882146389488250339[226] = 0.0;
   out_1882146389488250339[227] = 0.0;
   out_1882146389488250339[228] = 1.0;
   out_1882146389488250339[229] = 0.0;
   out_1882146389488250339[230] = 0.0;
   out_1882146389488250339[231] = 0.0;
   out_1882146389488250339[232] = 0.0;
   out_1882146389488250339[233] = 0.0;
   out_1882146389488250339[234] = 0.0;
   out_1882146389488250339[235] = 0.0;
   out_1882146389488250339[236] = 0.0;
   out_1882146389488250339[237] = 0.0;
   out_1882146389488250339[238] = 0.0;
   out_1882146389488250339[239] = 0.0;
   out_1882146389488250339[240] = 0.0;
   out_1882146389488250339[241] = 0.0;
   out_1882146389488250339[242] = 0.0;
   out_1882146389488250339[243] = 0.0;
   out_1882146389488250339[244] = 0.0;
   out_1882146389488250339[245] = 0.0;
   out_1882146389488250339[246] = 0.0;
   out_1882146389488250339[247] = 1.0;
   out_1882146389488250339[248] = 0.0;
   out_1882146389488250339[249] = 0.0;
   out_1882146389488250339[250] = 0.0;
   out_1882146389488250339[251] = 0.0;
   out_1882146389488250339[252] = 0.0;
   out_1882146389488250339[253] = 0.0;
   out_1882146389488250339[254] = 0.0;
   out_1882146389488250339[255] = 0.0;
   out_1882146389488250339[256] = 0.0;
   out_1882146389488250339[257] = 0.0;
   out_1882146389488250339[258] = 0.0;
   out_1882146389488250339[259] = 0.0;
   out_1882146389488250339[260] = 0.0;
   out_1882146389488250339[261] = 0.0;
   out_1882146389488250339[262] = 0.0;
   out_1882146389488250339[263] = 0.0;
   out_1882146389488250339[264] = 0.0;
   out_1882146389488250339[265] = 0.0;
   out_1882146389488250339[266] = 1.0;
   out_1882146389488250339[267] = 0.0;
   out_1882146389488250339[268] = 0.0;
   out_1882146389488250339[269] = 0.0;
   out_1882146389488250339[270] = 0.0;
   out_1882146389488250339[271] = 0.0;
   out_1882146389488250339[272] = 0.0;
   out_1882146389488250339[273] = 0.0;
   out_1882146389488250339[274] = 0.0;
   out_1882146389488250339[275] = 0.0;
   out_1882146389488250339[276] = 0.0;
   out_1882146389488250339[277] = 0.0;
   out_1882146389488250339[278] = 0.0;
   out_1882146389488250339[279] = 0.0;
   out_1882146389488250339[280] = 0.0;
   out_1882146389488250339[281] = 0.0;
   out_1882146389488250339[282] = 0.0;
   out_1882146389488250339[283] = 0.0;
   out_1882146389488250339[284] = 0.0;
   out_1882146389488250339[285] = 1.0;
   out_1882146389488250339[286] = 0.0;
   out_1882146389488250339[287] = 0.0;
   out_1882146389488250339[288] = 0.0;
   out_1882146389488250339[289] = 0.0;
   out_1882146389488250339[290] = 0.0;
   out_1882146389488250339[291] = 0.0;
   out_1882146389488250339[292] = 0.0;
   out_1882146389488250339[293] = 0.0;
   out_1882146389488250339[294] = 0.0;
   out_1882146389488250339[295] = 0.0;
   out_1882146389488250339[296] = 0.0;
   out_1882146389488250339[297] = 0.0;
   out_1882146389488250339[298] = 0.0;
   out_1882146389488250339[299] = 0.0;
   out_1882146389488250339[300] = 0.0;
   out_1882146389488250339[301] = 0.0;
   out_1882146389488250339[302] = 0.0;
   out_1882146389488250339[303] = 0.0;
   out_1882146389488250339[304] = 1.0;
   out_1882146389488250339[305] = 0.0;
   out_1882146389488250339[306] = 0.0;
   out_1882146389488250339[307] = 0.0;
   out_1882146389488250339[308] = 0.0;
   out_1882146389488250339[309] = 0.0;
   out_1882146389488250339[310] = 0.0;
   out_1882146389488250339[311] = 0.0;
   out_1882146389488250339[312] = 0.0;
   out_1882146389488250339[313] = 0.0;
   out_1882146389488250339[314] = 0.0;
   out_1882146389488250339[315] = 0.0;
   out_1882146389488250339[316] = 0.0;
   out_1882146389488250339[317] = 0.0;
   out_1882146389488250339[318] = 0.0;
   out_1882146389488250339[319] = 0.0;
   out_1882146389488250339[320] = 0.0;
   out_1882146389488250339[321] = 0.0;
   out_1882146389488250339[322] = 0.0;
   out_1882146389488250339[323] = 1.0;
}
void f_fun(double *state, double dt, double *out_7284663764056782586) {
   out_7284663764056782586[0] = atan2((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), -(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]));
   out_7284663764056782586[1] = asin(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]));
   out_7284663764056782586[2] = atan2(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), -(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]));
   out_7284663764056782586[3] = dt*state[12] + state[3];
   out_7284663764056782586[4] = dt*state[13] + state[4];
   out_7284663764056782586[5] = dt*state[14] + state[5];
   out_7284663764056782586[6] = state[6];
   out_7284663764056782586[7] = state[7];
   out_7284663764056782586[8] = state[8];
   out_7284663764056782586[9] = state[9];
   out_7284663764056782586[10] = state[10];
   out_7284663764056782586[11] = state[11];
   out_7284663764056782586[12] = state[12];
   out_7284663764056782586[13] = state[13];
   out_7284663764056782586[14] = state[14];
   out_7284663764056782586[15] = state[15];
   out_7284663764056782586[16] = state[16];
   out_7284663764056782586[17] = state[17];
}
void F_fun(double *state, double dt, double *out_3117411714777707556) {
   out_3117411714777707556[0] = ((-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*cos(state[0])*cos(state[1]) - sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*cos(state[0])*cos(state[1]) - sin(dt*state[6])*sin(state[0])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_3117411714777707556[1] = ((-sin(dt*state[6])*sin(dt*state[8]) - sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*cos(state[1]) - (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*sin(state[1]) - sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(state[0]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*sin(state[1]) + (-sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) + sin(dt*state[8])*cos(dt*state[6]))*cos(state[1]) - sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(state[0]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_3117411714777707556[2] = 0;
   out_3117411714777707556[3] = 0;
   out_3117411714777707556[4] = 0;
   out_3117411714777707556[5] = 0;
   out_3117411714777707556[6] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(dt*cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) - dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_3117411714777707556[7] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*sin(dt*state[7])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[6])*sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) - dt*sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[7])*cos(dt*state[6])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[8])*sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]) - dt*sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_3117411714777707556[8] = ((dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((dt*sin(dt*state[6])*sin(dt*state[8]) + dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_3117411714777707556[9] = 0;
   out_3117411714777707556[10] = 0;
   out_3117411714777707556[11] = 0;
   out_3117411714777707556[12] = 0;
   out_3117411714777707556[13] = 0;
   out_3117411714777707556[14] = 0;
   out_3117411714777707556[15] = 0;
   out_3117411714777707556[16] = 0;
   out_3117411714777707556[17] = 0;
   out_3117411714777707556[18] = (-sin(dt*state[7])*sin(state[0])*cos(state[1]) - sin(dt*state[8])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_3117411714777707556[19] = (-sin(dt*state[7])*sin(state[1])*cos(state[0]) + sin(dt*state[8])*sin(state[0])*sin(state[1])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_3117411714777707556[20] = 0;
   out_3117411714777707556[21] = 0;
   out_3117411714777707556[22] = 0;
   out_3117411714777707556[23] = 0;
   out_3117411714777707556[24] = 0;
   out_3117411714777707556[25] = (dt*sin(dt*state[7])*sin(dt*state[8])*sin(state[0])*cos(state[1]) - dt*sin(dt*state[7])*sin(state[1])*cos(dt*state[8]) + dt*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_3117411714777707556[26] = (-dt*sin(dt*state[8])*sin(state[1])*cos(dt*state[7]) - dt*sin(state[0])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_3117411714777707556[27] = 0;
   out_3117411714777707556[28] = 0;
   out_3117411714777707556[29] = 0;
   out_3117411714777707556[30] = 0;
   out_3117411714777707556[31] = 0;
   out_3117411714777707556[32] = 0;
   out_3117411714777707556[33] = 0;
   out_3117411714777707556[34] = 0;
   out_3117411714777707556[35] = 0;
   out_3117411714777707556[36] = ((sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_3117411714777707556[37] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-sin(dt*state[7])*sin(state[2])*cos(state[0])*cos(state[1]) + sin(dt*state[8])*sin(state[0])*sin(state[2])*cos(dt*state[7])*cos(state[1]) - sin(state[1])*sin(state[2])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(-sin(dt*state[7])*cos(state[0])*cos(state[1])*cos(state[2]) + sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1])*cos(state[2]) - sin(state[1])*cos(dt*state[7])*cos(dt*state[8])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_3117411714777707556[38] = ((-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (-sin(state[0])*sin(state[1])*sin(state[2]) - cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_3117411714777707556[39] = 0;
   out_3117411714777707556[40] = 0;
   out_3117411714777707556[41] = 0;
   out_3117411714777707556[42] = 0;
   out_3117411714777707556[43] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(dt*(sin(state[0])*cos(state[2]) - sin(state[1])*sin(state[2])*cos(state[0]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*sin(state[2])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(dt*(-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_3117411714777707556[44] = (dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*sin(state[2])*cos(dt*state[7])*cos(state[1]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + (dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[7])*cos(state[1])*cos(state[2]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_3117411714777707556[45] = 0;
   out_3117411714777707556[46] = 0;
   out_3117411714777707556[47] = 0;
   out_3117411714777707556[48] = 0;
   out_3117411714777707556[49] = 0;
   out_3117411714777707556[50] = 0;
   out_3117411714777707556[51] = 0;
   out_3117411714777707556[52] = 0;
   out_3117411714777707556[53] = 0;
   out_3117411714777707556[54] = 0;
   out_3117411714777707556[55] = 0;
   out_3117411714777707556[56] = 0;
   out_3117411714777707556[57] = 1;
   out_3117411714777707556[58] = 0;
   out_3117411714777707556[59] = 0;
   out_3117411714777707556[60] = 0;
   out_3117411714777707556[61] = 0;
   out_3117411714777707556[62] = 0;
   out_3117411714777707556[63] = 0;
   out_3117411714777707556[64] = 0;
   out_3117411714777707556[65] = 0;
   out_3117411714777707556[66] = dt;
   out_3117411714777707556[67] = 0;
   out_3117411714777707556[68] = 0;
   out_3117411714777707556[69] = 0;
   out_3117411714777707556[70] = 0;
   out_3117411714777707556[71] = 0;
   out_3117411714777707556[72] = 0;
   out_3117411714777707556[73] = 0;
   out_3117411714777707556[74] = 0;
   out_3117411714777707556[75] = 0;
   out_3117411714777707556[76] = 1;
   out_3117411714777707556[77] = 0;
   out_3117411714777707556[78] = 0;
   out_3117411714777707556[79] = 0;
   out_3117411714777707556[80] = 0;
   out_3117411714777707556[81] = 0;
   out_3117411714777707556[82] = 0;
   out_3117411714777707556[83] = 0;
   out_3117411714777707556[84] = 0;
   out_3117411714777707556[85] = dt;
   out_3117411714777707556[86] = 0;
   out_3117411714777707556[87] = 0;
   out_3117411714777707556[88] = 0;
   out_3117411714777707556[89] = 0;
   out_3117411714777707556[90] = 0;
   out_3117411714777707556[91] = 0;
   out_3117411714777707556[92] = 0;
   out_3117411714777707556[93] = 0;
   out_3117411714777707556[94] = 0;
   out_3117411714777707556[95] = 1;
   out_3117411714777707556[96] = 0;
   out_3117411714777707556[97] = 0;
   out_3117411714777707556[98] = 0;
   out_3117411714777707556[99] = 0;
   out_3117411714777707556[100] = 0;
   out_3117411714777707556[101] = 0;
   out_3117411714777707556[102] = 0;
   out_3117411714777707556[103] = 0;
   out_3117411714777707556[104] = dt;
   out_3117411714777707556[105] = 0;
   out_3117411714777707556[106] = 0;
   out_3117411714777707556[107] = 0;
   out_3117411714777707556[108] = 0;
   out_3117411714777707556[109] = 0;
   out_3117411714777707556[110] = 0;
   out_3117411714777707556[111] = 0;
   out_3117411714777707556[112] = 0;
   out_3117411714777707556[113] = 0;
   out_3117411714777707556[114] = 1;
   out_3117411714777707556[115] = 0;
   out_3117411714777707556[116] = 0;
   out_3117411714777707556[117] = 0;
   out_3117411714777707556[118] = 0;
   out_3117411714777707556[119] = 0;
   out_3117411714777707556[120] = 0;
   out_3117411714777707556[121] = 0;
   out_3117411714777707556[122] = 0;
   out_3117411714777707556[123] = 0;
   out_3117411714777707556[124] = 0;
   out_3117411714777707556[125] = 0;
   out_3117411714777707556[126] = 0;
   out_3117411714777707556[127] = 0;
   out_3117411714777707556[128] = 0;
   out_3117411714777707556[129] = 0;
   out_3117411714777707556[130] = 0;
   out_3117411714777707556[131] = 0;
   out_3117411714777707556[132] = 0;
   out_3117411714777707556[133] = 1;
   out_3117411714777707556[134] = 0;
   out_3117411714777707556[135] = 0;
   out_3117411714777707556[136] = 0;
   out_3117411714777707556[137] = 0;
   out_3117411714777707556[138] = 0;
   out_3117411714777707556[139] = 0;
   out_3117411714777707556[140] = 0;
   out_3117411714777707556[141] = 0;
   out_3117411714777707556[142] = 0;
   out_3117411714777707556[143] = 0;
   out_3117411714777707556[144] = 0;
   out_3117411714777707556[145] = 0;
   out_3117411714777707556[146] = 0;
   out_3117411714777707556[147] = 0;
   out_3117411714777707556[148] = 0;
   out_3117411714777707556[149] = 0;
   out_3117411714777707556[150] = 0;
   out_3117411714777707556[151] = 0;
   out_3117411714777707556[152] = 1;
   out_3117411714777707556[153] = 0;
   out_3117411714777707556[154] = 0;
   out_3117411714777707556[155] = 0;
   out_3117411714777707556[156] = 0;
   out_3117411714777707556[157] = 0;
   out_3117411714777707556[158] = 0;
   out_3117411714777707556[159] = 0;
   out_3117411714777707556[160] = 0;
   out_3117411714777707556[161] = 0;
   out_3117411714777707556[162] = 0;
   out_3117411714777707556[163] = 0;
   out_3117411714777707556[164] = 0;
   out_3117411714777707556[165] = 0;
   out_3117411714777707556[166] = 0;
   out_3117411714777707556[167] = 0;
   out_3117411714777707556[168] = 0;
   out_3117411714777707556[169] = 0;
   out_3117411714777707556[170] = 0;
   out_3117411714777707556[171] = 1;
   out_3117411714777707556[172] = 0;
   out_3117411714777707556[173] = 0;
   out_3117411714777707556[174] = 0;
   out_3117411714777707556[175] = 0;
   out_3117411714777707556[176] = 0;
   out_3117411714777707556[177] = 0;
   out_3117411714777707556[178] = 0;
   out_3117411714777707556[179] = 0;
   out_3117411714777707556[180] = 0;
   out_3117411714777707556[181] = 0;
   out_3117411714777707556[182] = 0;
   out_3117411714777707556[183] = 0;
   out_3117411714777707556[184] = 0;
   out_3117411714777707556[185] = 0;
   out_3117411714777707556[186] = 0;
   out_3117411714777707556[187] = 0;
   out_3117411714777707556[188] = 0;
   out_3117411714777707556[189] = 0;
   out_3117411714777707556[190] = 1;
   out_3117411714777707556[191] = 0;
   out_3117411714777707556[192] = 0;
   out_3117411714777707556[193] = 0;
   out_3117411714777707556[194] = 0;
   out_3117411714777707556[195] = 0;
   out_3117411714777707556[196] = 0;
   out_3117411714777707556[197] = 0;
   out_3117411714777707556[198] = 0;
   out_3117411714777707556[199] = 0;
   out_3117411714777707556[200] = 0;
   out_3117411714777707556[201] = 0;
   out_3117411714777707556[202] = 0;
   out_3117411714777707556[203] = 0;
   out_3117411714777707556[204] = 0;
   out_3117411714777707556[205] = 0;
   out_3117411714777707556[206] = 0;
   out_3117411714777707556[207] = 0;
   out_3117411714777707556[208] = 0;
   out_3117411714777707556[209] = 1;
   out_3117411714777707556[210] = 0;
   out_3117411714777707556[211] = 0;
   out_3117411714777707556[212] = 0;
   out_3117411714777707556[213] = 0;
   out_3117411714777707556[214] = 0;
   out_3117411714777707556[215] = 0;
   out_3117411714777707556[216] = 0;
   out_3117411714777707556[217] = 0;
   out_3117411714777707556[218] = 0;
   out_3117411714777707556[219] = 0;
   out_3117411714777707556[220] = 0;
   out_3117411714777707556[221] = 0;
   out_3117411714777707556[222] = 0;
   out_3117411714777707556[223] = 0;
   out_3117411714777707556[224] = 0;
   out_3117411714777707556[225] = 0;
   out_3117411714777707556[226] = 0;
   out_3117411714777707556[227] = 0;
   out_3117411714777707556[228] = 1;
   out_3117411714777707556[229] = 0;
   out_3117411714777707556[230] = 0;
   out_3117411714777707556[231] = 0;
   out_3117411714777707556[232] = 0;
   out_3117411714777707556[233] = 0;
   out_3117411714777707556[234] = 0;
   out_3117411714777707556[235] = 0;
   out_3117411714777707556[236] = 0;
   out_3117411714777707556[237] = 0;
   out_3117411714777707556[238] = 0;
   out_3117411714777707556[239] = 0;
   out_3117411714777707556[240] = 0;
   out_3117411714777707556[241] = 0;
   out_3117411714777707556[242] = 0;
   out_3117411714777707556[243] = 0;
   out_3117411714777707556[244] = 0;
   out_3117411714777707556[245] = 0;
   out_3117411714777707556[246] = 0;
   out_3117411714777707556[247] = 1;
   out_3117411714777707556[248] = 0;
   out_3117411714777707556[249] = 0;
   out_3117411714777707556[250] = 0;
   out_3117411714777707556[251] = 0;
   out_3117411714777707556[252] = 0;
   out_3117411714777707556[253] = 0;
   out_3117411714777707556[254] = 0;
   out_3117411714777707556[255] = 0;
   out_3117411714777707556[256] = 0;
   out_3117411714777707556[257] = 0;
   out_3117411714777707556[258] = 0;
   out_3117411714777707556[259] = 0;
   out_3117411714777707556[260] = 0;
   out_3117411714777707556[261] = 0;
   out_3117411714777707556[262] = 0;
   out_3117411714777707556[263] = 0;
   out_3117411714777707556[264] = 0;
   out_3117411714777707556[265] = 0;
   out_3117411714777707556[266] = 1;
   out_3117411714777707556[267] = 0;
   out_3117411714777707556[268] = 0;
   out_3117411714777707556[269] = 0;
   out_3117411714777707556[270] = 0;
   out_3117411714777707556[271] = 0;
   out_3117411714777707556[272] = 0;
   out_3117411714777707556[273] = 0;
   out_3117411714777707556[274] = 0;
   out_3117411714777707556[275] = 0;
   out_3117411714777707556[276] = 0;
   out_3117411714777707556[277] = 0;
   out_3117411714777707556[278] = 0;
   out_3117411714777707556[279] = 0;
   out_3117411714777707556[280] = 0;
   out_3117411714777707556[281] = 0;
   out_3117411714777707556[282] = 0;
   out_3117411714777707556[283] = 0;
   out_3117411714777707556[284] = 0;
   out_3117411714777707556[285] = 1;
   out_3117411714777707556[286] = 0;
   out_3117411714777707556[287] = 0;
   out_3117411714777707556[288] = 0;
   out_3117411714777707556[289] = 0;
   out_3117411714777707556[290] = 0;
   out_3117411714777707556[291] = 0;
   out_3117411714777707556[292] = 0;
   out_3117411714777707556[293] = 0;
   out_3117411714777707556[294] = 0;
   out_3117411714777707556[295] = 0;
   out_3117411714777707556[296] = 0;
   out_3117411714777707556[297] = 0;
   out_3117411714777707556[298] = 0;
   out_3117411714777707556[299] = 0;
   out_3117411714777707556[300] = 0;
   out_3117411714777707556[301] = 0;
   out_3117411714777707556[302] = 0;
   out_3117411714777707556[303] = 0;
   out_3117411714777707556[304] = 1;
   out_3117411714777707556[305] = 0;
   out_3117411714777707556[306] = 0;
   out_3117411714777707556[307] = 0;
   out_3117411714777707556[308] = 0;
   out_3117411714777707556[309] = 0;
   out_3117411714777707556[310] = 0;
   out_3117411714777707556[311] = 0;
   out_3117411714777707556[312] = 0;
   out_3117411714777707556[313] = 0;
   out_3117411714777707556[314] = 0;
   out_3117411714777707556[315] = 0;
   out_3117411714777707556[316] = 0;
   out_3117411714777707556[317] = 0;
   out_3117411714777707556[318] = 0;
   out_3117411714777707556[319] = 0;
   out_3117411714777707556[320] = 0;
   out_3117411714777707556[321] = 0;
   out_3117411714777707556[322] = 0;
   out_3117411714777707556[323] = 1;
}
void h_4(double *state, double *unused, double *out_8016397324336848737) {
   out_8016397324336848737[0] = state[6] + state[9];
   out_8016397324336848737[1] = state[7] + state[10];
   out_8016397324336848737[2] = state[8] + state[11];
}
void H_4(double *state, double *unused, double *out_3080093871371148443) {
   out_3080093871371148443[0] = 0;
   out_3080093871371148443[1] = 0;
   out_3080093871371148443[2] = 0;
   out_3080093871371148443[3] = 0;
   out_3080093871371148443[4] = 0;
   out_3080093871371148443[5] = 0;
   out_3080093871371148443[6] = 1;
   out_3080093871371148443[7] = 0;
   out_3080093871371148443[8] = 0;
   out_3080093871371148443[9] = 1;
   out_3080093871371148443[10] = 0;
   out_3080093871371148443[11] = 0;
   out_3080093871371148443[12] = 0;
   out_3080093871371148443[13] = 0;
   out_3080093871371148443[14] = 0;
   out_3080093871371148443[15] = 0;
   out_3080093871371148443[16] = 0;
   out_3080093871371148443[17] = 0;
   out_3080093871371148443[18] = 0;
   out_3080093871371148443[19] = 0;
   out_3080093871371148443[20] = 0;
   out_3080093871371148443[21] = 0;
   out_3080093871371148443[22] = 0;
   out_3080093871371148443[23] = 0;
   out_3080093871371148443[24] = 0;
   out_3080093871371148443[25] = 1;
   out_3080093871371148443[26] = 0;
   out_3080093871371148443[27] = 0;
   out_3080093871371148443[28] = 1;
   out_3080093871371148443[29] = 0;
   out_3080093871371148443[30] = 0;
   out_3080093871371148443[31] = 0;
   out_3080093871371148443[32] = 0;
   out_3080093871371148443[33] = 0;
   out_3080093871371148443[34] = 0;
   out_3080093871371148443[35] = 0;
   out_3080093871371148443[36] = 0;
   out_3080093871371148443[37] = 0;
   out_3080093871371148443[38] = 0;
   out_3080093871371148443[39] = 0;
   out_3080093871371148443[40] = 0;
   out_3080093871371148443[41] = 0;
   out_3080093871371148443[42] = 0;
   out_3080093871371148443[43] = 0;
   out_3080093871371148443[44] = 1;
   out_3080093871371148443[45] = 0;
   out_3080093871371148443[46] = 0;
   out_3080093871371148443[47] = 1;
   out_3080093871371148443[48] = 0;
   out_3080093871371148443[49] = 0;
   out_3080093871371148443[50] = 0;
   out_3080093871371148443[51] = 0;
   out_3080093871371148443[52] = 0;
   out_3080093871371148443[53] = 0;
}
void h_10(double *state, double *unused, double *out_7993043212385934647) {
   out_7993043212385934647[0] = 9.8100000000000005*sin(state[1]) - state[4]*state[8] + state[5]*state[7] + state[12] + state[15];
   out_7993043212385934647[1] = -9.8100000000000005*sin(state[0])*cos(state[1]) + state[3]*state[8] - state[5]*state[6] + state[13] + state[16];
   out_7993043212385934647[2] = -9.8100000000000005*cos(state[0])*cos(state[1]) - state[3]*state[7] + state[4]*state[6] + state[14] + state[17];
}
void H_10(double *state, double *unused, double *out_5641836807806629073) {
   out_5641836807806629073[0] = 0;
   out_5641836807806629073[1] = 9.8100000000000005*cos(state[1]);
   out_5641836807806629073[2] = 0;
   out_5641836807806629073[3] = 0;
   out_5641836807806629073[4] = -state[8];
   out_5641836807806629073[5] = state[7];
   out_5641836807806629073[6] = 0;
   out_5641836807806629073[7] = state[5];
   out_5641836807806629073[8] = -state[4];
   out_5641836807806629073[9] = 0;
   out_5641836807806629073[10] = 0;
   out_5641836807806629073[11] = 0;
   out_5641836807806629073[12] = 1;
   out_5641836807806629073[13] = 0;
   out_5641836807806629073[14] = 0;
   out_5641836807806629073[15] = 1;
   out_5641836807806629073[16] = 0;
   out_5641836807806629073[17] = 0;
   out_5641836807806629073[18] = -9.8100000000000005*cos(state[0])*cos(state[1]);
   out_5641836807806629073[19] = 9.8100000000000005*sin(state[0])*sin(state[1]);
   out_5641836807806629073[20] = 0;
   out_5641836807806629073[21] = state[8];
   out_5641836807806629073[22] = 0;
   out_5641836807806629073[23] = -state[6];
   out_5641836807806629073[24] = -state[5];
   out_5641836807806629073[25] = 0;
   out_5641836807806629073[26] = state[3];
   out_5641836807806629073[27] = 0;
   out_5641836807806629073[28] = 0;
   out_5641836807806629073[29] = 0;
   out_5641836807806629073[30] = 0;
   out_5641836807806629073[31] = 1;
   out_5641836807806629073[32] = 0;
   out_5641836807806629073[33] = 0;
   out_5641836807806629073[34] = 1;
   out_5641836807806629073[35] = 0;
   out_5641836807806629073[36] = 9.8100000000000005*sin(state[0])*cos(state[1]);
   out_5641836807806629073[37] = 9.8100000000000005*sin(state[1])*cos(state[0]);
   out_5641836807806629073[38] = 0;
   out_5641836807806629073[39] = -state[7];
   out_5641836807806629073[40] = state[6];
   out_5641836807806629073[41] = 0;
   out_5641836807806629073[42] = state[4];
   out_5641836807806629073[43] = -state[3];
   out_5641836807806629073[44] = 0;
   out_5641836807806629073[45] = 0;
   out_5641836807806629073[46] = 0;
   out_5641836807806629073[47] = 0;
   out_5641836807806629073[48] = 0;
   out_5641836807806629073[49] = 0;
   out_5641836807806629073[50] = 1;
   out_5641836807806629073[51] = 0;
   out_5641836807806629073[52] = 0;
   out_5641836807806629073[53] = 1;
}
void h_13(double *state, double *unused, double *out_1797818496686386153) {
   out_1797818496686386153[0] = state[3];
   out_1797818496686386153[1] = state[4];
   out_1797818496686386153[2] = state[5];
}
void H_13(double *state, double *unused, double *out_6292367696703481244) {
   out_6292367696703481244[0] = 0;
   out_6292367696703481244[1] = 0;
   out_6292367696703481244[2] = 0;
   out_6292367696703481244[3] = 1;
   out_6292367696703481244[4] = 0;
   out_6292367696703481244[5] = 0;
   out_6292367696703481244[6] = 0;
   out_6292367696703481244[7] = 0;
   out_6292367696703481244[8] = 0;
   out_6292367696703481244[9] = 0;
   out_6292367696703481244[10] = 0;
   out_6292367696703481244[11] = 0;
   out_6292367696703481244[12] = 0;
   out_6292367696703481244[13] = 0;
   out_6292367696703481244[14] = 0;
   out_6292367696703481244[15] = 0;
   out_6292367696703481244[16] = 0;
   out_6292367696703481244[17] = 0;
   out_6292367696703481244[18] = 0;
   out_6292367696703481244[19] = 0;
   out_6292367696703481244[20] = 0;
   out_6292367696703481244[21] = 0;
   out_6292367696703481244[22] = 1;
   out_6292367696703481244[23] = 0;
   out_6292367696703481244[24] = 0;
   out_6292367696703481244[25] = 0;
   out_6292367696703481244[26] = 0;
   out_6292367696703481244[27] = 0;
   out_6292367696703481244[28] = 0;
   out_6292367696703481244[29] = 0;
   out_6292367696703481244[30] = 0;
   out_6292367696703481244[31] = 0;
   out_6292367696703481244[32] = 0;
   out_6292367696703481244[33] = 0;
   out_6292367696703481244[34] = 0;
   out_6292367696703481244[35] = 0;
   out_6292367696703481244[36] = 0;
   out_6292367696703481244[37] = 0;
   out_6292367696703481244[38] = 0;
   out_6292367696703481244[39] = 0;
   out_6292367696703481244[40] = 0;
   out_6292367696703481244[41] = 1;
   out_6292367696703481244[42] = 0;
   out_6292367696703481244[43] = 0;
   out_6292367696703481244[44] = 0;
   out_6292367696703481244[45] = 0;
   out_6292367696703481244[46] = 0;
   out_6292367696703481244[47] = 0;
   out_6292367696703481244[48] = 0;
   out_6292367696703481244[49] = 0;
   out_6292367696703481244[50] = 0;
   out_6292367696703481244[51] = 0;
   out_6292367696703481244[52] = 0;
   out_6292367696703481244[53] = 0;
}
void h_14(double *state, double *unused, double *out_2719670394381167539) {
   out_2719670394381167539[0] = state[6];
   out_2719670394381167539[1] = state[7];
   out_2719670394381167539[2] = state[8];
}
void H_14(double *state, double *unused, double *out_2694560924223853) {
   out_2694560924223853[0] = 0;
   out_2694560924223853[1] = 0;
   out_2694560924223853[2] = 0;
   out_2694560924223853[3] = 0;
   out_2694560924223853[4] = 0;
   out_2694560924223853[5] = 0;
   out_2694560924223853[6] = 1;
   out_2694560924223853[7] = 0;
   out_2694560924223853[8] = 0;
   out_2694560924223853[9] = 0;
   out_2694560924223853[10] = 0;
   out_2694560924223853[11] = 0;
   out_2694560924223853[12] = 0;
   out_2694560924223853[13] = 0;
   out_2694560924223853[14] = 0;
   out_2694560924223853[15] = 0;
   out_2694560924223853[16] = 0;
   out_2694560924223853[17] = 0;
   out_2694560924223853[18] = 0;
   out_2694560924223853[19] = 0;
   out_2694560924223853[20] = 0;
   out_2694560924223853[21] = 0;
   out_2694560924223853[22] = 0;
   out_2694560924223853[23] = 0;
   out_2694560924223853[24] = 0;
   out_2694560924223853[25] = 1;
   out_2694560924223853[26] = 0;
   out_2694560924223853[27] = 0;
   out_2694560924223853[28] = 0;
   out_2694560924223853[29] = 0;
   out_2694560924223853[30] = 0;
   out_2694560924223853[31] = 0;
   out_2694560924223853[32] = 0;
   out_2694560924223853[33] = 0;
   out_2694560924223853[34] = 0;
   out_2694560924223853[35] = 0;
   out_2694560924223853[36] = 0;
   out_2694560924223853[37] = 0;
   out_2694560924223853[38] = 0;
   out_2694560924223853[39] = 0;
   out_2694560924223853[40] = 0;
   out_2694560924223853[41] = 0;
   out_2694560924223853[42] = 0;
   out_2694560924223853[43] = 0;
   out_2694560924223853[44] = 1;
   out_2694560924223853[45] = 0;
   out_2694560924223853[46] = 0;
   out_2694560924223853[47] = 0;
   out_2694560924223853[48] = 0;
   out_2694560924223853[49] = 0;
   out_2694560924223853[50] = 0;
   out_2694560924223853[51] = 0;
   out_2694560924223853[52] = 0;
   out_2694560924223853[53] = 0;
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
void pose_err_fun(double *nom_x, double *delta_x, double *out_3714919896137006136) {
  err_fun(nom_x, delta_x, out_3714919896137006136);
}
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_4674652831892832840) {
  inv_err_fun(nom_x, true_x, out_4674652831892832840);
}
void pose_H_mod_fun(double *state, double *out_1882146389488250339) {
  H_mod_fun(state, out_1882146389488250339);
}
void pose_f_fun(double *state, double dt, double *out_7284663764056782586) {
  f_fun(state,  dt, out_7284663764056782586);
}
void pose_F_fun(double *state, double dt, double *out_3117411714777707556) {
  F_fun(state,  dt, out_3117411714777707556);
}
void pose_h_4(double *state, double *unused, double *out_8016397324336848737) {
  h_4(state, unused, out_8016397324336848737);
}
void pose_H_4(double *state, double *unused, double *out_3080093871371148443) {
  H_4(state, unused, out_3080093871371148443);
}
void pose_h_10(double *state, double *unused, double *out_7993043212385934647) {
  h_10(state, unused, out_7993043212385934647);
}
void pose_H_10(double *state, double *unused, double *out_5641836807806629073) {
  H_10(state, unused, out_5641836807806629073);
}
void pose_h_13(double *state, double *unused, double *out_1797818496686386153) {
  h_13(state, unused, out_1797818496686386153);
}
void pose_H_13(double *state, double *unused, double *out_6292367696703481244) {
  H_13(state, unused, out_6292367696703481244);
}
void pose_h_14(double *state, double *unused, double *out_2719670394381167539) {
  h_14(state, unused, out_2719670394381167539);
}
void pose_H_14(double *state, double *unused, double *out_2694560924223853) {
  H_14(state, unused, out_2694560924223853);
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
