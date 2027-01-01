#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__PerformanceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41610u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_serverProcessCount = 0x0u;
    static constexpr ::std::size_t kField_lastServerTime = 0x4u;
    static constexpr ::std::size_t kField_maxServerTime = 0x8u;
    static constexpr ::std::size_t kField_averageServerTime = 0xCu;
    static constexpr ::std::size_t kField_lastServerInterval = 0x10u;
    static constexpr ::std::size_t kField_maxServerInterval = 0x14u;
    static constexpr ::std::size_t kField_averageServerInterval = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx__PerformanceInfo_TypeDefinitionIndex = 41610u;
#pragma pack(push, 1)
struct CriAtomEx__PerformanceInfo {
    ::System::UInt32 serverProcessCount; // 0x0
    ::System::UInt32 lastServerTime; // 0x4
    ::System::UInt32 maxServerTime; // 0x8
    ::System::UInt32 averageServerTime; // 0xC
    ::System::UInt32 lastServerInterval; // 0x10
    ::System::UInt32 maxServerInterval; // 0x14
    ::System::UInt32 averageServerInterval; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx__PerformanceInfo) == 0x1C, "CriAtomEx__PerformanceInfo size mismatch");
static_assert(offsetof(CriAtomEx__PerformanceInfo, serverProcessCount) == 0x0, "CriAtomEx__PerformanceInfo.serverProcessCount offset mismatch");
static_assert(offsetof(CriAtomEx__PerformanceInfo, lastServerTime) == 0x4, "CriAtomEx__PerformanceInfo.lastServerTime offset mismatch");
static_assert(offsetof(CriAtomEx__PerformanceInfo, maxServerTime) == 0x8, "CriAtomEx__PerformanceInfo.maxServerTime offset mismatch");
static_assert(offsetof(CriAtomEx__PerformanceInfo, averageServerTime) == 0xC, "CriAtomEx__PerformanceInfo.averageServerTime offset mismatch");
static_assert(offsetof(CriAtomEx__PerformanceInfo, lastServerInterval) == 0x10, "CriAtomEx__PerformanceInfo.lastServerInterval offset mismatch");
static_assert(offsetof(CriAtomEx__PerformanceInfo, maxServerInterval) == 0x14, "CriAtomEx__PerformanceInfo.maxServerInterval offset mismatch");
static_assert(offsetof(CriAtomEx__PerformanceInfo, averageServerInterval) == 0x18, "CriAtomEx__PerformanceInfo.averageServerInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
