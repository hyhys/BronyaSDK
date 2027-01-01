#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/aa/AABB.h"

#define SWRT_BVH2_HNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC8F770)
#define SWRT_BVH2_HNODE_GET_ISLEAF_OFFSET UNITYSDK_OFFSET(0x1EC8F760)

namespace SWRT {
namespace offsets {
struct BVH2__HNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39082u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RChild = 0x10u;
    static constexpr ::std::size_t kField_LChild = 0x18u;
    static constexpr ::std::size_t kField_AABB = 0x20u;
    static constexpr ::std::size_t kField_PrimIndex = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC8F770u;
    static constexpr ::std::uintptr_t kRva_get_IsLeaf = 0x1EC8F760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BVH2__HNode_TypeDefinitionIndex = 39082u;
#pragma pack(push, 1)
class BVH2__HNode : public ::Il2CppObject {
public:
    ::SWRT::BVH2__HNode* RChild; // 0x10
    ::SWRT::BVH2__HNode* LChild; // 0x18
    ::SWRT::AABB AABB; // 0x20
    ::System::Int32 PrimIndex; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC8F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH2_HNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH2_HNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLeaf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLeaf { static constexpr ::std::uintptr_t rva = 0x1EC8F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLeaf"; using Fn = Fn_get_IsLeaf; };
    ::System::Boolean get_IsLeaf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH2_HNODE_GET_ISLEAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH2_HNODE_GET_ISLEAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BVH2__HNode) == 0x40, "BVH2__HNode size mismatch");
static_assert(offsetof(BVH2__HNode, RChild) == 0x10, "BVH2__HNode.RChild offset mismatch");
static_assert(offsetof(BVH2__HNode, LChild) == 0x18, "BVH2__HNode.LChild offset mismatch");
static_assert(offsetof(BVH2__HNode, AABB) == 0x20, "BVH2__HNode.AABB offset mismatch");
static_assert(offsetof(BVH2__HNode, PrimIndex) == 0x38, "BVH2__HNode.PrimIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SWRT
