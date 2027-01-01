#include "car.h"

namespace {
#define DIM 9
#define EDIM 9
#define MEDIM 9
typedef void (*Hfun)(double *, double *, double *);

double rotational_inertia;

void set_rotational_inertia(double x){ rotational_inertia = x;}

double center_to_front;

void set_center_to_front(double x){ center_to_front = x;}

double center_to_rear;

void set_center_to_rear(double x){ center_to_rear = x;}

double stiffness_front;

void set_stiffness_front(double x){ stiffness_front = x;}

double stiffness_rear;

void set_stiffness_rear(double x){ stiffness_rear = x;}
const static double MAHA_THRESH_25 = 3.8414588206941227;
const static double MAHA_THRESH_24 = 5.991464547107981;
const static double MAHA_THRESH_30 = 3.8414588206941227;
const static double MAHA_THRESH_26 = 3.8414588206941227;
const static double MAHA_THRESH_27 = 3.8414588206941227;
const static double MAHA_THRESH_29 = 3.8414588206941227;
const static double MAHA_THRESH_28 = 3.8414588206941227;
const static double MAHA_THRESH_31 = 3.8414588206941227;

/******************************************************************************
 *                      Code generated with SymPy 1.14.0                      *
 *                                                                            *
 *              See http://www.sympy.org/ for more information.               *
 *                                                                            *
 *                         This file is part of 'ekf'                         *
 ******************************************************************************/
void err_fun(double *nom_x, double *delta_x, double *out_5340045375734734667) {
   out_5340045375734734667[0] = delta_x[0] + nom_x[0];
   out_5340045375734734667[1] = delta_x[1] + nom_x[1];
   out_5340045375734734667[2] = delta_x[2] + nom_x[2];
   out_5340045375734734667[3] = delta_x[3] + nom_x[3];
   out_5340045375734734667[4] = delta_x[4] + nom_x[4];
   out_5340045375734734667[5] = delta_x[5] + nom_x[5];
   out_5340045375734734667[6] = delta_x[6] + nom_x[6];
   out_5340045375734734667[7] = delta_x[7] + nom_x[7];
   out_5340045375734734667[8] = delta_x[8] + nom_x[8];
}
void inv_err_fun(double *nom_x, double *true_x, double *out_5312703628341874551) {
   out_5312703628341874551[0] = -nom_x[0] + true_x[0];
   out_5312703628341874551[1] = -nom_x[1] + true_x[1];
   out_5312703628341874551[2] = -nom_x[2] + true_x[2];
   out_5312703628341874551[3] = -nom_x[3] + true_x[3];
   out_5312703628341874551[4] = -nom_x[4] + true_x[4];
   out_5312703628341874551[5] = -nom_x[5] + true_x[5];
   out_5312703628341874551[6] = -nom_x[6] + true_x[6];
   out_5312703628341874551[7] = -nom_x[7] + true_x[7];
   out_5312703628341874551[8] = -nom_x[8] + true_x[8];
}
void H_mod_fun(double *state, double *out_1307743128687595035) {
   out_1307743128687595035[0] = 1.0;
   out_1307743128687595035[1] = 0.0;
   out_1307743128687595035[2] = 0.0;
   out_1307743128687595035[3] = 0.0;
   out_1307743128687595035[4] = 0.0;
   out_1307743128687595035[5] = 0.0;
   out_1307743128687595035[6] = 0.0;
   out_1307743128687595035[7] = 0.0;
   out_1307743128687595035[8] = 0.0;
   out_1307743128687595035[9] = 0.0;
   out_1307743128687595035[10] = 1.0;
   out_1307743128687595035[11] = 0.0;
   out_1307743128687595035[12] = 0.0;
   out_1307743128687595035[13] = 0.0;
   out_1307743128687595035[14] = 0.0;
   out_1307743128687595035[15] = 0.0;
   out_1307743128687595035[16] = 0.0;
   out_1307743128687595035[17] = 0.0;
   out_1307743128687595035[18] = 0.0;
   out_1307743128687595035[19] = 0.0;
   out_1307743128687595035[20] = 1.0;
   out_1307743128687595035[21] = 0.0;
   out_1307743128687595035[22] = 0.0;
   out_1307743128687595035[23] = 0.0;
   out_1307743128687595035[24] = 0.0;
   out_1307743128687595035[25] = 0.0;
   out_1307743128687595035[26] = 0.0;
   out_1307743128687595035[27] = 0.0;
   out_1307743128687595035[28] = 0.0;
   out_1307743128687595035[29] = 0.0;
   out_1307743128687595035[30] = 1.0;
   out_1307743128687595035[31] = 0.0;
   out_1307743128687595035[32] = 0.0;
   out_1307743128687595035[33] = 0.0;
   out_1307743128687595035[34] = 0.0;
   out_1307743128687595035[35] = 0.0;
   out_1307743128687595035[36] = 0.0;
   out_1307743128687595035[37] = 0.0;
   out_1307743128687595035[38] = 0.0;
   out_1307743128687595035[39] = 0.0;
   out_1307743128687595035[40] = 1.0;
   out_1307743128687595035[41] = 0.0;
   out_1307743128687595035[42] = 0.0;
   out_1307743128687595035[43] = 0.0;
   out_1307743128687595035[44] = 0.0;
   out_1307743128687595035[45] = 0.0;
   out_1307743128687595035[46] = 0.0;
   out_1307743128687595035[47] = 0.0;
   out_1307743128687595035[48] = 0.0;
   out_1307743128687595035[49] = 0.0;
   out_1307743128687595035[50] = 1.0;
   out_1307743128687595035[51] = 0.0;
   out_1307743128687595035[52] = 0.0;
   out_1307743128687595035[53] = 0.0;
   out_1307743128687595035[54] = 0.0;
   out_1307743128687595035[55] = 0.0;
   out_1307743128687595035[56] = 0.0;
   out_1307743128687595035[57] = 0.0;
   out_1307743128687595035[58] = 0.0;
   out_1307743128687595035[59] = 0.0;
   out_1307743128687595035[60] = 1.0;
   out_1307743128687595035[61] = 0.0;
   out_1307743128687595035[62] = 0.0;
   out_1307743128687595035[63] = 0.0;
   out_1307743128687595035[64] = 0.0;
   out_1307743128687595035[65] = 0.0;
   out_1307743128687595035[66] = 0.0;
   out_1307743128687595035[67] = 0.0;
   out_1307743128687595035[68] = 0.0;
   out_1307743128687595035[69] = 0.0;
   out_1307743128687595035[70] = 1.0;
   out_1307743128687595035[71] = 0.0;
   out_1307743128687595035[72] = 0.0;
   out_1307743128687595035[73] = 0.0;
   out_1307743128687595035[74] = 0.0;
   out_1307743128687595035[75] = 0.0;
   out_1307743128687595035[76] = 0.0;
   out_1307743128687595035[77] = 0.0;
   out_1307743128687595035[78] = 0.0;
   out_1307743128687595035[79] = 0.0;
   out_1307743128687595035[80] = 1.0;
}
void f_fun(double *state, double dt, double *out_8133195660849580690) {
   out_8133195660849580690[0] = state[0];
   out_8133195660849580690[1] = state[1];
   out_8133195660849580690[2] = state[2];
   out_8133195660849580690[3] = state[3];
   out_8133195660849580690[4] = state[4];
   out_8133195660849580690[5] = dt*(stiffness_front*(-state[2] - state[3] + state[7])*state[0]/state[1] + (-stiffness_front*state[0] - stiffness_rear*state[0])*state[5]/state[4] + ((-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])/state[4] - state[4])*state[6] - 9.8100000000000005*state[8]) + state[5];
   out_8133195660849580690[6] = dt*(center_to_front*stiffness_front*(-state[2] - state[3] + state[7])*state[0]/(rotational_inertia*state[1]) + (-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])*state[5]/(rotational_inertia*state[4]) + (-pow(center_to_front, 2)*stiffness_front*state[0] - pow(center_to_rear, 2)*stiffness_rear*state[0])*state[6]/(rotational_inertia*state[4])) + state[6];
   out_8133195660849580690[7] = state[7];
   out_8133195660849580690[8] = state[8];
}
void F_fun(double *state, double dt, double *out_1990399345634078397) {
   out_1990399345634078397[0] = 1;
   out_1990399345634078397[1] = 0;
   out_1990399345634078397[2] = 0;
   out_1990399345634078397[3] = 0;
   out_1990399345634078397[4] = 0;
   out_1990399345634078397[5] = 0;
   out_1990399345634078397[6] = 0;
   out_1990399345634078397[7] = 0;
   out_1990399345634078397[8] = 0;
   out_1990399345634078397[9] = 0;
   out_1990399345634078397[10] = 1;
   out_1990399345634078397[11] = 0;
   out_1990399345634078397[12] = 0;
   out_1990399345634078397[13] = 0;
   out_1990399345634078397[14] = 0;
   out_1990399345634078397[15] = 0;
   out_1990399345634078397[16] = 0;
   out_1990399345634078397[17] = 0;
   out_1990399345634078397[18] = 0;
   out_1990399345634078397[19] = 0;
   out_1990399345634078397[20] = 1;
   out_1990399345634078397[21] = 0;
   out_1990399345634078397[22] = 0;
   out_1990399345634078397[23] = 0;
   out_1990399345634078397[24] = 0;
   out_1990399345634078397[25] = 0;
   out_1990399345634078397[26] = 0;
   out_1990399345634078397[27] = 0;
   out_1990399345634078397[28] = 0;
   out_1990399345634078397[29] = 0;
   out_1990399345634078397[30] = 1;
   out_1990399345634078397[31] = 0;
   out_1990399345634078397[32] = 0;
   out_1990399345634078397[33] = 0;
   out_1990399345634078397[34] = 0;
   out_1990399345634078397[35] = 0;
   out_1990399345634078397[36] = 0;
   out_1990399345634078397[37] = 0;
   out_1990399345634078397[38] = 0;
   out_1990399345634078397[39] = 0;
   out_1990399345634078397[40] = 1;
   out_1990399345634078397[41] = 0;
   out_1990399345634078397[42] = 0;
   out_1990399345634078397[43] = 0;
   out_1990399345634078397[44] = 0;
   out_1990399345634078397[45] = dt*(stiffness_front*(-state[2] - state[3] + state[7])/state[1] + (-stiffness_front - stiffness_rear)*state[5]/state[4] + (-center_to_front*stiffness_front + center_to_rear*stiffness_rear)*state[6]/state[4]);
   out_1990399345634078397[46] = -dt*stiffness_front*(-state[2] - state[3] + state[7])*state[0]/pow(state[1], 2);
   out_1990399345634078397[47] = -dt*stiffness_front*state[0]/state[1];
   out_1990399345634078397[48] = -dt*stiffness_front*state[0]/state[1];
   out_1990399345634078397[49] = dt*(-(-stiffness_front*state[0] - stiffness_rear*state[0])*state[5]/pow(state[4], 2) + (-(-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])/pow(state[4], 2) - 1)*state[6]);
   out_1990399345634078397[50] = dt*(-stiffness_front*state[0] - stiffness_rear*state[0])/state[4] + 1;
   out_1990399345634078397[51] = dt*((-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])/state[4] - state[4]);
   out_1990399345634078397[52] = dt*stiffness_front*state[0]/state[1];
   out_1990399345634078397[53] = -9.8100000000000005*dt;
   out_1990399345634078397[54] = dt*(center_to_front*stiffness_front*(-state[2] - state[3] + state[7])/(rotational_inertia*state[1]) + (-center_to_front*stiffness_front + center_to_rear*stiffness_rear)*state[5]/(rotational_inertia*state[4]) + (-pow(center_to_front, 2)*stiffness_front - pow(center_to_rear, 2)*stiffness_rear)*state[6]/(rotational_inertia*state[4]));
   out_1990399345634078397[55] = -center_to_front*dt*stiffness_front*(-state[2] - state[3] + state[7])*state[0]/(rotational_inertia*pow(state[1], 2));
   out_1990399345634078397[56] = -center_to_front*dt*stiffness_front*state[0]/(rotational_inertia*state[1]);
   out_1990399345634078397[57] = -center_to_front*dt*stiffness_front*state[0]/(rotational_inertia*state[1]);
   out_1990399345634078397[58] = dt*(-(-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])*state[5]/(rotational_inertia*pow(state[4], 2)) - (-pow(center_to_front, 2)*stiffness_front*state[0] - pow(center_to_rear, 2)*stiffness_rear*state[0])*state[6]/(rotational_inertia*pow(state[4], 2)));
   out_1990399345634078397[59] = dt*(-center_to_front*stiffness_front*state[0] + center_to_rear*stiffness_rear*state[0])/(rotational_inertia*state[4]);
   out_1990399345634078397[60] = dt*(-pow(center_to_front, 2)*stiffness_front*state[0] - pow(center_to_rear, 2)*stiffness_rear*state[0])/(rotational_inertia*state[4]) + 1;
   out_1990399345634078397[61] = center_to_front*dt*stiffness_front*state[0]/(rotational_inertia*state[1]);
   out_1990399345634078397[62] = 0;
   out_1990399345634078397[63] = 0;
   out_1990399345634078397[64] = 0;
   out_1990399345634078397[65] = 0;
   out_1990399345634078397[66] = 0;
   out_1990399345634078397[67] = 0;
   out_1990399345634078397[68] = 0;
   out_1990399345634078397[69] = 0;
   out_1990399345634078397[70] = 1;
   out_1990399345634078397[71] = 0;
   out_1990399345634078397[72] = 0;
   out_1990399345634078397[73] = 0;
   out_1990399345634078397[74] = 0;
   out_1990399345634078397[75] = 0;
   out_1990399345634078397[76] = 0;
   out_1990399345634078397[77] = 0;
   out_1990399345634078397[78] = 0;
   out_1990399345634078397[79] = 0;
   out_1990399345634078397[80] = 1;
}
void h_25(double *state, double *unused, double *out_2875597194532127051) {
   out_2875597194532127051[0] = state[6];
}
void H_25(double *state, double *unused, double *out_3595948696497069805) {
   out_3595948696497069805[0] = 0;
   out_3595948696497069805[1] = 0;
   out_3595948696497069805[2] = 0;
   out_3595948696497069805[3] = 0;
   out_3595948696497069805[4] = 0;
   out_3595948696497069805[5] = 0;
   out_3595948696497069805[6] = 1;
   out_3595948696497069805[7] = 0;
   out_3595948696497069805[8] = 0;
}
void h_24(double *state, double *unused, double *out_4673453058972381421) {
   out_4673453058972381421[0] = state[4];
   out_4673453058972381421[1] = state[5];
}
void H_24(double *state, double *unused, double *out_1272866168530637047) {
   out_1272866168530637047[0] = 0;
   out_1272866168530637047[1] = 0;
   out_1272866168530637047[2] = 0;
   out_1272866168530637047[3] = 0;
   out_1272866168530637047[4] = 1;
   out_1272866168530637047[5] = 0;
   out_1272866168530637047[6] = 0;
   out_1272866168530637047[7] = 0;
   out_1272866168530637047[8] = 0;
   out_1272866168530637047[9] = 0;
   out_1272866168530637047[10] = 0;
   out_1272866168530637047[11] = 0;
   out_1272866168530637047[12] = 0;
   out_1272866168530637047[13] = 0;
   out_1272866168530637047[14] = 1;
   out_1272866168530637047[15] = 0;
   out_1272866168530637047[16] = 0;
   out_1272866168530637047[17] = 0;
}
void h_30(double *state, double *unused, double *out_9042711234503261354) {
   out_9042711234503261354[0] = state[4];
}
void H_30(double *state, double *unused, double *out_931747633630538393) {
   out_931747633630538393[0] = 0;
   out_931747633630538393[1] = 0;
   out_931747633630538393[2] = 0;
   out_931747633630538393[3] = 0;
   out_931747633630538393[4] = 1;
   out_931747633630538393[5] = 0;
   out_931747633630538393[6] = 0;
   out_931747633630538393[7] = 0;
   out_931747633630538393[8] = 0;
}
void h_26(double *state, double *unused, double *out_4402359571545444617) {
   out_4402359571545444617[0] = state[7];
}
void H_26(double *state, double *unused, double *out_145554622376986419) {
   out_145554622376986419[0] = 0;
   out_145554622376986419[1] = 0;
   out_145554622376986419[2] = 0;
   out_145554622376986419[3] = 0;
   out_145554622376986419[4] = 0;
   out_145554622376986419[5] = 0;
   out_145554622376986419[6] = 0;
   out_145554622376986419[7] = 1;
   out_145554622376986419[8] = 0;
}
void h_27(double *state, double *unused, double *out_3962323842888591378) {
   out_3962323842888591378[0] = state[3];
}
void H_27(double *state, double *unused, double *out_3106510945430963304) {
   out_3106510945430963304[0] = 0;
   out_3106510945430963304[1] = 0;
   out_3106510945430963304[2] = 0;
   out_3106510945430963304[3] = 1;
   out_3106510945430963304[4] = 0;
   out_3106510945430963304[5] = 0;
   out_3106510945430963304[6] = 0;
   out_3106510945430963304[7] = 0;
   out_3106510945430963304[8] = 0;
}
void h_29(double *state, double *unused, double *out_324874314634569028) {
   out_324874314634569028[0] = state[1];
}
void H_29(double *state, double *unused, double *out_421516289316146209) {
   out_421516289316146209[0] = 0;
   out_421516289316146209[1] = 1;
   out_421516289316146209[2] = 0;
   out_421516289316146209[3] = 0;
   out_421516289316146209[4] = 0;
   out_421516289316146209[5] = 0;
   out_421516289316146209[6] = 0;
   out_421516289316146209[7] = 0;
   out_421516289316146209[8] = 0;
}
void h_28(double *state, double *unused, double *out_5130067643964733115) {
   out_5130067643964733115[0] = state[0];
}
void H_28(double *state, double *unused, double *out_1542113982249180042) {
   out_1542113982249180042[0] = 1;
   out_1542113982249180042[1] = 0;
   out_1542113982249180042[2] = 0;
   out_1542113982249180042[3] = 0;
   out_1542113982249180042[4] = 0;
   out_1542113982249180042[5] = 0;
   out_1542113982249180042[6] = 0;
   out_1542113982249180042[7] = 0;
   out_1542113982249180042[8] = 0;
}
void h_31(double *state, double *unused, double *out_1424965801903243884) {
   out_1424965801903243884[0] = state[8];
}
void H_31(double *state, double *unused, double *out_771762724610337895) {
   out_771762724610337895[0] = 0;
   out_771762724610337895[1] = 0;
   out_771762724610337895[2] = 0;
   out_771762724610337895[3] = 0;
   out_771762724610337895[4] = 0;
   out_771762724610337895[5] = 0;
   out_771762724610337895[6] = 0;
   out_771762724610337895[7] = 0;
   out_771762724610337895[8] = 1;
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

void car_update_25(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_25, H_25, NULL, in_z, in_R, in_ea, MAHA_THRESH_25);
}
void car_update_24(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<2, 3, 0>(in_x, in_P, h_24, H_24, NULL, in_z, in_R, in_ea, MAHA_THRESH_24);
}
void car_update_30(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_30, H_30, NULL, in_z, in_R, in_ea, MAHA_THRESH_30);
}
void car_update_26(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_26, H_26, NULL, in_z, in_R, in_ea, MAHA_THRESH_26);
}
void car_update_27(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_27, H_27, NULL, in_z, in_R, in_ea, MAHA_THRESH_27);
}
void car_update_29(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_29, H_29, NULL, in_z, in_R, in_ea, MAHA_THRESH_29);
}
void car_update_28(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_28, H_28, NULL, in_z, in_R, in_ea, MAHA_THRESH_28);
}
void car_update_31(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<1, 3, 0>(in_x, in_P, h_31, H_31, NULL, in_z, in_R, in_ea, MAHA_THRESH_31);
}
void car_err_fun(double *nom_x, double *delta_x, double *out_5340045375734734667) {
  err_fun(nom_x, delta_x, out_5340045375734734667);
}
void car_inv_err_fun(double *nom_x, double *true_x, double *out_5312703628341874551) {
  inv_err_fun(nom_x, true_x, out_5312703628341874551);
}
void car_H_mod_fun(double *state, double *out_1307743128687595035) {
  H_mod_fun(state, out_1307743128687595035);
}
void car_f_fun(double *state, double dt, double *out_8133195660849580690) {
  f_fun(state,  dt, out_8133195660849580690);
}
void car_F_fun(double *state, double dt, double *out_1990399345634078397) {
  F_fun(state,  dt, out_1990399345634078397);
}
void car_h_25(double *state, double *unused, double *out_2875597194532127051) {
  h_25(state, unused, out_2875597194532127051);
}
void car_H_25(double *state, double *unused, double *out_3595948696497069805) {
  H_25(state, unused, out_3595948696497069805);
}
void car_h_24(double *state, double *unused, double *out_4673453058972381421) {
  h_24(state, unused, out_4673453058972381421);
}
void car_H_24(double *state, double *unused, double *out_1272866168530637047) {
  H_24(state, unused, out_1272866168530637047);
}
void car_h_30(double *state, double *unused, double *out_9042711234503261354) {
  h_30(state, unused, out_9042711234503261354);
}
void car_H_30(double *state, double *unused, double *out_931747633630538393) {
  H_30(state, unused, out_931747633630538393);
}
void car_h_26(double *state, double *unused, double *out_4402359571545444617) {
  h_26(state, unused, out_4402359571545444617);
}
void car_H_26(double *state, double *unused, double *out_145554622376986419) {
  H_26(state, unused, out_145554622376986419);
}
void car_h_27(double *state, double *unused, double *out_3962323842888591378) {
  h_27(state, unused, out_3962323842888591378);
}
void car_H_27(double *state, double *unused, double *out_3106510945430963304) {
  H_27(state, unused, out_3106510945430963304);
}
void car_h_29(double *state, double *unused, double *out_324874314634569028) {
  h_29(state, unused, out_324874314634569028);
}
void car_H_29(double *state, double *unused, double *out_421516289316146209) {
  H_29(state, unused, out_421516289316146209);
}
void car_h_28(double *state, double *unused, double *out_5130067643964733115) {
  h_28(state, unused, out_5130067643964733115);
}
void car_H_28(double *state, double *unused, double *out_1542113982249180042) {
  H_28(state, unused, out_1542113982249180042);
}
void car_h_31(double *state, double *unused, double *out_1424965801903243884) {
  h_31(state, unused, out_1424965801903243884);
}
void car_H_31(double *state, double *unused, double *out_771762724610337895) {
  H_31(state, unused, out_771762724610337895);
}
void car_predict(double *in_x, double *in_P, double *in_Q, double dt) {
  predict(in_x, in_P, in_Q, dt);
}
void car_set_rotational_inertia(double x) {
  set_rotational_inertia(x);
}
void car_set_center_to_front(double x) {
  set_center_to_front(x);
}
void car_set_center_to_rear(double x) {
  set_center_to_rear(x);
}
void car_set_stiffness_front(double x) {
  set_stiffness_front(x);
}
void car_set_stiffness_rear(double x) {
  set_stiffness_rear(x);
}
}

const EKF car = {
  .name = "car",
  .kinds = { 25, 24, 30, 26, 27, 29, 28, 31 },
  .feature_kinds = {  },
  .f_fun = car_f_fun,
  .F_fun = car_F_fun,
  .err_fun = car_err_fun,
  .inv_err_fun = car_inv_err_fun,
  .H_mod_fun = car_H_mod_fun,
  .predict = car_predict,
  .hs = {
    { 25, car_h_25 },
    { 24, car_h_24 },
    { 30, car_h_30 },
    { 26, car_h_26 },
    { 27, car_h_27 },
    { 29, car_h_29 },
    { 28, car_h_28 },
    { 31, car_h_31 },
  },
  .Hs = {
    { 25, car_H_25 },
    { 24, car_H_24 },
    { 30, car_H_30 },
    { 26, car_H_26 },
    { 27, car_H_27 },
    { 29, car_H_29 },
    { 28, car_H_28 },
    { 31, car_H_31 },
  },
  .updates = {
    { 25, car_update_25 },
    { 24, car_update_24 },
    { 30, car_update_30 },
    { 26, car_update_26 },
    { 27, car_update_27 },
    { 29, car_update_29 },
    { 28, car_update_28 },
    { 31, car_update_31 },
  },
  .Hes = {
  },
  .sets = {
    { "rotational_inertia", car_set_rotational_inertia },
    { "center_to_front", car_set_center_to_front },
    { "center_to_rear", car_set_center_to_rear },
    { "stiffness_front", car_set_stiffness_front },
    { "stiffness_rear", car_set_stiffness_rear },
  },
  .extra_routines = {
  },
};

ekf_lib_init(car)
