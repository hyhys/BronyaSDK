#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OctreeNodeNativeChildren.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x10A140)
#define RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVEDATA_DCDDKNNINEB_OFFSET UNITYSDK_OFFSET(0x10A1B0)
#define RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVEDATA_BIKABOFADBP_OFFSET UNITYSDK_OFFSET(0x10A1C0)

namespace RPGTools::Octree::Generation {
namespace offsets {
struct OctreeNodeNativeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50799u;
    static constexpr ::std::size_t kSize = 0x3Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_localPosition = 0x0u;
    static constexpr ::std::size_t kField_size = 0xCu;
    static constexpr ::std::size_t kField_depth = 0x10u;
    static constexpr ::std::size_t kField_valid = 0x14u;
    static constexpr ::std::size_t kField_leaf = 0x15u;
    static constexpr ::std::size_t kField_parent = 0x18u;
    static constexpr ::std::size_t kField_children = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10A140u;
    static constexpr ::std::uintptr_t kRva_DCDDKNNINEB = 0x10A1B0u;
    static constexpr ::std::uintptr_t kRva_BIKABOFADBP = 0x10A1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OctreeNodeNativeData_TypeDefinitionIndex = 50799u;
#pragma pack(push, 1)
struct OctreeNodeNativeData {
    ::UnityEngine::Vector3 localPosition; // 0x0
    ::System::Single size; // 0xC
    ::System::UInt32 depth; // 0x10
    ::System::Boolean valid; // 0x14
    ::System::Boolean leaf; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::System::Int32 parent; // 0x18
    ::RPGTools::Octree::Generation::OctreeNodeNativeChildren children; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPGTools::Octree::Generation::OctreeNodeData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPGTools::Octree::Generation::OctreeNodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Octree::Generation::OctreeNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCDDKNNINEB = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_DCDDKNNINEB { static constexpr ::std::uintptr_t rva = 0x10A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDDKNNINEB"; using Fn = Fn_DCDDKNNINEB; };
    ::System::Void DCDDKNNINEB(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVEDATA_DCDDKNNINEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVEDATA_DCDDKNNINEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIKABOFADBP = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_BIKABOFADBP { static constexpr ::std::uintptr_t rva = 0x10A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKABOFADBP"; using Fn = Fn_BIKABOFADBP; };
    ::System::Void BIKABOFADBP(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVEDATA_BIKABOFADBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVEDATA_BIKABOFADBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OctreeNodeNativeData) == 0x3C, "OctreeNodeNativeData size mismatch");
static_assert(offsetof(OctreeNodeNativeData, localPosition) == 0x0, "OctreeNodeNativeData.localPosition offset mismatch");
static_assert(offsetof(OctreeNodeNativeData, size) == 0xC, "OctreeNodeNativeData.size offset mismatch");
static_assert(offsetof(OctreeNodeNativeData, depth) == 0x10, "OctreeNodeNativeData.depth offset mismatch");
static_assert(offsetof(OctreeNodeNativeData, valid) == 0x14, "OctreeNodeNativeData.valid offset mismatch");
static_assert(offsetof(OctreeNodeNativeData, leaf) == 0x15, "OctreeNodeNativeData.leaf offset mismatch");
static_assert(offsetof(OctreeNodeNativeData, parent) == 0x18, "OctreeNodeNativeData.parent offset mismatch");
static_assert(offsetof(OctreeNodeNativeData, children) == 0x1C, "OctreeNodeNativeData.children offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Octree::Generation
