#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Rendering::Terrain {
namespace offsets {
struct TerrainGridLoader__NMFJPJEFMGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54000u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NAENFAMAPBD = 0x0u;
    static constexpr ::std::size_t kField_KGMHGKAFHMK = 0x4u;
    static constexpr ::std::size_t kField_MMOJGCFOMLL = 0x8u;
    static constexpr ::std::size_t kField_HPEJFCFEBOC = 0x10u;
    static constexpr ::std::size_t kField_PLOKALGIKGH = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainGridLoader__NMFJPJEFMGN_TypeDefinitionIndex = 54000u;
#pragma pack(push, 1)
struct TerrainGridLoader__NMFJPJEFMGN {
    ::System::Int32 NAENFAMAPBD; // 0x0
    ::System::Int32 KGMHGKAFHMK; // 0x4
    ::System::Boolean MMOJGCFOMLL; // 0x8
    ::std::uint8_t _pad_0x9[0x7];
    ::UnityEngine::GameObject* HPEJFCFEBOC; // 0x10
    ::UnityEngine::Object* PLOKALGIKGH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainGridLoader__NMFJPJEFMGN) == 0x20, "TerrainGridLoader__NMFJPJEFMGN size mismatch");
static_assert(offsetof(TerrainGridLoader__NMFJPJEFMGN, NAENFAMAPBD) == 0x0, "TerrainGridLoader__NMFJPJEFMGN.NAENFAMAPBD offset mismatch");
static_assert(offsetof(TerrainGridLoader__NMFJPJEFMGN, KGMHGKAFHMK) == 0x4, "TerrainGridLoader__NMFJPJEFMGN.KGMHGKAFHMK offset mismatch");
static_assert(offsetof(TerrainGridLoader__NMFJPJEFMGN, MMOJGCFOMLL) == 0x8, "TerrainGridLoader__NMFJPJEFMGN.MMOJGCFOMLL offset mismatch");
static_assert(offsetof(TerrainGridLoader__NMFJPJEFMGN, HPEJFCFEBOC) == 0x10, "TerrainGridLoader__NMFJPJEFMGN.HPEJFCFEBOC offset mismatch");
static_assert(offsetof(TerrainGridLoader__NMFJPJEFMGN, PLOKALGIKGH) == 0x18, "TerrainGridLoader__NMFJPJEFMGN.PLOKALGIKGH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Rendering::Terrain
