#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CRPTerrainPalette__LayerInfoData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39315u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scaleOffset = 0x0u;
    static constexpr ::std::size_t kField_normalMetallicSmoothness = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPTerrainPalette__LayerInfoData_TypeDefinitionIndex = 39315u;
#pragma pack(push, 1)
struct CRPTerrainPalette__LayerInfoData {
    ::System::UInt32 scaleOffset; // 0x0
    ::System::UInt32 normalMetallicSmoothness; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPTerrainPalette__LayerInfoData) == 0x8, "CRPTerrainPalette__LayerInfoData size mismatch");
static_assert(offsetof(CRPTerrainPalette__LayerInfoData, scaleOffset) == 0x0, "CRPTerrainPalette__LayerInfoData.scaleOffset offset mismatch");
static_assert(offsetof(CRPTerrainPalette__LayerInfoData, normalMetallicSmoothness) == 0x4, "CRPTerrainPalette__LayerInfoData.normalMetallicSmoothness offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
