#include "gray.h"
#include "ti_msp_dl_config.h"
#include "pwm.h"
#include "key.h"
#include "menu.h"
int a=0;
int sensor1,sensor2,sensor3,sensor4,sensor5,sensor6,sensor7,sensor8=1;
int flag=0;
int target_flag=0;
void sensor_update(void)
{
    if(DL_GPIO_readPins(Gray_PIN_0_PORT, Gray_PIN_0_PIN))
        sensor1=0;
    else
        sensor1=1;
    if(DL_GPIO_readPins(Gray_PIN_1_PORT, Gray_PIN_1_PIN))
        sensor2=0;
    else
        sensor2=1;
    if(DL_GPIO_readPins(Gray_PIN_2_PORT, Gray_PIN_2_PIN))
        sensor3=0;
    else
        sensor3=1;
    if(DL_GPIO_readPins(Gray_PIN_3_PORT, Gray_PIN_3_PIN))
        sensor4=0;
    else
        sensor4=1;
    if(DL_GPIO_readPins(Gray_PIN_4_PORT, Gray_PIN_4_PIN))
        sensor5=0;
    else
        sensor5=1;
    if(DL_GPIO_readPins(Gray_PIN_5_PORT, Gray_PIN_5_PIN))
        sensor6=0;
    else
        sensor6=1;
    if(DL_GPIO_readPins(Gray_PIN_6_PORT, Gray_PIN_6_PIN))
        sensor7=0;
    else
        sensor7=1;
    if(DL_GPIO_readPins(Gray_PIN_7_PORT, Gray_PIN_7_PIN))
        sensor8=0;
    else
        sensor8=1;
}
void track_line(void)
{ 
    if (sensor1 == 0 && sensor2 == 0 && sensor3 == 0 && 
        sensor4 == 0 && sensor5 == 0 && sensor6 == 0 && 
        sensor7 == 0 && sensor8 == 0) {
        AO_Control(1, 0);  // 停止左轮
        BO_Control(1, 0);  // 停止右轮
    }
    
    // 优先级2: 十字路口处理（全白区域）
    else if (sensor1 == 1 && sensor2 == 1 && sensor3 == 1 && 
             sensor4 == 1 && sensor5 == 1 && sensor6 == 1 && 
             sensor7 == 1 && sensor8 == 1) {
        AO_Control(1, 300);    // 左轮前进
        BO_Control(0, 230);    // 右轮刹车/停止
        delay_cycles(32000000 * 0.15);  // 延时300ms转弯
        flag++;                // 标记路口计数
    }
    
    // 优先级3: 中间传感器精调（主要循迹区）
    else if (sensor4 == 0 && sensor5 == 1) {   // 偏左
        AO_Control(1, 250);  // 左轮慢速
        BO_Control(1, 300);  // 右轮快速 → 向右纠偏
    } 
    else if (sensor4 == 1 && sensor5 == 0) {   // 偏右
        AO_Control(1, 300);  // 左轮快速
        BO_Control(1, 250);  // 右轮慢速 → 向左纠偏
    }
    
    // 优先级4: 中等弯道处理
    else if (sensor3 == 0) {  // 中度左弯
        AO_Control(1, 320);   // 左轮快速
        BO_Control(1, 220);   // 右轮慢速 → 左转弯
    }
    else if (sensor6 == 0) {  // 中度右弯
        AO_Control(1, 220);  
        BO_Control(1, 320);  // 右转弯
    }
    
    // 优先级5: 急弯处理
    else if (sensor2 == 0) {  // 急左弯
        AO_Control(1, 350);
        BO_Control(1, 180);
    }
    else if (sensor7 == 0) {  // 急右弯
        AO_Control(1, 180);
        BO_Control(1, 350);
    }
    
    // 优先级6: 极端弯道（传感器边缘触发）
    else if (sensor1 == 0) {  // 极端左弯
        AO_Control(1, 380);
        BO_Control(1, 150);
    }
    else if (sensor8 == 0) {  // 极端右弯
        AO_Control(1, 150);
        BO_Control(1, 380);
    }
    
    // 优先级7: 交叉线处理（如T字路口）

    
    // 默认情况: 直行（多数中间传感器在黑线上）
    else {
        AO_Control(1, 280);  // 双轮同速
        BO_Control(1, 280);  // 直行前进

    }

}

void turns_set(void)
{
if(a==5){
        target_flag++;
    }
}


