#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

namespace offsets {
struct BatchAnimationCustomColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39061u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CustomSkinColor = 0x0u;
    static constexpr ::std::size_t kField_m_CustomSkinColor1 = 0x10u;
    static constexpr ::std::size_t kField_m_CustomColor0 = 0x20u;
    static constexpr ::std::size_t kField_m_CustomColor1 = 0x30u;
    static constexpr ::std::size_t kField_m_CustomColor2 = 0x40u;
    static constexpr ::std::size_t kField_m_CustomColor3 = 0x50u;
    static constexpr ::std::size_t kField_m_CustomColor4 = 0x60u;
    static constexpr ::std::size_t kField_m_CustomColor5 = 0x70u;
    static constexpr ::std::size_t kField_m_CustomColor6 = 0x80u;
    static constexpr ::std::size_t kField_m_CustomColor7 = 0x90u;
    static constexpr ::std::size_t kField_m_CustomColor8 = 0xA0u;
    static constexpr ::std::size_t kField_m_CustomColor9 = 0xB0u;
    static constexpr ::std::size_t kField_m_CustomColor10 = 0xC0u;
    static constexpr ::std::size_t kField_m_CustomColor11 = 0xD0u;
    static constexpr ::std::size_t kField_m_CustomColor12 = 0xE0u;
    static constexpr ::std::size_t kField_m_CustomColor13 = 0xF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationCustomColor_TypeDefinitionIndex = 39061u;
#pragma pack(push, 1)
struct BatchAnimationCustomColor {
    ::UnityEngine::Color m_CustomSkinColor; // 0x0
    ::UnityEngine::Color m_CustomSkinColor1; // 0x10
    ::UnityEngine::Color m_CustomColor0; // 0x20
    ::UnityEngine::Color m_CustomColor1; // 0x30
    ::UnityEngine::Color m_CustomColor2; // 0x40
    ::UnityEngine::Color m_CustomColor3; // 0x50
    ::UnityEngine::Color m_CustomColor4; // 0x60
    ::UnityEngine::Color m_CustomColor5; // 0x70
    ::UnityEngine::Color m_CustomColor6; // 0x80
    ::UnityEngine::Color m_CustomColor7; // 0x90
    ::UnityEngine::Color m_CustomColor8; // 0xA0
    ::UnityEngine::Color m_CustomColor9; // 0xB0
    ::UnityEngine::Color m_CustomColor10; // 0xC0
    ::UnityEngine::Color m_CustomColor11; // 0xD0
    ::UnityEngine::Color m_CustomColor12; // 0xE0
    ::UnityEngine::Color m_CustomColor13; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationCustomColor) == 0x100, "BatchAnimationCustomColor size mismatch");
static_assert(offsetof(BatchAnimationCustomColor, m_CustomSkinColor) == 0x0, "BatchAnimationCustomColor.m_CustomSkinColor offset mismatch");
static_assert(offsetof(BatchAnimationCustomColor, m_CustomSkinColor1) == 0x10, "BatchAnimationCustomColor.m_CustomSkinColor1 offset mismatch");
static_assert(offsetof(BatchAnimationCustomColor, m_CustomColor0) == 0x20, "BatchAnimationCustomColor.m_CustomColor0 offset mismatch");
static_assert(offsetof(BatchAnimationCustomColor, m_CustomColor1) == 0x30, "BatchAnimationCustomColor.m_CustomColor1 offset mismatch");
static_assert(offsetof(BatchAnimationCustomColor, m_CustomColor2) == 0x40, "BatchAnimationCustomColor.m_CustomColor2 offset mismatch");
static_assert(offsetof(BatchAnimationCustomColor, m_CustomColor3) == 0x50, "BatchAnimationCustomColor.m_CustomColor3 offset mismatch");
static_assert(offsetof(BatchAnimationCustomColor, m_CustomColor4) == 0x60, "BatchAnimationCustomColor.m_CustomColor4 offset mismatch");
static_assert(offsetof(BatchAnimationCustomColor, m_CustomColor5) == 0x70, "BatchAnimationCustomColor.m_CustomColor5 offset mismatch");
static_assert(offsetof(BatchAnimationCustomColor, m_CustomColor6) == 0x80, "BatchAnimationCustomColor.m_CustomColor6 offset mismatch");
static_assert(offsetof(BatchAnimationCustomColor, m_CustomColor7) == 0x90, "BatchAnimationCustomColor.m_CustomColor7 offset mismatch");
static_assert(offsetof(BatchAnimationCustomColor, m_CustomColor8) == 0xA0, "BatchAnimationCustomColor.m_CustomColor8 offset mismatch");
static_assert(offsetof(BatchAnimationCustomColor, m_CustomColor9) == 0xB0, "BatchAnimationCustomColor.m_CustomColor9 offset mismatch");
static_assert(offsetof(BatchAnimationCustomColor, m_CustomColor10) == 0xC0, "BatchAnimationCustomColor.m_CustomColor10 offset mismatch");
static_assert(offsetof(BatchAnimationCustomColor, m_CustomColor11) == 0xD0, "BatchAnimationCustomColor.m_CustomColor11 offset mismatch");
static_assert(offsetof(BatchAnimationCustomColor, m_CustomColor12) == 0xE0, "BatchAnimationCustomColor.m_CustomColor12 offset mismatch");
static_assert(offsetof(BatchAnimationCustomColor, m_CustomColor13) == 0xF0, "BatchAnimationCustomColor.m_CustomColor13 offset mismatch");
UNITYSDK_DIAG_POP
