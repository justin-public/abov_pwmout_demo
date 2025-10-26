/**
 *******************************************************************************
 * @file        a96l116_clock.h
 * @author      ABOV R&D Division
 * @brief       Clock Header File
 *
 * Copyright 2020 ABOV Semiconductor Co.,Ltd. All rights reserved.
 *
 * This file is licensed under terms that are found in the LICENSE file
 * located at Document directory.
 * If this file is delivered or shared without applicable license terms,
 * the terms of the BSD-3-Clause license shall be applied.
 * Reference: https://opensource.org/licenses/BSD-3-Clause
 ******************************************************************************/

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __CLOCK_H_
#define __CLOCK_H_
/*******************************************************************************
* Included File
*******************************************************************************/
#include "A96L116.h"
#include "typedef.h"
#include "Intrins.h"

/*******************************************************************************
* Public Macro
*******************************************************************************/
#define SYSTEM_CLOCK		16000000

/*******************************************************************************
* Public Typedef
*******************************************************************************/
enum SystemClk { 
	HFIRC_500kHz = 0,
	HFIRC_1MHz,
	HFIRC_2MHz,
	HFIRC_4MHz,
	HFIRC_8MHz,
	HFIRC_16MHz,
	XIN,
	SUB,
	LFIRC_40kHz
};

enum OSCSel { 
    HFIRC = 0,
    XCLK,
    SXCLK,
    LFIRC
};

enum HfIrcDiv { 
    HFIRC16_DIV32 = 0,
    HFIRC16_DIV16,
    HFIRC16_DIV8,
    HFIRC16_DIV4,
    HFIRC16_DIV2,
    HFIRC16_DIV1,
};

enum OSCEnable { 
    OSC_DIS = 0,
    OSC_EN
};


/*******************************************************************************
* Exported Public Function
*******************************************************************************/
void Clock_Initial(uint8_t clock_sel);
void Clock_ConfigureOSC(uint8_t osc_sel, uint8_t hsirc_div, uint8_t osc_enable);
uint32_t Clock_GetSystemFreq(void);
#endif  /* End of __CLOCK_H_ */
/* --------------------------------- End Of File ------------------------------ */