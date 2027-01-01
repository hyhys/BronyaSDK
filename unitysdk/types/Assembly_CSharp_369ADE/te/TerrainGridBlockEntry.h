#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Rendering::Terrain {
namespace offsets {
struct TerrainGridBlockEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53997u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_row = 0x0u;
    static constexpr ::std::size_t kField_col = 0x4u;
    static constexpr ::std::size_t kField_lodPrefabPaths = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainGridBlockEntry_TypeDefinitionIndex = 53997u;
#pragma pack(push, 1)
struct TerrainGridBlockEntry {
    ::System::Int32 row; // 0x0
    ::System::Int32 col; // 0x4
    ::Il2CppArray<::System::String*>* lodPrefabPaths; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainGridBlockEntry) == 0x10, "TerrainGridBlockEntry size mismatch");
static_assert(offsetof(TerrainGridBlockEntry, row) == 0x0, "TerrainGridBlockEntry.row offset mismatch");
static_assert(offsetof(TerrainGridBlockEntry, col) == 0x4, "TerrainGridBlockEntry.col offset mismatch");
static_assert(offsetof(TerrainGridBlockEntry, lodPrefabPaths) == 0x8, "TerrainGridBlockEntry.lodPrefabPaths offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Rendering::Terrain
