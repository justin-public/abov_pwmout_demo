/**
 *******************************************************************************
 * @file        a96l116_gpio.c
 * @author      ABOV R&D Division
 * @brief       GPIO Source File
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
#include "A96L116_gpio.h"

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
#if 0
/**
* @brief	Initialize GPIO(PCU) peripheral
* @param    None
* @return	None
*/
void Port_Initial(void)
{
		PPCLKEN0 |= 0x07;		//P0-2 clock enable
		// P0 setting
		P0		= _0000_0000;		// 0 : Low,	1 : High
		P0OD	= _0000_0000;		// 0 : Disable,	1 : Enable (Open-drain)
		P0PU	= _0000_0000;		// 0 : Disable,	1 : Enable (Pull-up)
		P0IOH	= _0101_0101;		// 00 : Input,	01 : Output, 10 : Alternative function, 11 : Off mode
		P0IOL	= _0101_0101;		// 00 : Input,	01 : Output, 10 : Alternative function, 11 : Off mode
			
		P0FSRH  = 0
		| ( 0 << 6)       //P07     // 0 : AN7,          1 : LPDE0
		| ( 0 << 4)       //P06     // 0 : AN6,          1 : LPRXD0
		| ( 0 << 2)       //P07     // 0 : AN5,          1 : EC1,      2 : LPTXD0,     3 : Not available
		| ( 0 << 0);      //P06     // 0 : AN4,     	 1 : EC0

		P0FSRL  = 0
		| ( 0 << 6)       //P03     // 0 : AN3,  1 : T1O/PWM1O
		| ( 0 << 4)       //P02     // 0 : AN2,  1 : T0O/PWM0O
		| ( 0 << 2)       //P01     // 0 : AN1,  1 : SCL0,      2 : LPRXD0, 3 : Not available
		| ( 0 << 0);      //P00     // 0 : AN0,  1 : SDA0,      2 : LPTXD0, 3 : Not available
		
		P0DB	= 0
		| ( 0 << 6 )    // Debounce Clock // 00 : fx/1, 01 : fx/4, 10 : fx/16, 11 : fx/64
		| ( 0 << 3 )    // P03 Debounce // 0 : Disable, 1 : Enable
		| ( 0 << 2 )    // P02 Debounce // 0 : Disable, 1 : Enable
		| ( 0 << 1 )    // P01 Debounce // 0 : Disable, 1 : Enable
		| ( 0 << 0 );   // P00 Debounce // 0 : Disable, 1 : Enable
		
		// P1 setting    
		P1		= _0000_0000;		// 0 : Low,	1 : High
		P1OD	= _0000_0000;		// 0 : Disable,	1 : Enable (Open-drain)
		P1PU	= _0000_0000;		// 0 : Disable,	1 : Enable (Pull-up)
		P1IOH	= _0101_0101;		// 00 : Input,	01 : Output, 10 : Alternative function, 11 : Off mode
		P1IOL	= _0101_0101;		// 00 : Input,	01 : Output, 10 : Alternative function, 11 : Off mode
		
		P1FSRH  = 0
		| ( 0 << 2)       //P15     // 0 : MISO0,  1 : XIN
		| ( 0 << 0);      //P14     // 0 : MOSI0,  1 : XOUT
		
		P1FSRL  = 0
		| ( 0 << 6)       //P13     // 0 : T2O/PWM2O,         1 : RTCOUT   
		| ( 0 << 4)       //P12     // 0 : SCL0,         1 : SXOUT   
		| ( 0 << 2)       //P11     // 0 : SDA0,        1 : SXIN      
		| ( 0 << 0);      //P10     // 0 : LPDE0,       1 : SCL0 

		// P2 setting    
		P2		= _0000_0000;		// 0 : Low,	1 : High
		P2OD	= _0000_0000;		// 0 : Disable,	1 : Enable (Open-drain)
		P2PU	= _0000_0000;		// 0 : Disable,	1 : Enable (Pull-up)
		P2IOL	= _0101_0101;		// 00 : Input,	01 : Output, 10 : Alternative function, 11 : Off mode
		
		P2FSRL	= 0
		| ( 0 << 6) 	  //P13 	// X : SCK0  
		| ( 0 << 4) 	  //P12 	// 0 : SCL0,		 1 : MISO0	 
		| ( 0 << 2) 	  //P11 	// 0 : SDA0,		1 : MOSI0	  
		| ( 0 << 0);	  //P10 	// 0 : EC2,		1 : SS0 
	
}
#endif

#if 0
/**
* @brief	Configures the selected port(x) pins as output pin.
* @param    port	This parameter contains the pin port
* @param    pin		This parameter contains the pin number
* @param    mode	This parameter contains the pin mode(Push-Pull : 0, Open-Drain :1)
* @return	None
*/
void Port_SetOutputpin(uint8_t port, uint8_t pin, uint8_t mode)
{
		switch(port)
		{
			case 0:
				if(pin >= 0x4)
					{
						P0IOH &= ~(3<<(pin-0x4)*2);
						P0IOH |= (1<<(pin-0x4)*2);
						P0OD |= (mode<<pin);
					}
				else
					{
						P0IOL &= ~(3<<pin*2);
						P0IOL |= (1<<pin*2);
						P0OD |= (mode<<pin);
					}
			break;
			case 1:
				if(pin >= 0x4)
					{
						P1IOH &= ~(3<<(pin-0x4)*2);
						P1IOH |= (1<<(pin-0x4)*2);
						P1OD |= (mode<<pin);
					}
				else
					{
						P1IOL &= ~(3<<pin*2);
						P1IOL |= (1<<pin*2);
						P1OD |= (mode<<pin);
					}
			break;
			case 2:
				P2IOL &= ~(3<<pin*2);
				P2IOL |= (1<<pin*2);
				P2OD |= (mode<<pin);
			break;
			default:
			break;
		}
}
#endif



#if 0
/**
* @brief	Configures the selected port(x) pins as input pin.
* @param    port	This parameter contains the pin port
* @param    pin		This parameter contains the pin number
* @param    mode	This parameter contains the pin mode(Disable : 0, Pull-UP : 1)
* @return	None
*/
void Port_SetInputpin(uint8_t port, uint8_t pin, uint8_t mode)
{
		switch(port)
		{
			case 0:
				if(pin >= 0x4)
					{
						P0IOH &= ~(3<<(pin-0x4)*2);
						P0IOH |= (0<<(pin-0x4)*2);
						P0PU |= (mode<<pin);
					}
				else
					{
						P0IOL &= ~(3<<pin*2);
						P0IOL |= (0<<pin*2);
						P0PU |= (mode<<pin);
					}
			break;
			case 1:
				if(pin >= 0x4)
					{
						P1IOH &= ~(3<<(pin-0x4)*2);
						P1IOH |= (0<<(pin-0x4)*2);
						P1PU |= (mode<<pin);
					}
				else
					{
						P1IOL &= ~(3<<pin*2);
						P1IOL |= (0<<pin*2);
						P1PU |= (mode<<pin);
					}
			break;
			case 2:
				P2IOL &= ~(3<<pin*2);
				P2IOL |= (0<<pin*2);
				P2PU |= (mode<<pin);
			break;
			default:
			break;			
		}
}
#endif
#if 0
/**
* @brief	Configures the selected port(x) pins as several kinds alternative function pin.
* @param    port	This parameter contains the pin port
* @param    pin		This parameter contains the pin number
* @param    val		This parameter contains the value of alternative function bit
* @return	None
*/
void Port_SetAlterFunctionpin(uint8_t port, uint8_t pin, uint8_t val)
{
	uint8_t temp_reg;
	
		switch(port)
		{
			case 0:
				if(pin >= 0x4)
				{
					P0IOH &= ~(0x3<<(pin-0x4)*2);
					P0IOH |= (2<<(pin-0x4)*2);
					temp_reg = P0FSRH;
					temp_reg &= ~(0x3<<(pin-4)*2);
					temp_reg |= (val<<((pin-4)*2));
					
					P0FSRH = temp_reg;
				}
				else
				{
					P0IOL &= ~(0x3<<(pin)*2);
					P0IOL |= (2<<pin*2);
					temp_reg = P0FSRL;
					temp_reg &= ~(0x3<<(pin*2));
					temp_reg |= (val<<(pin*2));	

					P0FSRL = temp_reg;
				}	
			break;
			case 1:
				if(pin >= 0x4)
				{
					P1IOH &= ~(0x3<<(pin-0x4)*2);
					P1IOH |= (2<<(pin-0x4)*2);
					temp_reg = P1FSRH;
					temp_reg &= ~(0x3<<(pin-4)*2);
					temp_reg |= (val<<((pin-4)*2));
					
					P1FSRH = temp_reg;
				}
				else
				{
					P1IOL &= ~(0x3<<(pin)*2);
					P1IOL |= (2<<pin*2);
					temp_reg = P1FSRL;
					temp_reg &= ~(0x3<<(pin*2));
					temp_reg |= (val<<(pin*2));	

					P1FSRL = temp_reg;
				}	
			break;
			case 2:
				P2IOL &= ~(0x3<<pin*2);
				P2IOL |= (2<<pin*2);
				temp_reg = P2FSRL;
				temp_reg &= ~(0x3<<(pin*2));
				temp_reg |= (val<<(pin*2)); 
				
				P2FSRL = temp_reg;
			break;
			default:
			break;
		}
}
#endif

/**
* @brief	Configures the selected port(x) pins as output high.
* @param    port	This parameter contains the pin port
* @param    pin		This parameter contains the pin number
* @return	None
*/
void Port_SetOutputHighpin(uint8_t port, uint8_t pin)
{
	switch(port)
	{
		case 0:
			P0 |= (1<<pin);
		break;
		case 1:
			P1 |= (1<<pin);
		break;
		case 2:
			P2 |= (1<<pin);
		break;
		default:
		break;			
	}
}


/**
* @brief	Configures the selected port(x) pins as output low.
* @param    port	This parameter contains the pin port
* @param    pin		This parameter contains the pin number
* @return	None
*/
void Port_SetOutputLowpin(uint8_t port, uint8_t pin)
{
		
		switch(port)
		{
			case 0:
				P0 &= ~(1<<pin);
			break;
			case 1:
				P1 &= ~(1<<pin);
			break;
			case 2:
				P2 &= ~(1<<pin);
			break;
			default:
			break;			
		}
}

#if 0
/**
* @brief	Configures the selected port(x) pins as output toggle.
* @param    port	This parameter contains the pin port
* @param    pin		This parameter contains the pin number
* @return	None
*/
void Port_SetOutputTogglepin(uint8_t port, uint8_t pin)
{
		
		switch(port)
		{
			case 0:
				P0 ^= (1<<pin);
			break;
			case 1:
				P1 ^= (1<<pin);
			break;
			case 2:
				P2 ^= (1<<pin);
			break;
			default:
			break;			
		}
}
#endif

#if 0
/**
* @brief	Get the value of selected port(x) pins as input pin.
* @param    port	This parameter contains the pin port
* @param    pin		This parameter contains the pin number
* @return	Value of Input pin(High : 1, Low :0)
*/
uint8_t Port_GetInputpinValue(uint8_t port, uint8_t pin)
{
	 uint8_t result;
		
		switch(port)
		{
			case 0:
				result = (P0 & (1<<pin)) ? 1 : 0;
			break;
			case 1:
				result = (P1 & (1<<pin)) ? 1 : 0;
			break;
			case 2:
				result = (P2 & (1<<pin)) ? 1 : 0;
			break;
			default:
			break;			
		}
		
		return result;
}

/**
* @brief	Enable the channel of external interrupt pin as input.
* @param    channel		This parameter contains the channel of external interrupt.
* @return	None
*/
void Port_EnableInterrupt(uint8_t channel)
{	
		switch(channel)
		{
			case 0:				
				IE |= (1<<5);
			break;
			case 1:
				IE |= (1<<5);
			break;
			case 2:
				IE |= (1<<5);
			break;
			case 3:
				IE |= (1<<5);
			break;
			case 10:
				IE |= (1<<0);
			break;
			case 11:
				IE |= (1<<1);
			break;
			case 12:
				IE |= (1<<2);
			break;
			default:
			break;			
		}
}

/**
* @brief	Disable the channel of external interrupt pin as input.
* @param    channel		This parameter contains the channel of external interrupt.
* @return	None
*/
void Port_DisableInterrupt(uint8_t channel)
{
		switch(channel)
		{
			case 0:				
				IE &= ~(1<<5);
			break;
			case 1:
				IE &= ~(1<<5);
			break;
			case 2:
				IE &= ~(1<<5);
			break;
			case 3:
				IE &= ~(1<<5);
			break;
			case 10:
				IE &= ~(1<<0);
			break;
			case 11:
				IE &= ~(1<<1);
			break;
			case 12:
				IE &= ~(1<<2);
			break;
			default:
			break;	
		}
}


/**
* @brief	Configure the channel of external interrupt pin as input.
* @param    channel		This parameter contains the channel of external interrupt.
* @param    edge		This parameter contains the edge of external interrupt,
*
*				- NONE          = 0
*				- RISING_EDGE   = 1
*				- FALLING_EDGE  = 2
*				- BOTH_EDGE     = 3
* @return	None
*/
void Port_ConfigureInterrupt(uint8_t channel, uint8_t edge)
{
	uint8_t temp_reg;
	
		switch(channel)
		{
			case 0:
				temp_reg = EIPOL0L;
				temp_reg &= ~(0x3<<(channel*2));
				temp_reg |= (edge<<(channel*2));
				
				EIPOL0L = temp_reg;
			break;
			case 1:
				temp_reg = EIPOL0L;
				temp_reg &= ~(0x3<<(channel*2));
				temp_reg |= (edge<<(channel*2));
				
				EIPOL0L = temp_reg;
			break;
			case 2:
				temp_reg = EIPOL0L;
				temp_reg &= ~(0x3<<(channel*2));
				temp_reg |= (edge<<(channel*2));
				
				EIPOL0L = temp_reg;
			break;
			case 3:
				temp_reg = EIPOL0L;
				temp_reg &= ~(0x3<<(channel*2));
				temp_reg |= (edge<<(channel*2));
				
				EIPOL0L = temp_reg;
			break;
			case 10:
				temp_reg = EIPOL2L;
				temp_reg &= ~(0x3<<0);
				temp_reg |= (edge<<0);
				
				EIPOL2L = temp_reg;
			break;
			case 11:
				temp_reg = EIPOL2L;
				temp_reg &= ~EIPOL2L;
				temp_reg |= (edge<<2);
				
				EIPOL2L = temp_reg;
			break;
			case 12:
				temp_reg = EIPOL2L;
				temp_reg &= ~(0x3<<4);
				temp_reg |= (edge<<4);
				
				EIPOL2L = temp_reg;
			break;
			default:
			break;
		}
}

/**
* @brief	Get the external interrupt status.
* @param    channel		This parameter contains the channel of external interrupt.
* @return	Value of status(interrupt occur : 1, not occur : 0)
*/
uint8_t Port_GetInterruptStatus(uint8_t channel)
{
		uint8_t result;
	
		switch(channel)
		{
			case 0:
				result = (EIFLAG0 & (1<<0)) ? 1 : 0;
			break;
			case 1:
				result = (EIFLAG0 & (1<<1)) ? 1 : 0;
			break;
			case 2:
				result = (EIFLAG0 & (1<<2)) ? 1 : 0;
			break;
			case 3:
				result = (EIFLAG0 & (1<<3)) ? 1 : 0;
			break;
			case 10:
				result = (EIFLAG2 & (1<<0)) ? 1 : 0;
			break;
			case 11:
				result = (EIFLAG2 & (1<<1)) ? 1 : 0;
			break;
			case 12:
				result = (EIFLAG2 & (1<<2)) ? 1 : 0;
			break;
			default:
			break;			
		}

		return result;
}

/**
* @brief	Clear the external interrupt status.
* @param    channel	    This parameter contains the channel of external interrupt.
*
*					-  EXTINT_CH0 = 0
*					-  EXTINT_CH1 = 1
*					-  EXTINT_CH2 = 2
*					-  EXTINT_CH3 = 3
*					-  EXTINT_CH10 = 10
*					-  EXTINT_CH11 = 11
*					-  EXTINT_CH12 = 12
* @return	None
*/
void Port_ClearInterruptStatus(uint8_t channel)
{
		switch(channel)
		{
			case 0:
				EIFLAG0	= ~(1<<0);
			break;
			case 1:
				EIFLAG0	= ~(1<<1);
			break;
			case 2:
				EIFLAG0	= ~(1<<2);
			break;
			case 3:
				EIFLAG0	= ~(1<<3);
			break;
			case 10:
				EIFLAG2	&= ~(1<<0);
			break;
			case 11:
				EIFLAG2	= ~(1<<1);
			break;
			case 12:
				EIFLAG2	= ~(1<<2);
			break;
			default:
			break;			
		}
}
#endif
/* --------------------------------- End Of File ------------------------------ */