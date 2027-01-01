#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/qu/Quality.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/wa/WarmupQualityCategory.h"

namespace offsets {
struct WarmupQualitySet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49295u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_qualityCategory = 0x0u;
    static constexpr ::std::size_t kField_qualityLevel = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WarmupQualitySet_TypeDefinitionIndex = 49295u;
#pragma pack(push, 1)
struct WarmupQualitySet {
    ::UnityEngine::WarmupQualityCategory qualityCategory; // 0x0
    ::RPG::CustomRP::Quality qualityLevel; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WarmupQualitySet) == 0x8, "WarmupQualitySet size mismatch");
static_assert(offsetof(WarmupQualitySet, qualityCategory) == 0x0, "WarmupQualitySet.qualityCategory offset mismatch");
static_assert(offsetof(WarmupQualitySet, qualityLevel) == 0x4, "WarmupQualitySet.qualityLevel offset mismatch");
UNITYSDK_DIAG_POP
