#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAsrRack__PerformanceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41552u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_processCount = 0x0u;
    static constexpr ::std::size_t kField_lastProcessTime = 0x4u;
    static constexpr ::std::size_t kField_maxProcessTime = 0x8u;
    static constexpr ::std::size_t kField_averageProcessTime = 0xCu;
    static constexpr ::std::size_t kField_lastProcessInterval = 0x10u;
    static constexpr ::std::size_t kField_maxProcessInterval = 0x14u;
    static constexpr ::std::size_t kField_averageProcessInterval = 0x18u;
    static constexpr ::std::size_t kField_lastProcessSamples = 0x1Cu;
    static constexpr ::std::size_t kField_maxProcessSamples = 0x20u;
    static constexpr ::std::size_t kField_averageProcessSamples = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAsrRack__PerformanceInfo_TypeDefinitionIndex = 41552u;
#pragma pack(push, 1)
struct CriAtomExAsrRack__PerformanceInfo {
    ::System::UInt32 processCount; // 0x0
    ::System::UInt32 lastProcessTime; // 0x4
    ::System::UInt32 maxProcessTime; // 0x8
    ::System::UInt32 averageProcessTime; // 0xC
    ::System::UInt32 lastProcessInterval; // 0x10
    ::System::UInt32 maxProcessInterval; // 0x14
    ::System::UInt32 averageProcessInterval; // 0x18
    ::System::UInt32 lastProcessSamples; // 0x1C
    ::System::UInt32 maxProcessSamples; // 0x20
    ::System::UInt32 averageProcessSamples; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAsrRack__PerformanceInfo) == 0x28, "CriAtomExAsrRack__PerformanceInfo size mismatch");
static_assert(offsetof(CriAtomExAsrRack__PerformanceInfo, processCount) == 0x0, "CriAtomExAsrRack__PerformanceInfo.processCount offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__PerformanceInfo, lastProcessTime) == 0x4, "CriAtomExAsrRack__PerformanceInfo.lastProcessTime offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__PerformanceInfo, maxProcessTime) == 0x8, "CriAtomExAsrRack__PerformanceInfo.maxProcessTime offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__PerformanceInfo, averageProcessTime) == 0xC, "CriAtomExAsrRack__PerformanceInfo.averageProcessTime offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__PerformanceInfo, lastProcessInterval) == 0x10, "CriAtomExAsrRack__PerformanceInfo.lastProcessInterval offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__PerformanceInfo, maxProcessInterval) == 0x14, "CriAtomExAsrRack__PerformanceInfo.maxProcessInterval offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__PerformanceInfo, averageProcessInterval) == 0x18, "CriAtomExAsrRack__PerformanceInfo.averageProcessInterval offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__PerformanceInfo, lastProcessSamples) == 0x1C, "CriAtomExAsrRack__PerformanceInfo.lastProcessSamples offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__PerformanceInfo, maxProcessSamples) == 0x20, "CriAtomExAsrRack__PerformanceInfo.maxProcessSamples offset mismatch");
static_assert(offsetof(CriAtomExAsrRack__PerformanceInfo, averageProcessSamples) == 0x24, "CriAtomExAsrRack__PerformanceInfo.averageProcessSamples offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
