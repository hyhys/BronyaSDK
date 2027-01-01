#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystem {
namespace offsets {
struct EnviroSceneClip__ICFMGADEFEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51511u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFBDFFMIAIO = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroSceneClip__ICFMGADEFEK_TypeDefinitionIndex = 51511u;
#pragma pack(push, 1)
struct EnviroSceneClip__ICFMGADEFEK {
    ::UnityEngine::Texture2D* JFBDFFMIAIO; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroSceneClip__ICFMGADEFEK) == 0x8, "EnviroSceneClip__ICFMGADEFEK size mismatch");
static_assert(offsetof(EnviroSceneClip__ICFMGADEFEK, JFBDFFMIAIO) == 0x0, "EnviroSceneClip__ICFMGADEFEK.JFBDFFMIAIO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
