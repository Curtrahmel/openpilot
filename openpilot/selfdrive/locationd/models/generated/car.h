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
void car_err_fun(double *nom_x, double *delta_x, double *out_5340045375734734667);
void car_inv_err_fun(double *nom_x, double *true_x, double *out_5312703628341874551);
void car_H_mod_fun(double *state, double *out_1307743128687595035);
void car_f_fun(double *state, double dt, double *out_8133195660849580690);
void car_F_fun(double *state, double dt, double *out_1990399345634078397);
void car_h_25(double *state, double *unused, double *out_2875597194532127051);
void car_H_25(double *state, double *unused, double *out_3595948696497069805);
void car_h_24(double *state, double *unused, double *out_4673453058972381421);
void car_H_24(double *state, double *unused, double *out_1272866168530637047);
void car_h_30(double *state, double *unused, double *out_9042711234503261354);
void car_H_30(double *state, double *unused, double *out_931747633630538393);
void car_h_26(double *state, double *unused, double *out_4402359571545444617);
void car_H_26(double *state, double *unused, double *out_145554622376986419);
void car_h_27(double *state, double *unused, double *out_3962323842888591378);
void car_H_27(double *state, double *unused, double *out_3106510945430963304);
void car_h_29(double *state, double *unused, double *out_324874314634569028);
void car_H_29(double *state, double *unused, double *out_421516289316146209);
void car_h_28(double *state, double *unused, double *out_5130067643964733115);
void car_H_28(double *state, double *unused, double *out_1542113982249180042);
void car_h_31(double *state, double *unused, double *out_1424965801903243884);
void car_H_31(double *state, double *unused, double *out_771762724610337895);
void car_predict(double *in_x, double *in_P, double *in_Q, double dt);
void car_set_rotational_inertia(double x);
void car_set_center_to_front(double x);
void car_set_center_to_rear(double x);
void car_set_stiffness_front(double x);
void car_set_stiffness_rear(double x);
}