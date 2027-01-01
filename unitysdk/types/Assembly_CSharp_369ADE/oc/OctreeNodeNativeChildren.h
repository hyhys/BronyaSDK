#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVECHILDREN_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x10A050)
#define RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVECHILDREN_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x10A060)
#define RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVECHILDREN_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x10A070)
#define RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVECHILDREN_DCDDKNNINEB_OFFSET UNITYSDK_OFFSET(0x10A080)
#define RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVECHILDREN_BIKABOFADBP_OFFSET UNITYSDK_OFFSET(0x10A090)

namespace RPGTools::Octree::Generation {
namespace offsets {
struct OctreeNodeNativeChildren_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50798u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Child0 = 0x0u;
    static constexpr ::std::size_t kField_Child1 = 0x4u;
    static constexpr ::std::size_t kField_Child2 = 0x8u;
    static constexpr ::std::size_t kField_Child3 = 0xCu;
    static constexpr ::std::size_t kField_Child4 = 0x10u;
    static constexpr ::std::size_t kField_Child5 = 0x14u;
    static constexpr ::std::size_t kField_Child6 = 0x18u;
    static constexpr ::std::size_t kField_Child7 = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x10A050u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x10A060u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x10A070u;
    static constexpr ::std::uintptr_t kRva_DCDDKNNINEB = 0x10A080u;
    static constexpr ::std::uintptr_t kRva_BIKABOFADBP = 0x10A090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OctreeNodeNativeChildren_TypeDefinitionIndex = 50798u;
#pragma pack(push, 1)
struct OctreeNodeNativeChildren {
    ::System::Int32 Child0; // 0x0
    ::System::Int32 Child1; // 0x4
    ::System::Int32 Child2; // 0x8
    ::System::Int32 Child3; // 0xC
    ::System::Int32 Child4; // 0x10
    ::System::Int32 Child5; // 0x14
    ::System::Int32 Child6; // 0x18
    ::System::Int32 Child7; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x10A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVECHILDREN_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVECHILDREN_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x10A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Int32 get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVECHILDREN_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVECHILDREN_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x10A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVECHILDREN_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVECHILDREN_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DCDDKNNINEB = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_DCDDKNNINEB { static constexpr ::std::uintptr_t rva = 0x10A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDDKNNINEB"; using Fn = Fn_DCDDKNNINEB; };
    ::System::Void DCDDKNNINEB(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVECHILDREN_DCDDKNNINEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVECHILDREN_DCDDKNNINEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIKABOFADBP = ::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_BIKABOFADBP { static constexpr ::std::uintptr_t rva = 0x10A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKABOFADBP"; using Fn = Fn_BIKABOFADBP; };
    ::System::Void BIKABOFADBP(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVECHILDREN_BIKABOFADBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_OCTREE_GENERATION_OCTREENODENATIVECHILDREN_BIKABOFADBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OctreeNodeNativeChildren) == 0x20, "OctreeNodeNativeChildren size mismatch");
static_assert(offsetof(OctreeNodeNativeChildren, Child0) == 0x0, "OctreeNodeNativeChildren.Child0 offset mismatch");
static_assert(offsetof(OctreeNodeNativeChildren, Child1) == 0x4, "OctreeNodeNativeChildren.Child1 offset mismatch");
static_assert(offsetof(OctreeNodeNativeChildren, Child2) == 0x8, "OctreeNodeNativeChildren.Child2 offset mismatch");
static_assert(offsetof(OctreeNodeNativeChildren, Child3) == 0xC, "OctreeNodeNativeChildren.Child3 offset mismatch");
static_assert(offsetof(OctreeNodeNativeChildren, Child4) == 0x10, "OctreeNodeNativeChildren.Child4 offset mismatch");
static_assert(offsetof(OctreeNodeNativeChildren, Child5) == 0x14, "OctreeNodeNativeChildren.Child5 offset mismatch");
static_assert(offsetof(OctreeNodeNativeChildren, Child6) == 0x18, "OctreeNodeNativeChildren.Child6 offset mismatch");
static_assert(offsetof(OctreeNodeNativeChildren, Child7) == 0x1C, "OctreeNodeNativeChildren.Child7 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Octree::Generation
