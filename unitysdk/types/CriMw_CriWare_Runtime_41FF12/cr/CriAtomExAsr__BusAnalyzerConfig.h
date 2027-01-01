#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAsr__BusAnalyzerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41637u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_interval = 0x0u;
    static constexpr ::std::size_t kField_peakHoldTime = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAsr__BusAnalyzerConfig_TypeDefinitionIndex = 41637u;
#pragma pack(push, 1)
struct CriAtomExAsr__BusAnalyzerConfig {
    ::System::Int32 interval; // 0x0
    ::System::Int32 peakHoldTime; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAsr__BusAnalyzerConfig) == 0x8, "CriAtomExAsr__BusAnalyzerConfig size mismatch");
static_assert(offsetof(CriAtomExAsr__BusAnalyzerConfig, interval) == 0x0, "CriAtomExAsr__BusAnalyzerConfig.interval offset mismatch");
static_assert(offsetof(CriAtomExAsr__BusAnalyzerConfig, peakHoldTime) == 0x4, "CriAtomExAsr__BusAnalyzerConfig.peakHoldTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
