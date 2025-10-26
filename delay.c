/**
 *******************************************************************************
 * @file        delay.c
 * @author      ABOV R&D Division
 * @brief       Delay Source File
 *
 * Copyright 2020 ABOV Semiconductor Co.,Ltd. All rights reserved.
 *
 * This file is licensed under terms that are found in the LICENSE file
 * located at Document directory.
 * If this file is delivered or shared without applicable license terms,
 * the terms of the BSD-3-Clause license shall be applied.
 * Reference: https://opensource.org/licenses/BSD-3-Clause
 ******************************************************************************/

/* Includes ------------------------------------------------------------------*/
#include    "typedef.h"
#include    "Intrins.h"
#include    "delay.h"       //

/* Private Pre-processor Definition & Macro ----------------------------------*/
/* Private Typedef -----------------------------------------------------------*/
/* Private Variable ----------------------------------------------------------*/
/* Private Function Prototype ------------------------------------------------*/
/* Public Variable -----------------------------------------------------------*/
/* Public Function -----------------------------------------------------------*/
/**
* @brief    System NOP 1us Delay rountine. (MCLK = 16MHZ)
* @note     1 machine cycle comprises 2 system clock cycles. (@ABOV 96 Core Serise)
*           16 system clock delay
* @param    None
* @return   None
*/
volatile void NOP_1us_Delay(void)
{
    // ACALL, LCALL : 2 cycle => 4 system clock cycle
    NOP; NOP; NOP; NOP;     // NOP : 1 cycle => 2 sys. clock => 8 sys. clk
    // RET : 2 cycle => 4 system clock cycle
    // 16 sys. clk @16MHZ = 62.5ns x 16 = 1us
}
/**
* @brief    System NOP 10us Delay rountine. (MCLK = 16MHZ)
* @note     1 machine cycle comprises 2 system clock cycles. (@ABOV 96 Core Serise)
*           160 system clock delay
*           1 machine cycle can be added depending on code optimization.
*
*           ex1)    MOV R7,#(Low byte of delay)
*                   MOV R6,#(high byte of delay)
*                   LCALL   NOP_10us_Delay
*
*           ex2)    MOV A,#(Low byte of delay) // Lower byte and higher byte are the same.
*                   MOV R7,A
*                   MOV R6,A
*                   LCALL   NOP_10us_Delay
*
* @param    delay : unsigned int 1~65,355 (delay) * 10us (@System clock = 16Mhz)
* @return   None
*/
volatile void NOP_10us_Delay(unsigned int delay)
{
    unsigned int i;
    
    // 초기 8us 지연 (NOP_1us_Delay 8번 호출)
    NOP_1us_Delay();
    NOP_1us_Delay();
    NOP_1us_Delay();
    NOP_1us_Delay();
    NOP_1us_Delay();
    NOP_1us_Delay();
    NOP_1us_Delay();
    NOP_1us_Delay();
    
    // delay 값이 2보다 작으면 종료
    if(delay < 2)
        return;
    
    // (delay - 2)번 반복하여 10us씩 지연
    for(i = 0; i < (delay - 2); i++)
    {
        // 각 루프당 약 10us 지연
        NOP_1us_Delay();
        NOP_1us_Delay();
        NOP_1us_Delay();
        NOP_1us_Delay();
        NOP_1us_Delay();
        NOP_1us_Delay();
        NOP_1us_Delay();
        NOP_1us_Delay();
        
        NOP; NOP; NOP; NOP; NOP; NOP; NOP;  // 추가 미세 조정
    }
    
    NOP;  // 마지막 1사이클 조정
}