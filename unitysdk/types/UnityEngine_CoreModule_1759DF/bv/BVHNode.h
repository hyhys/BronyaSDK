#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct BVHNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4102u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChildDatas = 0x0u;
    static constexpr ::std::size_t kField_ExclusiveClusterIndices = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BVHNode_TypeDefinitionIndex = 4102u;
#pragma pack(push, 1)
struct BVHNode {
    ::Il2CppArray<::UnityEngine::BVHData>* ChildDatas; // 0x0
    ::Il2CppArray<::System::UInt32>* ExclusiveClusterIndices; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BVHNode) == 0x10, "BVHNode size mismatch");
static_assert(offsetof(BVHNode, ChildDatas) == 0x0, "BVHNode.ChildDatas offset mismatch");
static_assert(offsetof(BVHNode, ExclusiveClusterIndices) == 0x8, "BVHNode.ExclusiveClusterIndices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
