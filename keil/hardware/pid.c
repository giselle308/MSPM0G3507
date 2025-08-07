// #include "pid.h"
// #include "pwm.h"
// #include "ENCODER.h"


// // PID��������λ��1000Ϊ1.0��
// const int32_t Kp = 1000;   // 0.8
// const int32_t Ki = 40;    // 0.01
// const int32_t Kd = 0;     // ��ʹ��΢��

// #define PID_SCALE 1000
// #define MAX_OUT   1200

// #define MIN_OUT  -1200
// #define MAX_INTEGRAL_TERM 10000

// // Ŀ����ʵ��


// int16_t Actual_left;
// int16_t Actual_right;

// // PID����
// int32_t Error0_left = 0, Error1_left = 0, ErrorInt_left = 0;
// int32_t Error0_right = 0, Error1_right = 0, ErrorInt_right = 0;
// int32_t out_left = 0, out_right = 0;

// // PID�ٶȻ�����
// void pid_speed_calc(void)
// {
//     // ����
//     Error0_left = Target_left - Actual_left;
//     ErrorInt_left += Error0_left;
//     // �����޷�
//     if (ErrorInt_left > MAX_INTEGRAL_TERM) ErrorInt_left = MAX_INTEGRAL_TERM;
//     if (ErrorInt_left < -MAX_INTEGRAL_TERM) ErrorInt_left = -MAX_INTEGRAL_TERM;
//     out_left = (int16_t)((Kp * Error0_left + Ki * ErrorInt_left + Kd * (Error0_left - Error1_left)) / PID_SCALE);
//     // ����޷�
//     if (out_left > MAX_OUT) out_left = MAX_OUT;
//     if (out_left < MIN_OUT) out_left = MIN_OUT;
//     Error1_left = Error0_left;

//     // ����
//     Error0_right = Target_right - Actual_right;
//     ErrorInt_right += Error0_right;
//     if (ErrorInt_right > MAX_INTEGRAL_TERM) ErrorInt_right = MAX_INTEGRAL_TERM;
//     if (ErrorInt_right < -MAX_INTEGRAL_TERM) ErrorInt_right = -MAX_INTEGRAL_TERM;
//     out_right = (int16_t)((Kp * Error0_right + Ki * ErrorInt_right + Kd * (Error0_right - Error1_right)) / PID_SCALE);
//     if (out_right > MAX_OUT) out_right = MAX_OUT;
//     if (out_right < MIN_OUT) out_right = MIN_OUT;
//     Error1_right = Error0_right;
// }

// // �ٶȻ������������������ڶ�ʱ���ж��е��ã�


//     void speed_control(void)
// {
//     encoderleft_update();
//     encoderright_update();

//     Actual_left = get_encoder_valueleft();
//     Actual_right = get_encoder_valueright(); // 右轮编码器方向取反

//     pid_speed_calc();

//     if (out_left >= 0)
//         AO_Control(1, (uint32_t)out_right);
//     else
//         AO_Control(0, (uint32_t)(-out_left));

//     if (out_right >= 0)
//         BO_Control(1, (uint32_t)out_left);
//     else
//         BO_Control(0, (uint32_t)(-out_right));

// }