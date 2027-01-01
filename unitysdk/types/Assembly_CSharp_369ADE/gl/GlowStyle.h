#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct GlowStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81506u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color = 0x0u;
    static constexpr ::std::size_t kField_Intensity = 0x10u;
    static constexpr ::std::size_t kField_Range = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlowStyle_TypeDefinitionIndex = 81506u;
#pragma pack(push, 1)
struct GlowStyle {
    ::UnityEngine::Color Color; // 0x0
    ::System::Single Intensity; // 0x10
    ::System::Single Range; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlowStyle) == 0x18, "GlowStyle size mismatch");
static_assert(offsetof(GlowStyle, Color) == 0x0, "GlowStyle.Color offset mismatch");
static_assert(offsetof(GlowStyle, Intensity) == 0x10, "GlowStyle.Intensity offset mismatch");
static_assert(offsetof(GlowStyle, Range) == 0x14, "GlowStyle.Range offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
