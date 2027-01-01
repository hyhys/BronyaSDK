#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct BlurParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39466u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlurScale = 0x0u;
    static constexpr ::std::size_t kField_Brightness = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlurParam_TypeDefinitionIndex = 39466u;
#pragma pack(push, 1)
struct BlurParam {
    ::System::Single BlurScale; // 0x0
    ::System::Single Brightness; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlurParam) == 0x8, "BlurParam size mismatch");
static_assert(offsetof(BlurParam, BlurScale) == 0x0, "BlurParam.BlurScale offset mismatch");
static_assert(offsetof(BlurParam, Brightness) == 0x4, "BlurParam.Brightness offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
