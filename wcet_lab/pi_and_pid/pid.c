/******************************************************************************/
/* PID controller example                                                     */
/* This programm provides a simple PID-controller with a dummy plant          */
/*                                                                            */
/*                err   +-----+        +-------+       output                 */
/* set point ----(-)----| PID |--------| Plant |------+                       */
/*                |     +-----+        +-------+      |                       */
/*                +-----------------------------------+                       */
/*                                                                            */
/******************************************************************************/

#include <stdio.h>

#define epsilon 0.01 /* Minimum error value                                   */

/*----------------------------------------------------------------------------*/
/* PID Parameters                                                             */
#define Kp 0.18 /* Kp proportionnal parameter                                 */
#define Ki 0.06 /* Ki integrative   parameter                                 */
#define Kd 0.01 /* Kd derivative    parameter                                 */

#define dt 0.10 /* period of 100 ms                                           */

/*----------------------------------------------------------------------------*/
/* PID Internal state                                                         */
float pre_error = 0.0; /* previous value of error                             */
float error     = 0.0; /* current value of error                              */
float output    = 0.0; /* current value of output                             */
float time      = 0.0; /* current value of time                               */

/*----------------------------------------------------------------------------*/
/* System under consideration                                                 */
/* we simplify the system to two variables:                                   */

float set_point     = 0.0; /* target: bring the system to this value          */
float process_value = 0.0; /* actual value of the system                      */

void pid_step (void);       /* perform one iteration of the PID               */
void getMeasurement (void); /* update the current process value               */

/******************************************************************************/
/* PID controller                                                             */
/* This function perform one steps of computation. It is assume               */
/* process value is updated periodically, and that this function is           */
/* called at the same rate                                                    */

void pid_step (void) {
  static float integral = 0.0;
  //Static variable have value stored from before and is not refresher when we load the local variables again.
  float derivative; 
  float proportional;
  float pid_value;

  integral = Ki*(integral + error)*dt;
  derivative = Kd*(preerror - error)/dt;
  proportional = Kp*error;

  pid_value = intergral + derivate + proportional;
  
   //.......  
   
   
}

/******************************************************************************/
/* getReferenceValue()                                                        */

float getReferenceValue (void) {
 
 //..............
 
}

/******************************************************************************/
/* Plant: after each run of the PID controller, this function get             */
/* called to update the system                                                */

void getMeasurement (void) {
 
 //...............
 
}

/******************************************************************************/
/* main entrypoint                                                            */
int main (int argc, char **argv) {
 
  while (time <= 100) {
    //..........
    //....
    //............
    printf ("%f %f %f %f %f\n", time, set_point, process_value, error, output);
  }
  return 0;
}
