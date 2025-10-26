/**
 *******************************************************************************
 * @file        a96l116_clock.c
 * @author      ABOV R&D Division
 * @brief       Clock Source File
 *
 * Copyright 2020 ABOV Semiconductor Co.,Ltd. All rights reserved.
 *
 * This file is licensed under terms that are found in the LICENSE file
 * located at Document directory.
 * If this file is delivered or shared without applicable license terms,
 * the terms of the BSD-3-Clause license shall be applied.
 * Reference: https://opensource.org/licenses/BSD-3-Clause
 ******************************************************************************/

/*******************************************************************************
* Included File
*******************************************************************************/
#include "A96L116_clock.h"
#include "delay.h"

/*******************************************************************************
* Private Pre-processor Definition & Macro
*******************************************************************************/

/*******************************************************************************
* Private Typedef
*******************************************************************************/

/*******************************************************************************
* Private Variable
*******************************************************************************/

/*******************************************************************************
* Private Function Prototype
*******************************************************************************/

/*******************************************************************************
* Public Function
*******************************************************************************/

/**
* @brief	Initialize System Clock peripheral
* @param    clock_sel	This parameter contains the selection of clock.
* @return	None
*/
void Clock_Initial(uint8_t clock_sel)
{
    uint8_t temp_reg;
	if(clock_sel <= HFIRC_16MHz)
	{
		/* HF Internal RC OSC for system clock */
		SCCR	= SCCR_HFIRC_OSC;            
		/* Internal RC Oscillator Post-divider Select HF INT-RC/n (16/n MHz) */
		temp_reg = OSCCR;
		temp_reg  &= ~(0x7 << 3);
		temp_reg  |= (clock_sel << 3);
		OSCCR = temp_reg;
		NOP; // Add dummy instruction, this instruction must be needed.
	}
}

/**
* @brief	Controls clock frequency selection and oscillator operation.
* @param    osc_sel 	This parameter contains the selection of Oscillator.
*
*					- HFIRC	 = 0
*					- XCLK   = 1
*					- SXCLK  = 2
*					- LFIRC  = 3
* @param    irc_div 	This parameter contains the Post-divider Selection of HF Internal RC Oscillator.
*
*					- HFIRC8_DIV32 = 0
*					- HFIRC8_DIV16 = 1
*					- HFIRC8_DIV8  = 2
*					- HFIRC8_DIV4  = 3
*					- HFIRC8_DIV2  = 4
*					- HFIRC8_DIV1  = 5
* @param    osc_enable	This parameter contains the enable of oscillator.
*
*					- OSC_DIS  = 0
*					- OSC_EN   = 1
* @return	None
*/
void Clock_ConfigureOSC(uint8_t osc_sel, uint8_t irc_div, uint8_t osc_enable)
{
	uint8_t temp_reg;
	
  if(osc_sel == HFIRC)
	{
        if(osc_enable == OSC_DIS)
        {
            /* Disable Internal RC OSC for system clock */
            OSCCR |= (0x1 << 2);          
        }
        else if(osc_enable == OSC_EN)
        {
			      temp_reg = OSCCR;
            /* Enable Internal RC OSC for system clock */
            temp_reg &= ~(osc_enable << 2);
            
            temp_reg &= ~(0x7<<3);
            temp_reg |= (irc_div<<3);
			
			      OSCCR = temp_reg;
			      NOP; // Add dummy instruction, this instruction must be needed.
        }
 	}
	else if(osc_sel == XCLK)
	{
        if(osc_enable == OSC_DIS)
        {
            /* Disable External Main OSC for system clock */
			temp_reg = OSCCR;
            temp_reg  &= ~(0x1 << 1);
			OSCCR = temp_reg;
        }
        else if(osc_enable == OSC_EN)
        {
            /* Alternative Function for External Main OSC  */
						P1FSRH |= (0x1 << 2) | (0x1 << 0); 
						P1IOH &= ~((0x3<<2)|(0x3<<0));
						P1IOH |= ((0x2<<2)|(0x2<<0));
            /* Enable External Main OSC for system clock */
			temp_reg = OSCCR;
            temp_reg  |= (osc_enable << 1);
			OSCCR = temp_reg;
        }
	}
	else if(osc_sel == SXCLK)
	{
        if(osc_enable == OSC_DIS)
        {
            /* Disable External Sub OSC for system clock */
			temp_reg = OSCCR;
            temp_reg  &= ~(0x1 << 0);            
			OSCCR = temp_reg;
        }
        else if(osc_enable == OSC_EN)
        {
            /* Alternative Function for External Sub OSC  */
						P1FSRL |= (0x1 << 4) | (0x1 << 2);
						P1IOL &= ~((0x3<<4)|(0x3<<2));
						P1IOL |= ((0x2<<4)|(0x2<<2));
            /* Enable External Sub OSC for system clock */
			temp_reg = OSCCR;
            temp_reg  |= (osc_enable << 0);
			OSCCR = temp_reg;
        }
	}
	else if(osc_sel == LFIRC)
	{
        if(osc_enable == OSC_DIS)
        {
            /* Disable LF INT-RC OSC (fLFIRC) for system clock */
			temp_reg = OSCCR;
            temp_reg  &= ~(0x1 << 7);            
			OSCCR = temp_reg;
        }
        else if(osc_enable == OSC_EN)
        {
            /* Enable LF INT-RC OSC (fLFIRC) for system clock */
			temp_reg = OSCCR;
            temp_reg  |= (osc_enable << 7);
			OSCCR = temp_reg;
        }
	}
}

/**
* @brief		Get Systemclock frequency(speed)
* @param   None
* @return		The value of system clock(frequency)
*/
uint32_t Clock_GetSystemFreq(void)
{
	return SYSTEM_CLOCK;
}

/* --------------------------------- End Of File ------------------------------ */