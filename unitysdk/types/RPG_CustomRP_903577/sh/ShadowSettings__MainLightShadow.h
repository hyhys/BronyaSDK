#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/sh/ShadowFilterMode.h"

namespace RPG::CustomRP {
namespace offsets {
struct ShadowSettings__MainLightShadow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39160u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CascadeUpdateInterval = 0x0u;
    static constexpr ::std::size_t kField_TemporalFilter = 0x8u;
    static constexpr ::std::size_t kField_TranslucentShadows = 0x9u;
    static constexpr ::std::size_t kField_Filter = 0xCu;
    static constexpr ::std::size_t kField_ScreenSpaceShadowScale = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShadowSettings__MainLightShadow_TypeDefinitionIndex = 39160u;
#pragma pack(push, 1)
struct ShadowSettings__MainLightShadow {
    ::Il2CppArray<::System::Int32>* CascadeUpdateInterval; // 0x0
    ::System::Boolean TemporalFilter; // 0x8
    ::System::Boolean TranslucentShadows; // 0x9
    ::std::uint8_t _pad_0xA[0x2];
    ::RPG::CustomRP::ShadowFilterMode Filter; // 0xC
    ::System::Single ScreenSpaceShadowScale; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShadowSettings__MainLightShadow) == 0x18, "ShadowSettings__MainLightShadow size mismatch");
static_assert(offsetof(ShadowSettings__MainLightShadow, CascadeUpdateInterval) == 0x0, "ShadowSettings__MainLightShadow.CascadeUpdateInterval offset mismatch");
static_assert(offsetof(ShadowSettings__MainLightShadow, TemporalFilter) == 0x8, "ShadowSettings__MainLightShadow.TemporalFilter offset mismatch");
static_assert(offsetof(ShadowSettings__MainLightShadow, TranslucentShadows) == 0x9, "ShadowSettings__MainLightShadow.TranslucentShadows offset mismatch");
static_assert(offsetof(ShadowSettings__MainLightShadow, Filter) == 0xC, "ShadowSettings__MainLightShadow.Filter offset mismatch");
static_assert(offsetof(ShadowSettings__MainLightShadow, ScreenSpaceShadowScale) == 0x10, "ShadowSettings__MainLightShadow.ScreenSpaceShadowScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
