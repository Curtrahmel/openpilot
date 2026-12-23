#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void car_update_25(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_24(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_30(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_26(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_27(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_29(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_28(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_31(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_err_fun(double *nom_x, double *delta_x, double *out_2137521456455806395);
void car_inv_err_fun(double *nom_x, double *true_x, double *out_104077946915981685);
void car_H_mod_fun(double *state, double *out_6379508720534473745);
void car_f_fun(double *state, double dt, double *out_693117872831272094);
void car_F_fun(double *state, double dt, double *out_373500053274578073);
void car_h_25(double *state, double *unused, double *out_4632791948837252379);
void car_H_25(double *state, double *unused, double *out_7163543527990413031);
void car_h_24(double *state, double *unused, double *out_3345932339218214048);
void car_H_24(double *state, double *unused, double *out_4986329104383263058);
void car_h_30(double *state, double *unused, double *out_7593574942025285268);
void car_H_30(double *state, double *unused, double *out_4645210569483164404);
void car_h_26(double *state, double *unused, double *out_4989169621216587617);
void car_H_26(double *state, double *unused, double *out_7541697226845082361);
void car_h_27(double *state, double *unused, double *out_6164606951560964895);
void car_H_27(double *state, double *unused, double *out_4580740903791105476);
void car_h_29(double *state, double *unused, double *out_4389197627264063362);
void car_H_29(double *state, double *unused, double *out_7265735559905922571);
void car_h_28(double *state, double *unused, double *out_1162933683900119250);
void car_H_28(double *state, double *unused, double *out_9217378242238302794);
void car_h_31(double *state, double *unused, double *out_995342420583230029);
void car_H_31(double *state, double *unused, double *out_6915489124611730885);
void car_predict(double *in_x, double *in_P, double *in_Q, double dt);
void car_set_rotational_inertia(double x);
void car_set_center_to_front(double x);
void car_set_center_to_rear(double x);
void car_set_stiffness_front(double x);
void car_set_stiffness_rear(double x);
}