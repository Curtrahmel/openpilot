#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_err_fun(double *nom_x, double *delta_x, double *out_3714919896137006136);
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_4674652831892832840);
void pose_H_mod_fun(double *state, double *out_1882146389488250339);
void pose_f_fun(double *state, double dt, double *out_7284663764056782586);
void pose_F_fun(double *state, double dt, double *out_3117411714777707556);
void pose_h_4(double *state, double *unused, double *out_8016397324336848737);
void pose_H_4(double *state, double *unused, double *out_3080093871371148443);
void pose_h_10(double *state, double *unused, double *out_7993043212385934647);
void pose_H_10(double *state, double *unused, double *out_5641836807806629073);
void pose_h_13(double *state, double *unused, double *out_1797818496686386153);
void pose_H_13(double *state, double *unused, double *out_6292367696703481244);
void pose_h_14(double *state, double *unused, double *out_2719670394381167539);
void pose_H_14(double *state, double *unused, double *out_2694560924223853);
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt);
}