#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_OCTREE_GENERATION_OCTREENODEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD4B9E0)

namespace RPGTools::Octree::Generation {
namespace offsets {
struct OctreeNodeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50794u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_localPosition = 0x10u;
    static constexpr ::std::size_t kField_size = 0x1Cu;
    static constexpr ::std::size_t kField_depth = 0x20u;
    static constexpr ::std::size_t kField_valid = 0x24u;
    static constexpr ::std::size_t kField_children = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD4B9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OctreeNodeData_TypeDefinitionIndex = 50794u;
#pragma pack(push, 1)
class OctreeNodeData : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 localPosition; // 0x10
    ::System::Single size; // 0x1C
    ::System::UInt32 depth; // 0x20
    ::System::Boolean valid; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::Il2CppArray<::RPGTools::Octree::Generation::OctreeNodeData*>* children; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD4B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREENODEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREENODEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OctreeNodeData) == 0x30, "OctreeNodeData size mismatch");
static_assert(offsetof(OctreeNodeData, localPosition) == 0x10, "OctreeNodeData.localPosition offset mismatch");
static_assert(offsetof(OctreeNodeData, size) == 0x1C, "OctreeNodeData.size offset mismatch");
static_assert(offsetof(OctreeNodeData, depth) == 0x20, "OctreeNodeData.depth offset mismatch");
static_assert(offsetof(OctreeNodeData, valid) == 0x24, "OctreeNodeData.valid offset mismatch");
static_assert(offsetof(OctreeNodeData, children) == 0x28, "OctreeNodeData.children offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Octree::Generation
