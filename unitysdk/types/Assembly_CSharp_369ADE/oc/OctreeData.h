#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_OCTREE_GENERATION_OCTREEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD4A530)

namespace RPGTools::Octree::Generation {
namespace offsets {
struct OctreeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50797u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_count = 0x10u;
    static constexpr ::std::size_t kField_maxDepth = 0x14u;
    static constexpr ::std::size_t kField_position = 0x18u;
    static constexpr ::std::size_t kField_rotation = 0x24u;
    static constexpr ::std::size_t kField_links = 0x38u;
    static constexpr ::std::size_t kField_areas = 0x40u;
    static constexpr ::std::size_t kField_nodeFilePath = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD4A530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OctreeData_TypeDefinitionIndex = 50797u;
#pragma pack(push, 1)
class OctreeData : public ::Il2CppObject {
public:
    ::System::Int32 count; // 0x10
    ::System::Int32 maxDepth; // 0x14
    ::UnityEngine::Vector3 position; // 0x18
    ::UnityEngine::Quaternion rotation; // 0x24
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPGTools::Octree::Generation::OctreeLinkData*>* links; // 0x38
    ::Il2CppArray<::RPGTools::Octree::Generation::OctreeAreaData*>* areas; // 0x40
    ::System::String* nodeFilePath; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD4A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OctreeData) == 0x50, "OctreeData size mismatch");
static_assert(offsetof(OctreeData, count) == 0x10, "OctreeData.count offset mismatch");
static_assert(offsetof(OctreeData, maxDepth) == 0x14, "OctreeData.maxDepth offset mismatch");
static_assert(offsetof(OctreeData, position) == 0x18, "OctreeData.position offset mismatch");
static_assert(offsetof(OctreeData, rotation) == 0x24, "OctreeData.rotation offset mismatch");
static_assert(offsetof(OctreeData, links) == 0x38, "OctreeData.links offset mismatch");
static_assert(offsetof(OctreeData, areas) == 0x40, "OctreeData.areas offset mismatch");
static_assert(offsetof(OctreeData, nodeFilePath) == 0x48, "OctreeData.nodeFilePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Octree::Generation
