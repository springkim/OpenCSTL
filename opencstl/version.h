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

#if !defined(HG_3282159A01880257F6A4E53AEC354ACB6F7CF5BC34243136D0AE684B74FB1426_H)
#define HG_3282159A01880257F6A4E53AEC354ACB6F7CF5BC34243136D0AE684B74FB1426_H
#include "crossplatform.h"
#include <stdio.h>
static char *OPENCSTL_VERSION = "v1.4.3";

static char *opencstl_version(void) {
    return OPENCSTL_VERSION;
}


static char *opencstl_env(void) {
    static char __opencstl_env_str[256] = {0};
    snprintf(__opencstl_env_str, sizeof(__opencstl_env_str),
             "%s, %s, %s", OCSTL_OS_STR, OCSTL_CC_STR, OCSTL_C_VERSION_STR);
    return __opencstl_env_str;
}

#ifndef __VERSION__

#if defined(OCSTL_CC_TCC)
#define __VERSION__ "TCC Compiler"
#elif defined(OCSTL_CC_MSVC)

#if   _MSC_VER >= 1960
#define __VERSION__ "VS20xx"
#elif _MSC_VER >= 1950
#define __VERSION__ "VS2026"
#elif _MSC_VER >= 1930
#define __VERSION__ "VS2022"
#elif _MSC_VER >= 1920
#define __VERSION__ "VS2019"
#elif _MSC_VER >= 1910
#define __VERSION__ "VS2017"
#elif _MSC_VER >= 1900
#define __VERSION__ "VS2015"
#else
#define __VERSION__ "VSxxxx"
#endif

#elif defined(OCSTL_CC_POCC)
#define __VERSION__ "POCC Compiler"
#endif

#endif


#endif