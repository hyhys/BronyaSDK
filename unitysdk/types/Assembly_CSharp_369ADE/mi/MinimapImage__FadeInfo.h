#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace RPG::Client {
namespace offsets {
struct MinimapImage__FadeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75867u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_section2Index = 0x0u;
    static constexpr ::std::size_t kField_section1Pos = 0x4u;
    static constexpr ::std::size_t kField_edge1to2 = 0xCu;
    static constexpr ::std::size_t kField_perpendicularEdge = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MinimapImage__FadeInfo_TypeDefinitionIndex = 75867u;
#pragma pack(push, 1)
struct MinimapImage__FadeInfo {
    ::System::Int32 section2Index; // 0x0
    ::UnityEngine::Vector2 section1Pos; // 0x4
    ::UnityEngine::Vector2 edge1to2; // 0xC
    ::UnityEngine::Vector2 perpendicularEdge; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MinimapImage__FadeInfo) == 0x1C, "MinimapImage__FadeInfo size mismatch");
static_assert(offsetof(MinimapImage__FadeInfo, section2Index) == 0x0, "MinimapImage__FadeInfo.section2Index offset mismatch");
static_assert(offsetof(MinimapImage__FadeInfo, section1Pos) == 0x4, "MinimapImage__FadeInfo.section1Pos offset mismatch");
static_assert(offsetof(MinimapImage__FadeInfo, edge1to2) == 0xC, "MinimapImage__FadeInfo.edge1to2 offset mismatch");
static_assert(offsetof(MinimapImage__FadeInfo, perpendicularEdge) == 0x14, "MinimapImage__FadeInfo.perpendicularEdge offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
