#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct OutlineStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81505u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color = 0x0u;
    static constexpr ::std::size_t kField_BlurSize = 0x10u;
    static constexpr ::std::size_t kField_Downsample = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OutlineStyle_TypeDefinitionIndex = 81505u;
#pragma pack(push, 1)
struct OutlineStyle {
    ::UnityEngine::Color Color; // 0x0
    ::System::Single BlurSize; // 0x10
    ::System::Int32 Downsample; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OutlineStyle) == 0x18, "OutlineStyle size mismatch");
static_assert(offsetof(OutlineStyle, Color) == 0x0, "OutlineStyle.Color offset mismatch");
static_assert(offsetof(OutlineStyle, BlurSize) == 0x10, "OutlineStyle.BlurSize offset mismatch");
static_assert(offsetof(OutlineStyle, Downsample) == 0x14, "OutlineStyle.Downsample offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
