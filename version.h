/**
 * CoreFoundation Version Header
 *
 * by HASHBANG Productions
 * Public Domain
 *
 * 2.0      478.23
 * 2.1      478.26
 * 2.2      478.29
 * 3.0      478.47
 * 3.1      478.52
 * 3.2      478.61
 * 4.0      550.32
 * 4.1      550.38
 * 4.2      550.52
 * 4.3      550.58
 * 5.0      675.00
 * 5.1      690.10
 * 6.x      793.00
 * 7.0      847.20
 * 7.0.3    847.21
 * 7.1      847.26
 * 8.0      1140.10
 * 8.1      1141.14
 * 8.2      1142.16
 * 8.3      1144.17
 * 8.4      1145.15
 * 9.0      1240.1
 * 9.1      1241.11
 * 9.2      1242.13
 * 9.3      1280.30
 * 10.0     1348.00
 * 10.1     1348.00
 * 10.2     1348.22
 * 10.3     1349.56
 * 11.0     1443.00
 * 11.1     1445.32
 * 11.2     1450.14
 * 11.3     1452.23
 * 11.4     1452.23
 * 12.0     1556.00
 * 12.1     1560.10
 * 12.2     1570.15
 * 12.3     1575.13
 * 12.4     1575.17
 * 12.5     1575.23
 * 13.0     1665.15
 * 13.1     1671.101
 * 13.2     1673.126
 * 13.3     1674.102
 * 13.4     1675.129
 * 13.5     1676.104
 * 14.0     1751.108
 * 14.1     1751.108
 * 14.2     1770.106
 * 14.3     1770.300
 * 14.4     1774.101
 * 14.5     1775.118
 * 14.6     1776.103
 * 14.7     1777.103
 * 14.8     1778.101
 * 15.0     1854
 * 15.1     1855.105
 * 15.2     1856.105
 * 15.3     1856.105
 * 15.4     1858.112
 * 15.5     1863
 * 15.6     1866
 * 15.7     1866
 * 15.8     1866
 * 16.0     1946.102
 * 16.1     1953.1
 * 16.2     1953.300
 * 16.3     1953.300
 * 16.4     1971
 * 16.5     1977
 * 16.6     1979
 * 16.7     1979.1
 * 17.0     2048.1
 * 17.1     2106
 * 17.2     2202
 * 17.3     2303
 * 17.4     2420
 * 17.5     2503.1
 * 18.0     3000
 * 18.1     3107
 * 18.2     3208
 * 18.3     3301
 * 18.4     3423
 * 18.5     3502
 * 26.0     4040.1
 * 26.1     4109.1
 * 26.2     4201
 * 26.3     4302
 * 26.4     4424.1
 * 26.5     5026.5
 * 26.6     5026.6
 * 27.0     5027
 * 27.1     5027
 * 27.2     5027.1
 * 27.3     5027.2
 *
 * Reference:
 * https://theapplewiki.com/wiki/Dev:CoreFoundation.framework
 */

// iOS 2.0 – 4.2 are defined in <CoreFoundation/CFBase.h>. The format prior to 4.0 is
// kCFCoreFoundationVersionNumber_iPhoneOS_X_Y. 4.0 and newer have the format
// kCFCoreFoundationVersionNumber_iOS_X_Y.

#import <CoreFoundation/CFBase.h>

// Newer version number #defines may or may not be defined. For instance, the iOS 5, 6, 7 SDKs
// didn’t define any newer version than iOS 4.2. 9.3 SDK defines versions up to iOS 8.4. 10.1 SDK
// defines versions up to 9.4(!) but not 10.0

#ifndef kCFCoreFoundationVersionNumber_iOS_4_3
#define kCFCoreFoundationVersionNumber_iOS_4_3 550.58
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_5_0
#define kCFCoreFoundationVersionNumber_iOS_5_0 675.00
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_5_1
#define kCFCoreFoundationVersionNumber_iOS_5_1 690.10
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_6_0
#define kCFCoreFoundationVersionNumber_iOS_6_0 793.00
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_6_1
#define kCFCoreFoundationVersionNumber_iOS_6_1 793.00
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_7_0
#define kCFCoreFoundationVersionNumber_iOS_7_0 847.20
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_7_0_3
#define kCFCoreFoundationVersionNumber_iOS_7_0_3 847.21
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_7_1
#define kCFCoreFoundationVersionNumber_iOS_7_1 847.26
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_8_0
#define kCFCoreFoundationVersionNumber_iOS_8_0 1140.10
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_8_1
#define kCFCoreFoundationVersionNumber_iOS_8_1 1141.14
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_8_2
#define kCFCoreFoundationVersionNumber_iOS_8_2 1142.16
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_8_3
#define kCFCoreFoundationVersionNumber_iOS_8_3 1144.17
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_8_4
#define kCFCoreFoundationVersionNumber_iOS_8_4 1145.15
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_9_0
#define kCFCoreFoundationVersionNumber_iOS_9_0 1240.1
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_9_1
#define kCFCoreFoundationVersionNumber_iOS_9_1 1241.11
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_9_2
#define kCFCoreFoundationVersionNumber_iOS_9_2 1242.13
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_9_3
#define kCFCoreFoundationVersionNumber_iOS_9_3 1280.30
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_10_0
#define kCFCoreFoundationVersionNumber_iOS_10_0 1348.00
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_10_1
#define kCFCoreFoundationVersionNumber_iOS_10_1 1348.00
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_10_2
#define kCFCoreFoundationVersionNumber_iOS_10_2 1348.22
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_10_3
#define kCFCoreFoundationVersionNumber_iOS_10_3 1349.56
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_11_0
#define kCFCoreFoundationVersionNumber_iOS_11_0 1443.00
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_11_1
#define kCFCoreFoundationVersionNumber_iOS_11_1 1445.32
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_11_2
#define kCFCoreFoundationVersionNumber_iOS_11_2 1450.14
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_11_3
#define kCFCoreFoundationVersionNumber_iOS_11_3 1452.23
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_11_4
#define kCFCoreFoundationVersionNumber_iOS_11_4 1452.23
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_12_0
#define kCFCoreFoundationVersionNumber_iOS_12_0 1556.00
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_12_1
#define kCFCoreFoundationVersionNumber_iOS_12_1 1560.10
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_12_2
#define kCFCoreFoundationVersionNumber_iOS_12_2 1570.15
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_12_3
#define kCFCoreFoundationVersionNumber_iOS_12_3 1575.13
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_12_4
#define kCFCoreFoundationVersionNumber_iOS_12_4 1575.17
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_12_5
#define kCFCoreFoundationVersionNumber_iOS_12_5 1575.23
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_13_0
#define kCFCoreFoundationVersionNumber_iOS_13_0 1665.15
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_13_1
#define kCFCoreFoundationVersionNumber_iOS_13_1 1671.101
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_13_2
#define kCFCoreFoundationVersionNumber_iOS_13_2 1673.126
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_13_3
#define kCFCoreFoundationVersionNumber_iOS_13_3 1674.102
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_13_4
#define kCFCoreFoundationVersionNumber_iOS_13_4 1675.129
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_13_5
#define kCFCoreFoundationVersionNumber_iOS_13_5 1676.104
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_13_6
#define kCFCoreFoundationVersionNumber_iOS_13_6 1677.104
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_13_7
#define kCFCoreFoundationVersionNumber_iOS_13_7 1677.104
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_14_0
#define kCFCoreFoundationVersionNumber_iOS_14_0 1751.108
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_14_1
#define kCFCoreFoundationVersionNumber_iOS_14_1 1751.108
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_14_2
#define kCFCoreFoundationVersionNumber_iOS_14_2 1770.106
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_14_3
#define kCFCoreFoundationVersionNumber_iOS_14_3 1770.300
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_14_4
#define kCFCoreFoundationVersionNumber_iOS_14_4 1774.101
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_14_5
#define kCFCoreFoundationVersionNumber_iOS_14_5 1775.118
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_14_6
#define kCFCoreFoundationVersionNumber_iOS_14_6 1776.103
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_14_7
#define kCFCoreFoundationVersionNumber_iOS_14_7 1777.103
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_14_8
#define kCFCoreFoundationVersionNumber_iOS_14_8 1778.101
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_15_0
#define kCFCoreFoundationVersionNumber_iOS_15_0 1854
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_15_1
#define kCFCoreFoundationVersionNumber_iOS_15_1 1855.105
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_15_2
#define kCFCoreFoundationVersionNumber_iOS_15_2 1856.105
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_15_3
#define kCFCoreFoundationVersionNumber_iOS_15_3 1856.105
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_15_4
#define kCFCoreFoundationVersionNumber_iOS_15_4 1858.112
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_15_5
#define kCFCoreFoundationVersionNumber_iOS_15_5 1863
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_15_6
#define kCFCoreFoundationVersionNumber_iOS_15_6 1866
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_15_7
#define kCFCoreFoundationVersionNumber_iOS_15_7 1866
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_15_8
#define kCFCoreFoundationVersionNumber_iOS_15_8 1866
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_16_0
#define kCFCoreFoundationVersionNumber_iOS_16_0 1946.102
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_16_1
#define kCFCoreFoundationVersionNumber_iOS_16_1 1953.1
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_16_2
#define kCFCoreFoundationVersionNumber_iOS_16_2 1953.300
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_16_3
#define kCFCoreFoundationVersionNumber_iOS_16_3 1953.300
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_16_4
#define kCFCoreFoundationVersionNumber_iOS_16_4 1971
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_16_5
#define kCFCoreFoundationVersionNumber_iOS_16_5 1977
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_16_6
#define kCFCoreFoundationVersionNumber_iOS_16_6 1979
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_16_7
#define kCFCoreFoundationVersionNumber_iOS_16_7 1979.1
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_17_0
#define kCFCoreFoundationVersionNumber_iOS_17_0 2048.1
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_17_1
#define kCFCoreFoundationVersionNumber_iOS_17_1 2106
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_17_2
#define kCFCoreFoundationVersionNumber_iOS_17_2 2202
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_17_3
#define kCFCoreFoundationVersionNumber_iOS_17_3 2303
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_17_4
#define kCFCoreFoundationVersionNumber_iOS_17_4 2420
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_17_5
#define kCFCoreFoundationVersionNumber_iOS_17_5 2503.1
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_18_0
#define kCFCoreFoundationVersionNumber_iOS_18_0 3000
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_18_1
#define kCFCoreFoundationVersionNumber_iOS_18_1 3107
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_18_2
#define kCFCoreFoundationVersionNumber_iOS_18_2 3208
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_18_3
#define kCFCoreFoundationVersionNumber_iOS_18_3 3301
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_18_4
#define kCFCoreFoundationVersionNumber_iOS_18_4 3423
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_18_5
#define kCFCoreFoundationVersionNumber_iOS_18_5 3502
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_26_0
#define kCFCoreFoundationVersionNumber_iOS_26_0 4040.1
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_26_1
#define kCFCoreFoundationVersionNumber_iOS_26_1 4109.1
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_26_2
#define kCFCoreFoundationVersionNumber_iOS_26_2 4201
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_26_3
#define kCFCoreFoundationVersionNumber_iOS_26_3 4302
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_26_4
#define kCFCoreFoundationVersionNumber_iOS_26_4 4424.1
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_26_5
#define kCFCoreFoundationVersionNumber_iOS_26_5 5026.5
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_26_6
#define kCFCoreFoundationVersionNumber_iOS_26_6 5026.6
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_27_0
#define kCFCoreFoundationVersionNumber_iOS_27_0 5027
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_27_1
#define kCFCoreFoundationVersionNumber_iOS_27_1 5027
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_27_2
#define kCFCoreFoundationVersionNumber_iOS_27_2 5027.1
#endif

#ifndef kCFCoreFoundationVersionNumber_iOS_27_3
#define kCFCoreFoundationVersionNumber_iOS_27_3 5027.2
#endif

#ifndef kCFCoreFoundationVersionNumber10_10
#define kCFCoreFoundationVersionNumber10_10 1151.16
#endif

// Let’s also define some useful functions to check which firmware the user is on. (Note that
// feature detection is highly recommended where possible)

#define IS_IOS_OR_OLDER(version) (kCFCoreFoundationVersionNumber <= kCFCoreFoundationVersionNumber_##version)
#define IS_IOS_OR_NEWER(version) (kCFCoreFoundationVersionNumber >= kCFCoreFoundationVersionNumber_##version)
#define IS_IOS_BETWEEN(start, end) (kCFCoreFoundationVersionNumber >= kCFCoreFoundationVersionNumber_##start && kCFCoreFoundationVersionNumber <= kCFCoreFoundationVersionNumber_##end)

// And let’s make equivalent macros for macOS so it doesn’t feel lonely.

#define IS_MACOS_OR_OLDER(version) (kCFCoreFoundationVersionNumber <= kCFCoreFoundationVersionNumber##version)
#define IS_MACOS_OR_NEWER(version) (kCFCoreFoundationVersionNumber >= kCFCoreFoundationVersionNumber##version)
#define IS_MACOS_BETWEEN(start, end) (kCFCoreFoundationVersionNumber >= kCFCoreFoundationVersionNumber##start && kCFCoreFoundationVersionNumber <= kCFCoreFoundationVersionNumber##end)

#define IS_OSX_OR_OLDER(version) IS_MACOS_OR_OLDER(version)
#define IS_OSX_OR_NEWER(version) IS_MACOS_OR_NEWER(version)
#define IS_OSX_BETWEEN(version) IS_MACOS_BETWEEN(version)
