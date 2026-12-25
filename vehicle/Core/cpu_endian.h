/**
 * @file cpu_endian.h
 * @brief Byte order conversion
 *
 * @section License
 *
 * SPDX-License-Identifier: GPL-2.0-or-later
 *
 * Copyright (C) 2010-2022 Oryx Embedded SARL. All rights reserved.
 *
 * This program is free software; you can redistribute it and/or
 * modify it under the terms of the GNU General Public License
 * as published by the Free Software Foundation; either version 2
 * of the License, or (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, write to the Free Software Foundation,
 * Inc., 51 Franklin Street, Fifth Floor, Boston, MA  02110-1301, USA.
 *
 * @author Oryx Embedded SARL (www.oryx-embedded.com)
 * @version 2.1.8
 **/

#ifndef _CPU_ENDIAN_H
#define _CPU_ENDIAN_H

//Dependencies
#include "Platform_Types.h"

//Load unaligned 16-bit integer (little-endian encoding)
#define LOAD16LE(p) ( \
   ((uint16)(((uint8 *)(p))[0]) << 0) | \
   ((uint16)(((uint8 *)(p))[1]) << 8))

//Load unaligned 16-bit integer (big-endian encoding)
#define LOAD16BE(p) ( \
   ((uint16)(((uint8 *)(p))[0]) << 8) | \
   ((uint16)(((uint8 *)(p))[1]) << 0))

//Load unaligned 24-bit integer (little-endian encoding)
#define LOAD24LE(p) ( \
   ((uint32)(((uint8 *)(p))[0]) << 0)| \
   ((uint32)(((uint8 *)(p))[1]) << 8) | \
   ((uint32)(((uint8 *)(p))[2]) << 16))

//Load unaligned 24-bit integer (big-endian encoding)
#define LOAD24BE(p) ( \
   ((uint32)(((uint8 *)(p))[0]) << 16) | \
   ((uint32)(((uint8 *)(p))[1]) << 8) | \
   ((uint32)(((uint8 *)(p))[2]) << 0))

//Load unaligned 32-bit integer (little-endian encoding)
#define LOAD32LE(p) ( \
   ((uint32)(((uint8 *)(p))[0]) << 0) | \
   ((uint32)(((uint8 *)(p))[1]) << 8) | \
   ((uint32)(((uint8 *)(p))[2]) << 16) | \
   ((uint32)(((uint8 *)(p))[3]) << 24))

//Load unaligned 32-bit integer (big-endian encoding)
#define LOAD32BE(p) ( \
   ((uint32)(((uint8 *)(p))[0]) << 24) | \
   ((uint32)(((uint8 *)(p))[1]) << 16) | \
   ((uint32)(((uint8 *)(p))[2]) << 8) | \
   ((uint32)(((uint8 *)(p))[3]) << 0))

//Load unaligned 48-bit integer (little-endian encoding)
#define LOAD48LE(p) ( \
   ((uint64)(((uint8 *)(p))[0]) << 0) | \
   ((uint64)(((uint8 *)(p))[1]) << 8) | \
   ((uint64)(((uint8 *)(p))[2]) << 16) | \
   ((uint64)(((uint8 *)(p))[3]) << 24) | \
   ((uint64)(((uint8 *)(p))[4]) << 32) | \
   ((uint64)(((uint8 *)(p))[5]) << 40)

//Load unaligned 48-bit integer (big-endian encoding)
#define LOAD48BE(p) ( \
   ((uint64)(((uint8 *)(p))[0]) << 40) | \
   ((uint64)(((uint8 *)(p))[1]) << 32) | \
   ((uint64)(((uint8 *)(p))[2]) << 24) | \
   ((uint64)(((uint8 *)(p))[3]) << 16) | \
   ((uint64)(((uint8 *)(p))[4]) << 8) | \
   ((uint64)(((uint8 *)(p))[5]) << 0))

//Load unaligned 64-bit integer (little-endian encoding)
#define LOAD64LE(p) ( \
   ((uint64)(((uint8 *)(p))[0]) << 0) | \
   ((uint64)(((uint8 *)(p))[1]) << 8) | \
   ((uint64)(((uint8 *)(p))[2]) << 16) | \
   ((uint64)(((uint8 *)(p))[3]) << 24) | \
   ((uint64)(((uint8 *)(p))[4]) << 32) | \
   ((uint64)(((uint8 *)(p))[5]) << 40) | \
   ((uint64)(((uint8 *)(p))[6]) << 48) | \
   ((uint64)(((uint8 *)(p))[7]) << 56))

//Load unaligned 64-bit integer (big-endian encoding)
#define LOAD64BE(p) ( \
   ((uint64)(((uint8 *)(p))[0]) << 56) | \
   ((uint64)(((uint8 *)(p))[1]) << 48) | \
   ((uint64)(((uint8 *)(p))[2]) << 40) | \
   ((uint64)(((uint8 *)(p))[3]) << 32) | \
   ((uint64)(((uint8 *)(p))[4]) << 24) | \
   ((uint64)(((uint8 *)(p))[5]) << 16) | \
   ((uint64)(((uint8 *)(p))[6]) << 8) | \
   ((uint64)(((uint8 *)(p))[7]) << 0))

//Store unaligned 16-bit integer (little-endian encoding)
#define STORE16LE(a, p) \
   ((uint8 *)(p))[0] = ((uint16)(a) >> 0) & 0xFFU, \
   ((uint8 *)(p))[1] = ((uint16)(a) >> 8) & 0xFFU

//Store unaligned 16-bit integer (big-endian encoding)
#define STORE16BE(a, p) \
   ((uint8 *)(p))[0] = ((uint16)(a) >> 8) & 0xFFU, \
   ((uint8 *)(p))[1] = ((uint16)(a) >> 0) & 0xFFU

//Store unaligned 24-bit integer (little-endian encoding)
#define STORE24LE(a, p) \
   ((uint8 *)(p))[0] = ((uint32)(a) >> 0) & 0xFFU, \
   ((uint8 *)(p))[1] = ((uint32)(a) >> 8) & 0xFFU, \
   ((uint8 *)(p))[2] = ((uint32)(a) >> 16) & 0xFFU

//Store unaligned 24-bit integer (big-endian encoding)
#define STORE24BE(a, p) \
   ((uint8 *)(p))[0] = ((uint32)(a) >> 16) & 0xFFU, \
   ((uint8 *)(p))[1] = ((uint32)(a) >> 8) & 0xFFU, \
   ((uint8 *)(p))[2] = ((uint32)(a) >> 0) & 0xFFU

//Store unaligned 32-bit integer (little-endian encoding)
#define STORE32LE(a, p) \
   ((uint8 *)(p))[0] = ((uint32)(a) >> 0) & 0xFFU, \
   ((uint8 *)(p))[1] = ((uint32)(a) >> 8) & 0xFFU, \
   ((uint8 *)(p))[2] = ((uint32)(a) >> 16) & 0xFFU, \
   ((uint8 *)(p))[3] = ((uint32)(a) >> 24) & 0xFFU

//Store unaligned 32-bit integer (big-endian encoding)
#define STORE32BE(a, p) \
   ((uint8 *)(p))[0] = ((uint32)(a) >> 24) & 0xFFU, \
   ((uint8 *)(p))[1] = ((uint32)(a) >> 16) & 0xFFU, \
   ((uint8 *)(p))[2] = ((uint32)(a) >> 8) & 0xFFU, \
   ((uint8 *)(p))[3] = ((uint32)(a) >> 0) & 0xFFU

//Store unaligned 48-bit integer (little-endian encoding)
#define STORE48LE(a, p) \
   ((uint8 *)(p))[0] = ((uint64)(a) >> 0) & 0xFFU, \
   ((uint8 *)(p))[1] = ((uint64)(a) >> 8) & 0xFFU, \
   ((uint8 *)(p))[2] = ((uint64)(a) >> 16) & 0xFFU, \
   ((uint8 *)(p))[3] = ((uint64)(a) >> 24) & 0xFFU, \
   ((uint8 *)(p))[4] = ((uint64)(a) >> 32) & 0xFFU, \
   ((uint8 *)(p))[5] = ((uint64)(a) >> 40) & 0xFFU,

//Store unaligned 48-bit integer (big-endian encoding)
#define STORE48BE(a, p) \
   ((uint8 *)(p))[0] = ((uint64)(a) >> 40) & 0xFFU, \
   ((uint8 *)(p))[1] = ((uint64)(a) >> 32) & 0xFFU, \
   ((uint8 *)(p))[2] = ((uint64)(a) >> 24) & 0xFFU, \
   ((uint8 *)(p))[3] = ((uint64)(a) >> 16) & 0xFFU, \
   ((uint8 *)(p))[4] = ((uint64)(a) >> 8) & 0xFFU, \
   ((uint8 *)(p))[5] = ((uint64)(a) >> 0) & 0xFFU

//Store unaligned 64-bit integer (little-endian encoding)
#define STORE64LE(a, p) \
   ((uint8 *)(p))[0] = ((uint64)(a) >> 0) & 0xFFU, \
   ((uint8 *)(p))[1] = ((uint64)(a) >> 8) & 0xFFU, \
   ((uint8 *)(p))[2] = ((uint64)(a) >> 16) & 0xFFU, \
   ((uint8 *)(p))[3] = ((uint64)(a) >> 24) & 0xFFU, \
   ((uint8 *)(p))[4] = ((uint64)(a) >> 32) & 0xFFU, \
   ((uint8 *)(p))[5] = ((uint64)(a) >> 40) & 0xFFU, \
   ((uint8 *)(p))[6] = ((uint64)(a) >> 48) & 0xFFU, \
   ((uint8 *)(p))[7] = ((uint64)(a) >> 56) & 0xFFU

//Store unaligned 64-bit integer (big-endian encoding)
#define STORE64BE(a, p) \
   ((uint8 *)(p))[0] = ((uint64)(a) >> 56) & 0xFFU, \
   ((uint8 *)(p))[1] = ((uint64)(a) >> 48) & 0xFFU, \
   ((uint8 *)(p))[2] = ((uint64)(a) >> 40) & 0xFFU, \
   ((uint8 *)(p))[3] = ((uint64)(a) >> 32) & 0xFFU, \
   ((uint8 *)(p))[4] = ((uint64)(a) >> 24) & 0xFFU, \
   ((uint8 *)(p))[5] = ((uint64)(a) >> 16) & 0xFFU, \
   ((uint8 *)(p))[6] = ((uint64)(a) >> 8) & 0xFFU, \
   ((uint8 *)(p))[7] = ((uint64)(a) >> 0) & 0xFFU

//Swap a 16-bit integer
#define SWAPINT16(x) ( \
   (((uint16)(x) & 0x00FFU) << 8) | \
   (((uint16)(x) & 0xFF00U) >> 8))

//Swap a 32-bit integer
#define SWAPINT32(x) ( \
   (((uint32)(x) & 0x000000FFUL) << 24) | \
   (((uint32)(x) & 0x0000FF00UL) << 8) | \
   (((uint32)(x) & 0x00FF0000UL) >> 8) | \
   (((uint32)(x) & 0xFF000000UL) >> 24))

//Swap a 64-bit integer
#define SWAPINT64(x) ( \
   (((uint64)(x) & 0x00000000000000FFULL) << 56) | \
   (((uint64)(x) & 0x000000000000FF00ULL) << 40) | \
   (((uint64)(x) & 0x0000000000FF0000ULL) << 24) | \
   (((uint64)(x) & 0x00000000FF000000ULL) << 8) | \
   (((uint64)(x) & 0x000000FF00000000ULL) >> 8) | \
   (((uint64)(x) & 0x0000FF0000000000ULL) >> 24) | \
   (((uint64)(x) & 0x00FF000000000000ULL) >> 40) | \
   (((uint64)(x) & 0xFF00000000000000ULL) >> 56))

//Big-endian machine?
#if (CPU_BYTE_ORDER == HIGH_BYTE_FIRST)

//Host byte order to network byte order
#define HTONS(value) (value)
#define HTONL(value) (value)
#define HTONLL(value) (value)
#define htons(value) ((uint16) (value))
#define htonl(value) ((uint32) (value))
#define htonll(value) ((uint64) (value))

//Network byte order to host byte order
#define NTOHS(value) (value)
#define NTOHL(value) (value)
#define NTOHLL(value) (value)
#define ntohs(value) ((uint16) (value))
#define ntohl(value) ((uint32) (value))
#define ntohll(value) ((uint64) (value))

//Host byte order to little-endian byte order
#define HTOLE16(value) SWAPINT16(value)
#define HTOLE32(value) SWAPINT32(value)
#define HTOLE64(value) SWAPINT64(value)
#define htole16(value) swapInt16((uint16) (value))
#define htole32(value) swapInt32((uint32) (value))
#define htole64(value) swapInt64((uint64) (value))

//Little-endian byte order to host byte order
#define LETOH16(value) SWAPINT16(value)
#define LETOH32(value) SWAPINT32(value)
#define LETOH64(value) SWAPINT64(value)
#define letoh16(value) swapInt16((uint16) (value))
#define letoh32(value) swapInt32((uint32) (value))
#define letoh64(value) swapInt64((uint64) (value))

//Host byte order to big-endian byte order
#define HTOBE16(value) (value)
#define HTOBE32(value) (value)
#define HTOBE64(value) (value)
#define htobe16(value) ((uint16) (value))
#define htobe32(value) ((uint32) (value))
#define htobe64(value) ((uint64) (value))

//Big-endian byte order to host byte order
#define BETOH16(value) (value)
#define BETOH32(value) (value)
#define BETOH64(value) (value)
#define betoh16(value) ((uint16) (value))
#define betoh32(value) ((uint32) (value))
#define betoh64(value) ((uint64) (value))

//Little-endian machine?
#else

//Host byte order to network byte order
#define HTONS(value) SWAPINT16(value)
#define HTONL(value) SWAPINT32(value)
#define HTONLL(value) SWAPINT64(value)
#define htons(value) swapInt16((uint16) (value))
#define htonl(value) swapInt32((uint32) (value))
#define htonll(value) swapInt64((uint64) (value))

//Network byte order to host byte order
#define NTOHS(value) SWAPINT16(value)
#define NTOHL(value) SWAPINT32(value)
#define NTOHLL(value) SWAPINT64(value)
#define ntohs(value) swapInt16((uint16) (value))
#define ntohl(value) swapInt32((uint32) (value))
#define ntohll(value) swapInt64((uint64) (value))

//Host byte order to little-endian byte order
#define HTOLE16(value) (value)
#define HTOLE32(value) (value)
#define HTOLE64(value) (value)
#define htole16(value) ((uint16) (value))
#define htole32(value) ((uint32) (value))
#define htole64(value) ((uint64) (value))

//Little-endian byte order to host byte order
#define LETOH16(value) (value)
#define LETOH32(value) (value)
#define LETOH64(value) (value)
#define letoh16(value) ((uint16) (value))
#define letoh32(value) ((uint32) (value))
#define letoh64(value) ((uint64) (value))

//Host byte order to big-endian byte order
#define HTOBE16(value) SWAPINT16(value)
#define HTOBE32(value) SWAPINT32(value)
#define HTOBE64(value) SWAPINT64(value)
#define htobe16(value) swapInt16((uint16) (value))
#define htobe32(value) swapInt32((uint32) (value))
#define htobe64(value) swapInt64((uint64) (value))

//Big-endian byte order to host byte order
#define BETOH16(value) SWAPINT16(value)
#define BETOH32(value) SWAPINT32(value)
#define BETOH64(value) SWAPINT64(value)
#define betoh16(value) swapInt16((uint16) (value))
#define betoh32(value) swapInt32((uint32) (value))
#define betoh64(value) swapInt64((uint64) (value))

#endif

//Byte order conversion functions
uint16 swapInt16(uint16 value);
uint32 swapInt32(uint32 value);
uint64 swapInt64(uint64 value);

//Bit reversal functions
uint8 reverseInt4(uint8 value);
uint8 reverseInt8(uint8 value);
uint16 reverseInt16(uint16 value);
uint32 reverseInt32(uint32 value);
uint64 reverseInt64(uint64 value);

#endif
