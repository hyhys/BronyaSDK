#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SWRT_BVH2_FNODE_GET_ISLEAF_OFFSET UNITYSDK_OFFSET(0x3ED2C30)

namespace SWRT {
namespace offsets {
struct BVH2__FNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39083u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AABBMin = 0x0u;
    static constexpr ::std::size_t kField_AABBMax = 0xCu;
    static constexpr ::std::size_t kField_ChildIndex = 0x18u;
    static constexpr ::std::size_t kField_PrimIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_get_IsLeaf = 0x3ED2C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BVH2__FNode_TypeDefinitionIndex = 39083u;
#pragma pack(push, 1)
struct BVH2__FNode {
    ::UnityEngine::Vector3 AABBMin; // 0x0
    ::UnityEngine::Vector3 AABBMax; // 0xC
    ::System::Int32 ChildIndex; // 0x18
    ::System::Int32 PrimIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_IsLeaf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLeaf { static constexpr ::std::uintptr_t rva = 0x3ED2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLeaf"; using Fn = Fn_get_IsLeaf; };
    ::System::Boolean get_IsLeaf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH2_FNODE_GET_ISLEAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH2_FNODE_GET_ISLEAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BVH2__FNode) == 0x20, "BVH2__FNode size mismatch");
static_assert(offsetof(BVH2__FNode, AABBMin) == 0x0, "BVH2__FNode.AABBMin offset mismatch");
static_assert(offsetof(BVH2__FNode, AABBMax) == 0xC, "BVH2__FNode.AABBMax offset mismatch");
static_assert(offsetof(BVH2__FNode, ChildIndex) == 0x18, "BVH2__FNode.ChildIndex offset mismatch");
static_assert(offsetof(BVH2__FNode, PrimIndex) == 0x1C, "BVH2__FNode.PrimIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SWRT
