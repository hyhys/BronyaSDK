#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TMP_DefaultControls__Resources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46462u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_standard = 0x0u;
    static constexpr ::std::size_t kField_background = 0x8u;
    static constexpr ::std::size_t kField_inputField = 0x10u;
    static constexpr ::std::size_t kField_knob = 0x18u;
    static constexpr ::std::size_t kField_checkmark = 0x20u;
    static constexpr ::std::size_t kField_dropdown = 0x28u;
    static constexpr ::std::size_t kField_mask = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_DefaultControls__Resources_TypeDefinitionIndex = 46462u;
#pragma pack(push, 1)
struct TMP_DefaultControls__Resources {
    ::UnityEngine::Sprite* standard; // 0x0
    ::UnityEngine::Sprite* background; // 0x8
    ::UnityEngine::Sprite* inputField; // 0x10
    ::UnityEngine::Sprite* knob; // 0x18
    ::UnityEngine::Sprite* checkmark; // 0x20
    ::UnityEngine::Sprite* dropdown; // 0x28
    ::UnityEngine::Sprite* mask; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_DefaultControls__Resources) == 0x38, "TMP_DefaultControls__Resources size mismatch");
static_assert(offsetof(TMP_DefaultControls__Resources, standard) == 0x0, "TMP_DefaultControls__Resources.standard offset mismatch");
static_assert(offsetof(TMP_DefaultControls__Resources, background) == 0x8, "TMP_DefaultControls__Resources.background offset mismatch");
static_assert(offsetof(TMP_DefaultControls__Resources, inputField) == 0x10, "TMP_DefaultControls__Resources.inputField offset mismatch");
static_assert(offsetof(TMP_DefaultControls__Resources, knob) == 0x18, "TMP_DefaultControls__Resources.knob offset mismatch");
static_assert(offsetof(TMP_DefaultControls__Resources, checkmark) == 0x20, "TMP_DefaultControls__Resources.checkmark offset mismatch");
static_assert(offsetof(TMP_DefaultControls__Resources, dropdown) == 0x28, "TMP_DefaultControls__Resources.dropdown offset mismatch");
static_assert(offsetof(TMP_DefaultControls__Resources, mask) == 0x30, "TMP_DefaultControls__Resources.mask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
