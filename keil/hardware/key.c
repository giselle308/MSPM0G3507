#include "ti_msp_dl_config.h"
#include "key.h"
uint8_t Key_Num;
uint8_t Key_GetNum(void)
{
  uint8_t temp;
  if(Key_Num)
  {
    temp = Key_Num;
    Key_Num = 0; // Clear the key number after reading
    return temp; // Return the key number
  }
  return 0; // No key pressed
}
uint8_t Key_GetState(void)
{
    if (DL_GPIO_readPins(key1_PORT, key1_key1_Pin_PIN)==0)
    {
        return 1; // key1 pressed
    }
    if (DL_GPIO_readPins(key2_PORT, key2_key2_Pin_PIN)==0)
    {
        return 2; // key2 pressed
    }
    if( DL_GPIO_readPins(key3_PORT, key3_key3_Pin_PIN)==0)
    {
        return 3; // key3 pressed
    }
    if(DL_GPIO_readPins(key4_PORT,key4_key4_Pin_PIN)==0)
    {
        return 4; // key4 pressed
    }
    if (DL_GPIO_readPins(key5_PORT,key5_PIN_8_PIN)==0)
    {
        return 5; // key5 pressed
    }
    return 0; // no key pressed  
}
void Key_Tick(void)
{
    static uint8_t count = 0;
    static uint8_t CurrState, PrevState = 0;
    count++;
    if(count>=20)
    {
        count = 0;
        PrevState = CurrState;
        CurrState=Key_GetState(); // Check key state every 20 ticks
        if(CurrState==0 && PrevState!=0)
        {
            Key_Num = PrevState; // Key released, store the last pressed key
        }
    }
}