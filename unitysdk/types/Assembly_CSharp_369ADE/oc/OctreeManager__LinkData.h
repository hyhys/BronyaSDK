#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Octree::Generation {
namespace offsets {
struct OctreeManager__LinkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50808u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x0u;
    static constexpr ::std::size_t kField_Weight = 0x8u;
    static constexpr ::std::size_t kField_LinkOrigin = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OctreeManager__LinkData_TypeDefinitionIndex = 50808u;
#pragma pack(push, 1)
struct OctreeManager__LinkData {
    ::System::String* Name; // 0x0
    ::System::Single Weight; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::UnityEngine::Transform* LinkOrigin; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OctreeManager__LinkData) == 0x18, "OctreeManager__LinkData size mismatch");
static_assert(offsetof(OctreeManager__LinkData, Name) == 0x0, "OctreeManager__LinkData.Name offset mismatch");
static_assert(offsetof(OctreeManager__LinkData, Weight) == 0x8, "OctreeManager__LinkData.Weight offset mismatch");
static_assert(offsetof(OctreeManager__LinkData, LinkOrigin) == 0x10, "OctreeManager__LinkData.LinkOrigin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Octree::Generation
