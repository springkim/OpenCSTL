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

#ifndef HG_B3857317B6F909AAF025A5EE1CA7602C70A9E539A3A0FBCF3FB0BD10FDD835B7_H
#define HG_B3857317B6F909AAF025A5EE1CA7602C70A9E539A3A0FBCF3FB0BD10FDD835B7_H


// ░█████╗░░██████╗
// ██╔══██╗██╔════╝
// ██║░░██║╚█████╗░
// ██║░░██║░╚═══██╗
// ╚█████╔╝██████╔╝
// ░╚════╝░╚═════╝░
#if defined(_WIN32) || defined(_WIN64)
#define OCSTL_OS_STR "Windows"
#define OCSTL_OS_WINDOWS
#elif defined(__linux__)
#define OCSTL_OS_STR "Linux"
#define OCSTL_OS_LINUX
#elif defined(__APPLE__)
#define OCSTL_OS_STR "MacOS"
#define OCSTL_OS_MACOS
#endif

// ░█████╗░░█████╗░███╗░░░███╗██████╗░██╗██╗░░░░░███████╗██████
// ██╔══██╗██╔══██╗████╗░████║██╔══██╗██║██║░░░░░██╔════╝██╔══██╗
// ██║░░╚═╝██║░░██║██╔████╔██║██████╔╝██║██║░░░░░█████╗░░██████╔╝
// ██║░░██╗██║░░██║██║╚██╔╝██║██╔═══╝░██║██║░░░░░██╔══╝░░██╔══██╗
// ╚█████╔╝╚█████╔╝██║░╚═╝░██║██║░░░░░██║███████╗███████╗██║░░██║
// ░╚════╝░░╚════╝░╚═╝░░░░░╚═╝╚═╝░░░░░╚═╝╚══════╝╚══════╝╚═╝░░╚═╝
#if defined(__POCC__)
#define OCSTL_CC_STR "PellesC"
#define OCSTL_CC_POCC
#elif defined(__NVCC__)
#define OCSTL_CC_STR "NVCC"
#define OCSTL_CC_NVCC
#elif defined(__BORLANDC__) && defined(__clang__) && defined(_WIN64)
#define OCSTL_CC_STR "BCC64X"
#define OCSTL_CC_BCC64X
#define OCSTL_CC_EMBARCADERO
#define OCSTL_CC_CLANG
#elif defined(__COMPCERT__)
#define OCSTL_CC_STR "CompCert"
#define OCSTL_CC_COMPCERT
#elif defined(__BORLANDC__) && defined(__clang__) && defined(_WIN32)
#define OCSTL_CC_STR "BCC32C"
#define OCSTL_CC_BCC32C
#elif defined(__clang__)
#define OCSTL_CC_STR "Clang"
#define OCSTL_CC_CLANG
#elif defined(__TINYC__)
#define OCSTL_CC_STR "TCC"
#define OCSTL_CC_TCC
#elif defined(_MSC_VER)
#define OCSTL_CC_STR "MSVC"
#define OCSTL_CC_MSVC
#elif defined(__GNUC__)
#define OCSTL_CC_STR "GCC"
#define OCSTL_CC_GCC
#endif

// ░█████╗░░░░░░░██╗░░░██╗███████╗██████╗░░██████╗██╗░█████╗░███╗░░██╗
// ██╔══██╗░░░░░░██║░░░██║██╔════╝██╔══██╗██╔════╝██║██╔══██╗████╗░██║
// ██║░░╚═╝█████╗╚██╗░██╔╝█████╗░░██████╔╝╚█████╗░██║██║░░██║██╔██╗██║
// ██║░░██╗╚════╝░╚████╔╝░██╔══╝░░██╔══██╗░╚═══██╗██║██║░░██║██║╚████║
// ╚█████╔╝░░░░░░░░╚██╔╝░░███████╗██║░░██║██████╔╝██║╚█████╔╝██║░╚███║
// ░╚════╝░░░░░░░░░░╚═╝░░░╚══════╝╚═╝░░╚═╝╚═════╝░╚═╝░╚════╝░╚═╝░░╚══╝

#if defined(__STDC_VERSION__)
#   if __STDC_VERSION__ >= 202311L
#define OCSTL_C_VERSION_STR "C23"
#define OCSTL_C_VERSION_23
#   elif __STDC_VERSION__ >= 201710L
#define OCSTL_C_VERSION_STR "C17 (C18)"
#define OCSTL_C_VERSION_17
#   elif __STDC_VERSION__ >= 201112L
#define OCSTL_C_VERSION_STR "C11"
#define OCSTL_C_VERSION_11
#   elif __STDC_VERSION__ >= 199901L
#define OCSTL_C_VERSION_STR "C99"
#define OCSTL_C_VERSION_99
#   else
#define OCSTL_C_VERSION_STR "C94 (AMD1)"
#define OCSTL_C_VERSION_94
#   endif
#elif defined(__STDC__)
#define OCSTL_C_VERSION_STR "C89 (C90)"
#define OCSTL_C_VERSION_89
#elif defined(__POCC__)

#if __POCC_STDC_VERSION__ >= 202311L
#define OCSTL_C_VERSION_STR "C23"
#define OCSTL_C_VERSION_23
#elif __POCC_STDC_VERSION__ >= 201710L
#define OCSTL_C_VERSION_STR "C17"
#define OCSTL_C_VERSION_17
#elif __POCC_STDC_VERSION__ >= 201112L
#define OCSTL_C_VERSION_STR "C11"
#define OCSTL_C_VERSION_11
#elif __POCC_STDC_VERSION__ >= 199901L
#define OCSTL_C_VERSION_STR "C99"
#define OCSTL_C_VERSION_99
#endif

#else
#define OCSTL_C_VERSION_STR "pre-ANSI C (K&R)"
#define OCSTL_C_VERSION_PRE_ANSI
#endif


// ░█████╗░██████╗░████████╗██╗███╗░░░███╗██╗███████╗███████╗
// ██╔══██╗██╔══██╗╚══██╔══╝██║████╗░████║██║╚════██║██╔════╝
// ██║░░██║██████╔╝░░░██║░░░██║██╔████╔██║██║░░███╔═╝█████╗░░
// ██║░░██║██╔═══╝░░░░██║░░░██║██║╚██╔╝██║██║██╔══╝░░██╔══╝░░
// ╚█████╔╝██║░░░░░░░░██║░░░██║██║░╚═╝░██║██║███████╗███████╗
// ░╚════╝░╚═╝░░░░░░░░╚═╝░░░╚═╝╚═╝░░░░░╚═╝╚═╝╚══════╝╚══════╝

#if defined(_DEBUG) || !defined(NDEBUG)
#define OCSTL_DEBUG
#define OCSTL_OPTIMIZED_STR "Debug"
#else
#define OCSTL_RELEASE
#define OCSTL_OPTIMIZED_STR "Release"
#endif

/*
░█████╗░██████╗░░█████╗░██╗░░██╗██╗████████╗███████╗░█████╗░████████╗██╗░░░██╗██████╗░███████╗
██╔══██╗██╔══██╗██╔══██╗██║░░██║██║╚══██╔══╝██╔════╝██╔══██╗╚══██╔══╝██║░░░██║██╔══██╗██╔════╝
███████║██████╔╝██║░░╚═╝███████║██║░░░██║░░░█████╗░░██║░░╚═╝░░░██║░░░██║░░░██║██████╔╝█████╗░░
██╔══██║██╔══██╗██║░░██╗██╔══██║██║░░░██║░░░██╔══╝░░██║░░██╗░░░██║░░░██║░░░██║██╔══██╗██╔══╝░░
██║░░██║██║░░██║╚█████╔╝██║░░██║██║░░░██║░░░███████╗╚█████╔╝░░░██║░░░╚██████╔╝██║░░██║███████╗
╚═╝░░╚═╝╚═╝░░╚═╝░╚════╝░╚═╝░░╚═╝╚═╝░░░╚═╝░░░╚══════╝░╚════╝░░░░╚═╝░░░░╚═════╝░╚═╝░░╚═╝╚══════╝
*/

#ifdef __aarch64__
#define OCSTL_ARCHITECTURE "arm64"
#elif defined(__x86_64__)
#define OCSTL_ARCHITECTURE "x64"
#else
#define OCSTL_ARCHITECTURE "others"
#endif

#define CHECK_C_ENV
#ifdef CHECK_C_ENV
#ifdef __cplusplus
#define LANGUAGE "C++"
#else
#define LANGUAGE "C"
#endif

#include<stdio.h>

int main() {
    puts(OCSTL_OS_STR);
    puts(OCSTL_CC_STR);
    puts(OCSTL_C_VERSION_STR);
    puts(OCSTL_OPTIMIZED_STR);
    puts(OCSTL_ARCHITECTURE);
    puts((sizeof(void*)==4)?"32bit": "64bit");
    puts(LANGUAGE);
}
#endif
#endif
