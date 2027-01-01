#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ArtPrefabPreview__MeshPartLodInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71506u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x0u;
    static constexpr ::std::size_t kField_Path = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArtPrefabPreview__MeshPartLodInfo_TypeDefinitionIndex = 71506u;
#pragma pack(push, 1)
struct ArtPrefabPreview__MeshPartLodInfo {
    ::System::String* Name; // 0x0
    ::System::String* Path; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArtPrefabPreview__MeshPartLodInfo) == 0x10, "ArtPrefabPreview__MeshPartLodInfo size mismatch");
static_assert(offsetof(ArtPrefabPreview__MeshPartLodInfo, Name) == 0x0, "ArtPrefabPreview__MeshPartLodInfo.Name offset mismatch");
static_assert(offsetof(ArtPrefabPreview__MeshPartLodInfo, Path) == 0x8, "ArtPrefabPreview__MeshPartLodInfo.Path offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
