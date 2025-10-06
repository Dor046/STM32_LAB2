/*
 * software_timer.h
 *
 *  Created on: Oct 7, 2025
 *      Author: User
 */

#ifndef INC_SOFTWARE_TIMER_H_
#define INC_SOFTWARE_TIMER_H_

//EX1=========================
extern int timer1_flag;
void setTimer1(int duration);
void timerRun();
void display7SEG (int num);

//EX2=========================
extern int timer2_flag;
extern int currentDigit;
void setTimer2(int duration);

//EX3=========================
extern const int MAX_LED;
extern int index_led;
extern int led_buffer[4];
void update7SEG(int index);

//EX5=========================
extern int hour;
extern int minute;
extern int second;
void updateClockBuffer();
#endif /* INC_SOFTWARE_TIMER_H_ */

