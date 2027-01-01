#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct PPFilterStack__ScreenEffectParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54061u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScreenEffectPath = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPFilterStack__ScreenEffectParameter_TypeDefinitionIndex = 54061u;
#pragma pack(push, 1)
struct PPFilterStack__ScreenEffectParameter {
    ::System::String* ScreenEffectPath; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPFilterStack__ScreenEffectParameter) == 0x8, "PPFilterStack__ScreenEffectParameter size mismatch");
static_assert(offsetof(PPFilterStack__ScreenEffectParameter, ScreenEffectPath) == 0x0, "PPFilterStack__ScreenEffectParameter.ScreenEffectPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
