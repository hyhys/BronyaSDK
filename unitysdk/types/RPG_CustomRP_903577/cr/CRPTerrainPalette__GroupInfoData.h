#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct CRPTerrainPalette__GroupInfoData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39314u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_layers0 = 0x0u;
    static constexpr ::std::size_t kField_layers1 = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPTerrainPalette__GroupInfoData_TypeDefinitionIndex = 39314u;
#pragma pack(push, 1)
struct CRPTerrainPalette__GroupInfoData {
    ::System::UInt32 layers0; // 0x0
    ::System::UInt32 layers1; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPTerrainPalette__GroupInfoData) == 0x8, "CRPTerrainPalette__GroupInfoData size mismatch");
static_assert(offsetof(CRPTerrainPalette__GroupInfoData, layers0) == 0x0, "CRPTerrainPalette__GroupInfoData.layers0 offset mismatch");
static_assert(offsetof(CRPTerrainPalette__GroupInfoData, layers1) == 0x4, "CRPTerrainPalette__GroupInfoData.layers1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
