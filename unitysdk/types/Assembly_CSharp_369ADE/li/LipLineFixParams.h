#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct LipLineFixParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50483u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LipLineFixScale = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LipLineFixParams_TypeDefinitionIndex = 50483u;
#pragma pack(push, 1)
struct LipLineFixParams {
    ::System::Single LipLineFixScale; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LipLineFixParams) == 0x4, "LipLineFixParams size mismatch");
static_assert(offsetof(LipLineFixParams, LipLineFixScale) == 0x0, "LipLineFixParams.LipLineFixScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
