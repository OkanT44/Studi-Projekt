//
// Academic License - for use in teaching, academic research, and meeting
// course requirements at degree granting institutions only.  Not for
// government, commercial, or other organizational use.
//
// File: ert_main.cpp
//
// Code generated for Simulink model 'Spurerkennung'.
//
// Model version                  : 1.768
// Simulink Coder version         : 9.1 (R2019a) 23-Nov-2018
// C/C++ source code generated on : Fri Feb  4 18:44:24 2022
//
// Target selection: ert.tlc
// Embedded hardware selection: ARM Compatible->ARM 64-bit (LP64)
// Code generation objective: Execution efficiency
// Validation result: Not run
//
#include <stdio.h>
#include <stdlib.h>
#include "Spurerkennung.h"
#include "Spurerkennung_private.h"
#include "limits.h"
#include "linuxinitialize.h"
#include "rt_nonfinite.h"
#include "rtwtypes.h"
#define UNUSED(x) x = x

static ros_topModelClass Spurerkennung_Obj;  // Instance of model class

#define NAMELEN 16

// Function prototype declaration
void               exitFcn(int sig);
void *             terminateTask(void *arg);
void *             baseRateTask(void *arg);
void *             subrateTask(void *arg);
volatile boolean_T stopRequested = false;
volatile boolean_T runModel      = true;
sem_t              stopSem;
sem_t              baserateTaskSem;
pthread_t          schedulerThread;
pthread_t          baseRateThread;
void *             threadJoinStatus;
int                terminatingmodel = 0;
void *             baseRateTask(void *arg) {
  runModel = (rtmGetErrorStatus(Spurerkennung_Obj.getRTM()) == (NULL));
  while (runModel) {
    sem_wait(&baserateTaskSem);
    Spurerkennung_Obj.step();

    // Get model outputs here
    stopRequested =
        !((rtmGetErrorStatus(Spurerkennung_Obj.getRTM()) == (NULL)));
    runModel = !stopRequested;
  }

  runModel = 0;
  terminateTask(arg);
  pthread_exit((void *)0);
  return NULL;
}

void exitFcn(int sig) {
  UNUSED(sig);
  rtmSetErrorStatus(Spurerkennung_Obj.getRTM(), "stopping the model");
}

void *terminateTask(void *arg) {
  UNUSED(arg);
  terminatingmodel = 1;

  { runModel = 0; }

  // Disable rt_OneStep() here

  // Terminate model
  Spurerkennung_Obj.terminate();
  sem_post(&stopSem);
  return NULL;
}

int main(int argc, char **argv) {
  UNUSED(argc);
  UNUSED(argv);
  void slros_node_init(int argc, char **argv);
  slros_node_init(argc, argv);
  rtmSetErrorStatus(Spurerkennung_Obj.getRTM(), 0);

  // Initialize model
  Spurerkennung_Obj.initialize();

  // Call RTOS Initialization function
  myRTOSInit(0.01, 0);

  // Wait for stop semaphore
  sem_wait(&stopSem);

#if (MW_NUMBER_TIMER_DRIVEN_TASKS > 0)

  {
    int i;
    for (i = 0; i < MW_NUMBER_TIMER_DRIVEN_TASKS; i++) {
      CHECK_STATUS(sem_destroy(&timerTaskSem[i]), 0, "sem_destroy");
    }
  }

#endif

  return 0;
}

//
// File trailer for generated code.
//
// [EOF]
//
