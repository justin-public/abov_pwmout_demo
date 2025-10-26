//**
//*******************************************************************************
//* @file A96L116.h
//* @author ABOV R&D Division
//* @brief Define target device's peripherals
//*
//* Copyright 2022 ABOV Semiconductor Co.,Ltd. All rights reserved.
//*
//* This file is licensed under terms that are found in the LICENSE file
//* located at Document directory.
//* If this file is delivered or shared without applicable license terms,
//* the terms of the BSD-3-Clause license shall be applied.
//* Reference: https://opensource.org/licenses/BSD-3-Clause
//******************************************************************************

#include <intrins.h>
#define NOP _nop_()

//======================================================
//	file name: A96L116.h
//	device   : A96L116
//	version  : Ver1.000.00
//	date     : 2023-12-15
//======================================================

#ifndef		_A96L116_
#define		_A96L116_

//------------------------------------------------------
// default
sfr ACC = 0xE0;	// Accumulator Register
sfr B = 0xF0;	// B Register
sfr SP = 0x81;	// Stack Pointer Register
sfr DPL = 0x82;	// Data Pointer Register Low
sfr DPH = 0x83;	// Data Pointer Register High
sfr DPL1 = 0x84;	// Data Pointer Register Low 1
sfr DPH1 = 0x85;	// Data Pointer Register High 1

sfr PSW = 0xD0;	// Program Status Word Register
sbit CY = 0xD0^7;
sbit AC = 0xD0^6;
sbit F0 = 0xD0^5;
sbit RS1 = 0xD0^4;
sbit RS0 = 0xD0^3;
sbit OV = 0xD0^2;
sbit F1 = 0xD0^1;
sbit P = 0xD0^0;
sfr EO = 0xA2;	// Extended Operation Register

//------------------------------------------------------
// GPIO port
sfr P0 = 0x80;	// R/W 00H P0 Data Register
sfr P0IOH = 0xB3;	// R/W 00H P0 Direction High Register
sfr P0IOL = 0xB2;	// R/W 00H P0 Direction Low Register
sfr P0OD = 0xB4;	// R/W 00H P0 Open-drain Selection Register
sfr P0PU = 0xB5;	// R/W 00H P0 Pull-up Resistor Selection Register
sfr P0DB = 0xB1;	// R/W 00H P0 De-bounce Enable Register
sfr P0FSRH = 0xB7;	// R/W 00H P0 Function Selection High Register
sfr P0FSRL = 0xB6;	// R/W 00H P0 Function Selection Low Register

sfr P1 = 0x88;	// R/W 00H P1 Data Register
sfr P1IOH = 0xBB;	// R/W 00H P1 Direction High Register
sfr P1IOL = 0xBA;	// R/W 00H P1 Direction Low Register
sfr P1OD = 0xBC;	// R/W 00H P1 Open-drain Selection Register
sfr P1PU = 0xBD;	// R/W 00H P1 Pull-up Resistor Selection Register
sfr P1DB = 0xB9;	// R/W 00H P1, P2 Debounce Enable Register
sfr P1FSRH = 0xBF;	// R/W 00H P1 Function Selection High Register
sfr P1FSRL = 0xBE;	// R/W 00H P1 Function Selection Low Register

sfr P2 = 0x90;	// R/W 00H P2 Data Register
sfr P2IOL = 0xC2;	// R/W 00H P2 Direction Register
sfr P2OD = 0xC4;	// R/W 00H P2 Open-drain Selection Register
sfr P2PU = 0xC5;	// R/W 00H P2 Pull-up Resistor Selection Register
sfr P2FSRL = 0xC6;	// R/W 00H P2 Function Selection Low Register

//------------------------------------------------------
// interrupt
sfr IE = 0xA8;	// R/W 00H Interrupt Enable Register
sfr IE1 = 0xA9;	// R/W 00H Interrupt Enable Register 1
sfr IE2 = 0xAA;	// R/W 00H Interrupt Enable Register 2
sfr IE3 = 0xAB;	// R/W 00H Interrupt Enable Register 3
sfr IP = 0xB8;	// R/W 00H Interrupt PriorityRegister
sfr IP1 = 0xF8;	// R/W 00H Interrupt PriorityRegister 1
sfr EIFLAG0 = 0x91;	// R/W 00H External Interrupt Flag 0 Register
sfr EIFLAG1 = 0x99;	// R/W 00H External Interrupt Flag 0 Register
sfr EIFLAG2 = 0xA1;	// R/W 00H External Interrupt Flag 0 Register
sfr EIPOL0L = 0x9A;	// R/W 00H External Interrupt Polarity 0 Low Register
sfr EIPOL2L = 0xAC;	// R/W 00H External Interrupt Polarity 0 High Register

//------------------------------------------------------
// clock generator
sfr SCCR = 0x8A;	// R/W 00H System and Clock Control Register
sfr OSCCR = 0xC8;	// R/W 08H Oscillator Control Register

sfr IRCTCR = 0x8F;	// R/W Internal RC Trim Control Register
#ifdef MAIN	// R/W 0xH Internal RC Coarse Trim Register
volatile unsigned char xdata IRCCTRM _at_ 0x1000;
#else
extern volatile unsigned char xdata IRCCTRM;
#endif

#ifdef MAIN	// R/W xxH Internal RC Fine Trim Register
volatile unsigned char xdata IRCFTRM _at_ 0x1001;
#else
extern volatile unsigned char xdata IRCFTRM;
#endif


sfr IRCIDR = 0x9F;	// R/W 00H Internal RC Identification Register
sfr SUBISET = 0xC9;	// R/W 07H Sub Oscillator Driving Current Selection Register
sfr PPCLKEN0 = 0xD1;	// R/W 00H Peripheral Clock Enable Register 0
sfr PPCLKEN1 = 0xD9;	// R/W 00H Peripheral Clock Enable Register 1
sfr PPCLKEN2 = 0xE1;	// R/W 00H Peripheral Clock Enable Register 2
sfr PPCLKEN3 = 0xE9;	// R/W 00H Peripheral Clock Enable Register 3
sfr MPWRCR = 0xF1;	// R/W 00H Memory Power Control Register

//------------------------------------------------------
// Basic Interval Timer
sfr BITCNT = 0x8C;	// R   00H Basic Interval Timer Counter Register
sfr BITCR = 0x8B;	// R/W 01H Basic Interval Timer Control Register

//------------------------------------------------------
// Watch-dog Timer
sfr WDTCNT = 0x8E;	// R   00H Watchdog Timer Counter Register
sfr WDTDR = 0x8E;	// W   FFH Watchdog Timer Data Register
sfr WDTCR = 0x8D;	// R/W 00H Watchdog Timer Control Register

//------------------------------------------------------
// Real Timer Clock and Calendar (RTCC)
#ifdef MAIN	// R/W 00H RTCC Control Low Register
volatile unsigned char xdata RTCCRL _at_ 0x10B0;
#else
extern volatile unsigned char xdata RTCCRL;
#endif

#ifdef MAIN	// R/W 00H RTCC Control High Register
volatile unsigned char xdata RTCCRH _at_ 0x10B1;
#else
extern volatile unsigned char xdata RTCCRH;
#endif

#ifdef MAIN	// R   00H RTCC Sub-counter Low Register
volatile unsigned char xdata RTCSCTL _at_ 0x10B2;
#else
extern volatile unsigned char xdata RTCSCTL;
#endif

#ifdef MAIN	// R   00H RTCC Sub-counter High Register
volatile unsigned char xdata RTCSCTH _at_ 0x10B3;
#else
extern volatile unsigned char xdata RTCSCTH;
#endif

#ifdef MAIN	// R/W 00H RTCC Time Error Correction Register
volatile unsigned char xdata RTCECR _at_ 0x10B4;
#else
extern volatile unsigned char xdata RTCECR;
#endif

#ifdef MAIN	// R/W 00H RTCC Second Counter Register
volatile unsigned char xdata RTCSEC _at_ 0x10B5;
#else
extern volatile unsigned char xdata RTCSEC;
#endif

#ifdef MAIN	// R/W 00H RTCC Minute Counter Register
volatile unsigned char xdata RTCMIN _at_ 0x10B6;
#else
extern volatile unsigned char xdata RTCMIN;
#endif

#ifdef MAIN	// R/W 12H RTCC Hour Counter Register
volatile unsigned char xdata RTCHR _at_ 0x10B7;
#else
extern volatile unsigned char xdata RTCHR;
#endif

#ifdef MAIN	// R/W 01H RTCC Day Counter Register
volatile unsigned char xdata RTCDAY _at_ 0x10B8;
#else
extern volatile unsigned char xdata RTCDAY;
#endif

#ifdef MAIN	// R/W 00H RTCC Week Counter Register
volatile unsigned char xdata RTCWK _at_ 0x10B9;
#else
extern volatile unsigned char xdata RTCWK;
#endif

#ifdef MAIN	// R/W 01H RTCC Month Counter Register
volatile unsigned char xdata RTCMTH _at_ 0x10BA;
#else
extern volatile unsigned char xdata RTCMTH;
#endif

#ifdef MAIN	// R/W 00H RTCC Year Counter Register
volatile unsigned char xdata RTCYR _at_ 0x10BB;
#else
extern volatile unsigned char xdata RTCYR;
#endif

#ifdef MAIN	// R/W 00H RTCC Alarm Minute Register
volatile unsigned char xdata RTCAMIN _at_ 0x10BC;
#else
extern volatile unsigned char xdata RTCAMIN;
#endif

#ifdef MAIN	// R/W 12H RTCC Alarm Hour Register
volatile unsigned char xdata RTCAHR _at_ 0x10BD;
#else
extern volatile unsigned char xdata RTCAHR;
#endif

#ifdef MAIN	// R/W 00H RTCC Alarm Week Register
volatile unsigned char xdata RTCAWK _at_ 0x10BE;
#else
extern volatile unsigned char xdata RTCAWK;
#endif


//------------------------------------------------------
// Timer 0
sfr T0CRH = 0xCB;	// R/W 00H Timer 0 Control High Register
sfr T0CRL = 0xCA;	// R/W 00H Timer 0 Control Low Register
sfr T0ADRH = 0xCD;	// R/W FFH Timer 0 A Data High Register
sfr T0ADRL = 0xCC;	// R/W FFH Timer 0 A Data Low Register
sfr T0BDRH = 0xCF;	// R/W FFH Timer 0 B Data High Register
sfr T0BDRL = 0xCE;	// R/W FFH Timer 0 B Data Low Register
#ifdef MAIN	// R   00H Timer 0 Capture Data High Register
volatile unsigned char xdata T0CAPH _at_ 0x1007;
#else
extern volatile unsigned char xdata T0CAPH;
#endif

#ifdef MAIN	// R   00H Timer 0 Capture Data Low Register
volatile unsigned char xdata T0CAPL _at_ 0x1006;
#else
extern volatile unsigned char xdata T0CAPL;
#endif


//------------------------------------------------------
// Timer 1
#ifdef MAIN	// R/W 00H Timer 1 Control High Register
volatile unsigned char xdata T1CRH _at_ 0x1009;
#else
extern volatile unsigned char xdata T1CRH;
#endif

#ifdef MAIN	// R/W 00H Timer 1 Control Low Register
volatile unsigned char xdata T1CRL _at_ 0x1008;
#else
extern volatile unsigned char xdata T1CRL;
#endif

#ifdef MAIN	// R/W FFH Timer 1 A Data High Register
volatile unsigned char xdata T1ADRH _at_ 0x100B;
#else
extern volatile unsigned char xdata T1ADRH;
#endif

#ifdef MAIN	// R/W FFH Timer 1 A Data Low Register
volatile unsigned char xdata T1ADRL _at_ 0x100A;
#else
extern volatile unsigned char xdata T1ADRL;
#endif

#ifdef MAIN	// R/W FFH Timer 1 B Data High Register
volatile unsigned char xdata T1BDRH _at_ 0x100D;
#else
extern volatile unsigned char xdata T1BDRH;
#endif

#ifdef MAIN	// R/W FFH Timer 1 B Data Low Register
volatile unsigned char xdata T1BDRL _at_ 0x100C;
#else
extern volatile unsigned char xdata T1BDRL;
#endif

#ifdef MAIN	// R   00H Timer 1 Capture Data High Register
volatile unsigned char xdata T1CAPH _at_ 0x100F;
#else
extern volatile unsigned char xdata T1CAPH;
#endif

#ifdef MAIN	// R   00H Timer 1 Capture Data Low Register
volatile unsigned char xdata T1CAPL _at_ 0x100E;
#else
extern volatile unsigned char xdata T1CAPL;
#endif


//------------------------------------------------------
// Timer 2
#ifdef MAIN	// R/W 00H Timer 2 Control High Register
volatile unsigned char xdata T2CRH _at_ 0x1011;
#else
extern volatile unsigned char xdata T2CRH;
#endif

#ifdef MAIN	// R/W 00H Timer 2 Control Low Register
volatile unsigned char xdata T2CRL _at_ 0x1010;
#else
extern volatile unsigned char xdata T2CRL;
#endif

#ifdef MAIN	// R/W FFH Timer 2 A Data High Register
volatile unsigned char xdata T2ADRH _at_ 0x1013;
#else
extern volatile unsigned char xdata T2ADRH;
#endif

#ifdef MAIN	// R/W FFH Timer 2 A Data Low Register
volatile unsigned char xdata T2ADRL _at_ 0x1012;
#else
extern volatile unsigned char xdata T2ADRL;
#endif

#ifdef MAIN	// R/W FFH Timer 2 B Data High Register
volatile unsigned char xdata T2BDRH _at_ 0x1015;
#else
extern volatile unsigned char xdata T2BDRH;
#endif

#ifdef MAIN	// R/W FFH Timer 2 B Data Low Register
volatile unsigned char xdata T2BDRL _at_ 0x1014;
#else
extern volatile unsigned char xdata T2BDRL;
#endif

#ifdef MAIN	// R   00H Timer 2 Capture Data High Register
volatile unsigned char xdata T2CAPH _at_ 0x1017;
#else
extern volatile unsigned char xdata T2CAPH;
#endif

#ifdef MAIN	// R   00H Timer 2 Capture Data Low Register
volatile unsigned char xdata T2CAPL _at_ 0x1016;
#else
extern volatile unsigned char xdata T2CAPL;
#endif


//------------------------------------------------------
// ADC 10bit
#ifdef MAIN	// R/W 00H A/D Converter Control High Register
volatile unsigned char xdata ADCCRH _at_ 0x93;
#else
extern volatile unsigned char xdata ADCCRH;
#endif

#ifdef MAIN	// R/W 00H A/D Converter Control Low Register
volatile unsigned char xdata ADCCRL _at_ 0x92;
#else
extern volatile unsigned char xdata ADCCRL;
#endif

#ifdef MAIN	// R   xxH A/D Converter Data High Register
volatile unsigned char xdata ADCDRH _at_ 0x95;
#else
extern volatile unsigned char xdata ADCDRH;
#endif

#ifdef MAIN	// R   xxH A/D Converter Data Low Register
volatile unsigned char xdata ADCDRL _at_ 0x94;
#else
extern volatile unsigned char xdata ADCDRL;
#endif


//------------------------------------------------------
// I2C
sfr I2C0CR = 0xEA;	// R/W 00H I2C 0 Control Register
sfr I2C0SR = 0xEB;	// R/W 00H I2C 0 Status Register
sfr I2C0SAR0 = 0xF6;	// R/W 00H I2C 0 Slave Address 0 Register
sfr I2C0SAR1 = 0xF7;	// R/W 00H I2C 0 Slave Address 1 Register
sfr I2C0DR = 0xEC;	// R/W 00H I2C 0 Data Register
sfr I2C0SDHR = 0xED;	// R/W 01H I2C 0 SDA Hold Time Register
sfr I2C0SCLR = 0xEE;	// R/W 3FH I2C 0 SCL Low Period Register
sfr I2C0SCHR = 0xEF;	// R/W 3FH I2C 0 SCL High Period Register

//------------------------------------------------------
// SPI
sfr SPI0SR = 0x9E;	// R/W 00H SPI 0 Status Register
sfr SPI0DR = 0x9D;	// R/W 00H SPI 0 Data Register
sfr SPI0CR = 0x9C;	// R/W 00H SPI 0 Control Register

//------------------------------------------------------
// LPUART
sfr LPUT0CR0 = 0xE2;	// R/W 00H LPUART 0 Control Register 0
sfr LPUT0CR1 = 0xE3;	// R/W 00H LPUART 0 Control Register 1
sfr LPUT0CR2 = 0xE4;	// R/W 00H LPUART 0 Control Register 2
sfr LPUT0CR3 = 0xE5;	// R/W 00H LPUART 0 Control Register 3
sfr LPUT0CR4 = 0xE6;	// R/W 00H LPUART 0 Control Register 4
sfr LPUT0IER = 0xE7;	// R/W 00H LPUART 0 Interrupt Enable Register
sfr LPUT0BCPH = 0xD3;	// R/W 00H LPUART 0 Baud Rate Compensation High Register
sfr LPUT0BCPL = 0xD2;	// R/W 00H LPUART 0 Baud Rate Compensation Low Register
sfr LPUT0RTDRH = 0xD5;	// R/W FFH LPUART 0 Receive Time Out Data High Register
sfr LPUT0RTDRL = 0xD4;	// R/W FFH LPUART 0 Receive Time Out Data Low Register
sfr LPUT0RCDR = 0xD6;	// R/W 00H LPUART 0 Receive Character Detection Data Register
sfr LPUT0DLY = 0xD7;	// R/W 00H LPUART 0 Tx Delay Time Data Register
sfr LPUT0ISRH = 0xDB;	// R/W 00H LPUART 0 Interrupt flag and Status High Register
sfr LPUT0ISRL = 0xDA;	// R/W 02H LPUART 0 Interrupt flag and Status Low Register
sfr LPUT0RDR = 0xDC;	// R   00H LPUART 0 Receive Data Register
sfr LPUT0TDR = 0xDD;	// R/W 00H LPUART 0 Transmit Data Register
sfr LPUT0BDR = 0xDE;	// R/W FFH LPUART 0 Baud Rate Data Register

//------------------------------------------------------
// CRC, Checksum
#ifdef MAIN	// R/W 00H Flash CRC Start Address High Register
volatile unsigned char xdata FCSARH _at_ 0x5050;
#else
extern volatile unsigned char xdata FCSARH;
#endif

#ifdef MAIN	// R/W 00H Flash CRC End Address High Register
volatile unsigned char xdata FCEARH _at_ 0x5051;
#else
extern volatile unsigned char xdata FCEARH;
#endif

#ifdef MAIN	// R/W 00H Flash CRC Start Address Middle Register
volatile unsigned char xdata FCSARM _at_ 0x5052;
#else
extern volatile unsigned char xdata FCSARM;
#endif

#ifdef MAIN	// R/W 00H Flash CRC End Address Middle Register
volatile unsigned char xdata FCEARM _at_ 0x5053;
#else
extern volatile unsigned char xdata FCEARM;
#endif

#ifdef MAIN	// R/W 00H Flash CRC Start Address Low Register
volatile unsigned char xdata FCSARL _at_ 0x5054;
#else
extern volatile unsigned char xdata FCSARL;
#endif

#ifdef MAIN	// R/W 00H Flash CRC End Address Low Register
volatile unsigned char xdata FCEARL _at_ 0x5055;
#else
extern volatile unsigned char xdata FCEARL;
#endif

#ifdef MAIN	// R/W 00H Flash CRC Control Register
volatile unsigned char xdata FCCR _at_ 0x5056;
#else
extern volatile unsigned char xdata FCCR;
#endif

#ifdef MAIN	// R   FFH Flash CRC Data High Register
volatile unsigned char xdata FCDRH _at_ 0x5057;
#else
extern volatile unsigned char xdata FCDRH;
#endif

#ifdef MAIN	// R   FFH Flash CRC Data Low Register
volatile unsigned char xdata FCDRL _at_ 0x5058;
#else
extern volatile unsigned char xdata FCDRL;
#endif

sfr FCDIN = 0x89;	// R/W 00H Flash CRC Data In Register

//------------------------------------------------------
// Power down
sfr PCON = 0x87;	// R/W 00H Power Control Register

//------------------------------------------------------
// LVI
sfr RSTFR = 0xE8;	// R/W 80H Reset Flag Register
sfr LVRCR = 0xD8;	// R/W 00H Low Voltage Reset Control Register
#ifdef MAIN	// R/W 00H LVR Write Identification Register
volatile unsigned char xdata LVRIDR _at_ 0x505F;
#else
extern volatile unsigned char xdata LVRIDR;
#endif

sfr LVICR = 0x86;	// R/W 00H Low Voltage Indicator Control Register

//------------------------------------------------------
// Flash : Code
sfr FSADRH = 0xFA;	// R/W 00H Flash Sector Address High Register
sfr FSADRM = 0xFB;	// R/W 00H Flash Sector Address Middle Register
sfr FSADRL = 0xFC;	// R/W 00H Flash Sector Address Low Register
sfr FIDR = 0xFD;	// R/W 00H Flash Identification Register
sfr FMCR = 0xFE;	// R/W 00H Flash Mode Control Register

//------------------------------------------------------
// Flash : Data
sfr DFSADRH = 0xF3;	// R/W 00H Data Flash Sector Address High Register
sfr DFSADRL = 0xF2;	// R/W 00H Data Flash Sector Address Low Register
sfr DFIDR = 0xF4;	// R/W 00H Data Flash Identification Register
sfr DFMCR = 0xF5;	// R/W 00H Data Flash Mode Control Register

//------------------------------------------------------
// Unique ID
#ifdef MAIN	// R   xxH Unique ID Register 0
volatile unsigned char xdata UNIQUEID0 _at_ 0x1060;
#else
extern volatile unsigned char xdata UNIQUEID0;
#endif

#ifdef MAIN	// R   xxH Unique ID Register 1
volatile unsigned char xdata UNIQUEID1 _at_ 0x1061;
#else
extern volatile unsigned char xdata UNIQUEID1;
#endif

#ifdef MAIN	// R   xxH Unique ID Register 2
volatile unsigned char xdata UNIQUEID2 _at_ 0x1062;
#else
extern volatile unsigned char xdata UNIQUEID2;
#endif

#ifdef MAIN	// R   xxH Unique ID Register 3
volatile unsigned char xdata UNIQUEID3 _at_ 0x1063;
#else
extern volatile unsigned char xdata UNIQUEID3;
#endif

#ifdef MAIN	// R   xxH Unique ID Register 4
volatile unsigned char xdata UNIQUEID4 _at_ 0x1064;
#else
extern volatile unsigned char xdata UNIQUEID4;
#endif

#ifdef MAIN	// R   xxH Unique ID Register 5
volatile unsigned char xdata UNIQUEID5 _at_ 0x1065;
#else
extern volatile unsigned char xdata UNIQUEID5;
#endif

#ifdef MAIN	// R   xxH Unique ID Register 6
volatile unsigned char xdata UNIQUEID6 _at_ 0x1066;
#else
extern volatile unsigned char xdata UNIQUEID6;
#endif

#ifdef MAIN	// R   xxH Unique ID Register 7
volatile unsigned char xdata UNIQUEID7 _at_ 0x1067;
#else
extern volatile unsigned char xdata UNIQUEID7;
#endif

#ifdef MAIN	// R   xxH Unique ID Register 8
volatile unsigned char xdata UNIQUEID8 _at_ 0x1068;
#else
extern volatile unsigned char xdata UNIQUEID8;
#endif

#ifdef MAIN	// R   xxH Unique ID Register 9
volatile unsigned char xdata UNIQUEID9 _at_ 0x1069;
#else
extern volatile unsigned char xdata UNIQUEID9;
#endif

#ifdef MAIN	// R   xxH Unique ID Register 10
volatile unsigned char xdata UNIQUEID10 _at_ 0x106A;
#else
extern volatile unsigned char xdata UNIQUEID10;
#endif

#ifdef MAIN	// R   xxH Unique ID Register 11
volatile unsigned char xdata UNIQUEID11 _at_ 0x106B;
#else
extern volatile unsigned char xdata UNIQUEID11;
#endif

#ifdef MAIN	// R   xxH Unique ID Register 12
volatile unsigned char xdata UNIQUEID12 _at_ 0x106C;
#else
extern volatile unsigned char xdata UNIQUEID12;
#endif

#ifdef MAIN	// R   xxH Unique ID Register 13
volatile unsigned char xdata UNIQUEID13 _at_ 0x106D;
#else
extern volatile unsigned char xdata UNIQUEID13;
#endif

#ifdef MAIN	// R   xxH Unique ID Register 14
volatile unsigned char xdata UNIQUEID14 _at_ 0x106E;
#else
extern volatile unsigned char xdata UNIQUEID14;
#endif

#ifdef MAIN	// R   xxH Unique ID Register 15
volatile unsigned char xdata UNIQUEID15 _at_ 0x106F;
#else
extern volatile unsigned char xdata UNIQUEID15;
#endif

#define SCCR_HFIRC_OSC      ((INT8U)0x00)

#endif								//_A96L116_

#define		cli()		do{IE &= ~0x80;}while(0)
#define		sei()		do{IE |= 0x80;}while(0)

