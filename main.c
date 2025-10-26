//**
//*******************************************************************************
//* @file main.c
//* @author ABOV R&D Division
//* @brief Main program
//*
//* Copyright 2022 ABOV Semiconductor Co.,Ltd. All rights reserved.
//*
//* This file is licensed under terms that are found in the LICENSE file
//* located at Document directory.
//* If this file is delivered or shared without applicable license terms,
//* the terms of the BSD-3-Clause license shall be applied.
//* Reference: https://opensource.org/licenses/BSD-3-Clause
//*******************************************************************************
//======================================================
// Main program routine
// - Device name  : A96L116
// - Package type : 20TSSOP
// Generated    : Mon, Oct 13, 2025 (22:02:24)
//======================================================
// MAIN is used for XDATA variable : V1.041.00 ~
#define		MAIN	1	// Do not delete this line

#include	"A96L116.h"
#include	"A96L116_gpio.h"
#include	"A96L116_clock.h"
#include	"func_def.h"
#include  "delay.h"

#define PWM_NO1		0
#define PWM_NO2		1

#define SERVO_FREQ          50      // 50Hz (20ms 주기)
#define SERVO_PERIOD        40000   // 2MHz / 50Hz = 40,000 카운트 (20ms)

// HS-7950TH 스펙
#define SERVO_PULSE_MIN 	900
#define SERVO_PULSE_CENTER 	1500
#define SERVO_PULSE_MAX 	2100

#define SERVO_ANGLE_DEFAULT 120
#define SERVO_ANGLE_MAX     175

#define TARGET_PULSE_US 4200 

void Timer1_SetPPGDutyCounter(uint16_t count);
void Timer1_SetPPGPeriodCounter(uint16_t count);

void set_servo_us(uint8_t pwm_no, uint16_t pulse_us)
{
	uint16_t p_cnt = SERVO_PERIOD;  // 20ms 주기
	uint16_t duty_cnt;

	if(pulse_us < SERVO_PULSE_MIN) pulse_us = SERVO_PULSE_MIN;
    if(pulse_us > SERVO_PULSE_MAX) pulse_us = SERVO_PULSE_MAX;

	duty_cnt = pulse_us * 2;

	if(pwm_no == PWM_NO1)
    {
        //Timer0_SetPPGPeriodCounter(p_cnt);
        //Timer0_SetPPGDutyCounter(duty_cnt);
    }
    else
    {
        Timer1_SetPPGPeriodCounter(p_cnt);
        Timer1_SetPPGDutyCounter(duty_cnt);
    }
}

void main()
{
	uint16_t  i= 0;
	
	cli();          	// disable INT. during peripheral setting
	port_init();    	// initialize ports
	Clock_Initial(HFIRC_16MHz);   	// initialize operation clock
	Timer1_init();  	// initialize Timer1
	sei();          	// enable INT.
	
	// TODO: add your main code here
	// P1.1,P1.2  Enable Pin
	Port_SetOutputHighpin(PORT1,PIN1);
	Port_SetOutputLowpin(PORT1,PIN2);
	//Port_SetOutputLowpin(PORT1,PIN1);
	
	//Timer1_SetPPGDutyCounter(TARGET_PULSE_US);
	
	while(1)
	{
		set_servo_us(PWM_NO2, 900);	
	}
}

//======================================================
// Interrupt routines
//======================================================

void INT_Timer1() interrupt 13
{
	// Timer1 interrupt
	// TODO: add your code here
}

//======================================================
// Peripheral setting routines
//======================================================
void Timer1_init()
{
	// initialize Timer1
	PPCLKEN1 |= 0x02;	// Enable clock for Timer1
	// 16bit PWM1, period = 20.000000mS ( 50.000000Hz )
	//     PWM duty = 50.000000%
	T1CRH = 0x30;   	// PWM setting High, repeat mode
	//T1CRL = 0x84;   	// PWM setting Low
  	T1CRL = 0x80;   	// PWM setting Low	
	
	//T1BDRH = 0x4E;  	// duty High
	//T1BDRL = 0x1F;  	// duty Low
	T1BDRH = 0x05;     // duty High
	T1BDRL = 0xDC;     // duty Low
	//T1ADRH = 0x9C;  	// period count High
	//T1ADRL = 0x3F;  	// period count Low
	T1ADRH = 0x9C;  	// period count High
	T1ADRL = 0x40;  	// period count Low
	//T1CRL = 0x08; 	// disable Timer reload signal
	IE2 |= 0x02;    	// Enable Timer1 interrupt
	T1CRH |= 0x80;  	// enable counter
}

void port_init()
{
	// initialize ports
	// Initialize P0x ports
	PPCLKEN0 |= 0x01;	// Enable clock for P0x ports
	P0PU = 0x00;    	// pullup
	P0OD = 0x00;    	// open drain
	P0IOH = 0xAA;   	// direction High
	P0IOL = 0xA1;   	// direction Low
	P0DB = 0x00;    	// bit7~6 = debounce clock
	P0 = 0x00;      	// port initial value
	P0FSRH = 0x18;  	// P0 selection High
	P0FSRL = 0x50;  	// P0 selection Low

	// Initialize P1x ports
	PPCLKEN0 |= 0x02;	// Enable clock for P1x ports
	P1PU = 0x00;    	// pullup
	P1OD = 0x00;    	// open drain
	
	P1IOH = 0xAA;   	// direction High
	//P1IOL = 0xAA;   	// direction Low
	P1IOL = 0x96;
	
	P1DB = 0x00;    	// debounce
	P1 = 0x00;      	// port initial value
	P1FSRH = 0x00;  	// P1 selection High
	P1FSRL = 0x00;  	// P1 selection Low

	// Initialize P2x ports
	PPCLKEN0 |= 0x04;	// Enable clock for P2x ports
	P2PU = 0x00;    	// pullup
	P2OD = 0x00;    	// open drain
	P2IOL = 0xAA;   	// direction Low
	P2 = 0x00;      	// port initial value
	P2FSRL = 0x00;  	// P2 selection Low
}

void Timer1_SetPPGDutyCounter(uint16_t count)
{
	T1BDRH = 0x00FF & (count >> 8);
	T1BDRL = 0x00FF & (count >> 0);
}

void Timer1_SetPPGPeriodCounter(uint16_t count) 
{
	T1ADRH = 0x00FF & (count >> 8);
	T1ADRL = 0x00FF & (count >> 0);
}

