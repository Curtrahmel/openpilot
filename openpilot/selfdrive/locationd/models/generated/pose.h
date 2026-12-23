#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_err_fun(double *nom_x, double *delta_x, double *out_7181603727555210830);
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_4356239530041370028);
void pose_H_mod_fun(double *state, double *out_1450648481541493698);
void pose_f_fun(double *state, double dt, double *out_7778240341041848079);
void pose_F_fun(double *state, double dt, double *out_5314237213906513481);
void pose_h_4(double *state, double *unused, double *out_5565284885190501157);
void pose_H_4(double *state, double *unused, double *out_395135931203937973);
void pose_h_10(double *state, double *unused, double *out_4564765361620446200);
void pose_H_10(double *state, double *unused, double *out_7070039518128378840);
void pose_h_13(double *state, double *unused, double *out_1267647274638613165);
void pose_H_13(double *state, double *unused, double *out_3607409756536270774);
void pose_h_14(double *state, double *unused, double *out_542482706049505064);
void pose_H_14(double *state, double *unused, double *out_4358376787543422502);
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt);
}