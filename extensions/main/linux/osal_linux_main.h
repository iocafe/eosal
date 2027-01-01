/**

  @file    main/linux/osal_linux_main.h
  @brief   Linux process entry point function.
  @author  Pekka Lehtikoski
  @version 1.0
  @date    26.4.2021

  This OSAL main process entry point header file.

  Copyright 2021 Pekka Lehtikoski. This file is part of the eosal and shall only be used,
  modified, and distributed under the terms of the project licensing. By continuing to use, modify,
  or distribute this file you indicate that you have read the license and understand and accept
  it fully.

****************************************************************************************************
*/
#pragma once
#ifndef OSAL_LINUX_MAIN_H_
#define OSAL_LINUX_MAIN_H_
#include "eosalx.h"
#ifdef OSAL_LINUX

/* Prototype of operating system specific entry point code.
 */
int eosal_entry(
    int argc,
    char **argv);

/* Macro to generate C main() function code.
 */
#define EOSAL_C_MAIN  \
    OSAL_C_HEADER_BEGINS \
    int main(int c, char **v) {return eosal_entry((c), (v)); } \
    OSAL_C_HEADER_ENDS

#endif
#endif
