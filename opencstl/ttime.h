//
//  IMPORTANT: READ BEFORE DOWNLOADING, COPYING, INSTALLING OR USING.
//
//  By downloading, copying, installing or using the software you agree to this license.
//  If you do not agree to this license, do not download, install,
//  copy or use the software.
//
//
//                               License Agreement
//                Open Source C Container Library like STL in C++
//
//               Copyright (C) 2026, Kim Bomm, all rights reserved.
//
// Third party copyrights are property of their respective owners.
//
// Redistribution and use in source and binary forms, with or without modification,
// are permitted provided that the following conditions are met:
//
//   * Redistribution's of source code must retain the above copyright notice,
//     this list of conditions and the following disclaimer.
//
//   * Redistribution's in binary form must reproduce the above copyright notice,
//     this list of conditions and the following disclaimer in the documentation
//     and/or other materials provided with the distribution.
//
//   * The name of the copyright holders may not be used to endorse or promote products
//     derived from this software without specific prior written permission.
//
// This software is provided by the copyright holders and contributors "as is" and
// any express or implied warranties, including, but not limited to, the implied
// warranties of merchantability and fitness for a particular purpose are disclaimed.
// loss of use, data, or profits; or business interruption) however caused
// and on any theory of liability, whether in contract, strict liability,
// or tort (including negligence or otherwise) arising in any way out of
// the use of this software, even if advised of the possibility of such damage.
//
#pragma once
#if !defined(HG_A1170DE02D1586974502913B9A22BCD0BF76B2551E53583764290C33DA38A9E7_H)
#define HG_A1170DE02D1586974502913B9A22BCD0BF76B2551E53583764290C33DA38A9E7_H

#include "crossplatform.h"
#include <stdio.h>

#if defined(OCSTL_OS_WINDOWS) && (defined(OCSTL_CC_MSVC) || defined(OCSTL_CC_TCC) || \
    defined(OCSTL_CC_CLANG) || defined(OCSTL_CC_POCC) || defined(OCSTL_CC_NVCC))

#if defined(OCSTL_CC_MSVC)
#include <winnt.h>
#include <profileapi.h>
#include <synchapi.h>
#else
#include <windows.h>
#endif


static void tsleep(double ms) {
    Sleep((DWORD)(ms + 0.5));
}
static double ttime(void) {
    LARGE_INTEGER freq, counter;
    QueryPerformanceFrequency(&freq);
    QueryPerformanceCounter(&counter);
    return (double) counter.QuadPart * 1000.0 / (double) freq.QuadPart;
}

#else  /* MinGW / GCC / TinyC / 기타 POSIX */

#include <sys/time.h>
#include <time.h>
#include <errno.h>


static void tsleep(double ms) {

#if defined(__MINGW32__) && defined(__aarch64__)
    Sleep((DWORD)(ms + 0.5));
#else
    struct timespec req, rem;
    req.tv_sec = (time_t) (ms / 1000.0);
    req.tv_nsec = (long) ((ms - (double) req.tv_sec * 1000.0) * 1000000.0);
    while (nanosleep(&req, &rem) == -1 && errno == EINTR)
        req = rem; /* 남은 시간만큼 다시 대기 */
#endif
}

static double ttime(void) {
    struct timeval tv;
    gettimeofday(&tv, NULL);
    return (double) tv.tv_sec * 1000.0 + (double) tv.tv_usec / 1000.0;
}

#endif


// ░█████╗░██╗░░██╗██████╗░░█████╗░███╗░░██╗░█████╗░
// ██╔══██╗██║░░██║██╔══██╗██╔══██╗████╗░██║██╔══██╗
// ██║░░╚═╝███████║██████╔╝██║░░██║██╔██╗██║██║░░██║
// ██║░░██╗██╔══██║██╔══██╗██║░░██║██║╚████║██║░░██║
// ╚█████╔╝██║░░██║██║░░██║╚█████╔╝██║░╚███║╚█████╔╝
// ░╚════╝░╚═╝░░╚═╝╚═╝░░╚═╝░╚════╝░╚═╝░░╚══╝░╚════╝░

typedef double (*ttime_func)(void);

typedef void (*sleep_func)(double);

typedef struct CHRONO {
    ttime_func now;
    sleep_func sleep;
} CHRONO;

static CHRONO chrono = {
    ttime,
    tsleep,
};

#endif
