#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ArtNPCPedestrianAssetConfig__MeshLodInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72392u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x0u;
    static constexpr ::std::size_t kField_Path = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArtNPCPedestrianAssetConfig__MeshLodInfo_TypeDefinitionIndex = 72392u;
#pragma pack(push, 1)
struct ArtNPCPedestrianAssetConfig__MeshLodInfo {
    ::System::String* Name; // 0x0
    ::System::String* Path; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArtNPCPedestrianAssetConfig__MeshLodInfo) == 0x10, "ArtNPCPedestrianAssetConfig__MeshLodInfo size mismatch");
static_assert(offsetof(ArtNPCPedestrianAssetConfig__MeshLodInfo, Name) == 0x0, "ArtNPCPedestrianAssetConfig__MeshLodInfo.Name offset mismatch");
static_assert(offsetof(ArtNPCPedestrianAssetConfig__MeshLodInfo, Path) == 0x8, "ArtNPCPedestrianAssetConfig__MeshLodInfo.Path offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
