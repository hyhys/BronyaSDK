#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SWRT_BVH8_WNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC90620)

namespace SWRT {
namespace offsets {
struct BVH8__WNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39087u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPrimIndex = 0x10u;
    static constexpr ::std::size_t kField_CAABBMin = 0x18u;
    static constexpr ::std::size_t kField_CPrimCount = 0x20u;
    static constexpr ::std::size_t kField_CType = 0x28u;
    static constexpr ::std::size_t kField_CNodeIndex = 0x30u;
    static constexpr ::std::size_t kField_CAABBMax = 0x38u;
    static constexpr ::std::size_t kField_CNodeBaseIndex = 0x40u;
    static constexpr ::std::size_t kField_CPrimBaseIndex = 0x44u;
    static constexpr ::std::size_t kField_AABBMin = 0x48u;
    static constexpr ::std::size_t kField_AABBMax = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC90620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BVH8__WNode_TypeDefinitionIndex = 39087u;
#pragma pack(push, 1)
class BVH8__WNode : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* CPrimIndex; // 0x10
    ::Il2CppArray<::UnityEngine::Vector3>* CAABBMin; // 0x18
    ::Il2CppArray<::System::Int32>* CPrimCount; // 0x20
    ::Il2CppArray<::System::Int32>* CType; // 0x28
    ::Il2CppArray<::System::Int32>* CNodeIndex; // 0x30
    ::Il2CppArray<::UnityEngine::Vector3>* CAABBMax; // 0x38
    ::System::Int32 CNodeBaseIndex; // 0x40
    ::System::Int32 CPrimBaseIndex; // 0x44
    ::UnityEngine::Vector3 AABBMin; // 0x48
    ::UnityEngine::Vector3 AABBMax; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC90620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH8_WNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH8_WNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BVH8__WNode) == 0x60, "BVH8__WNode size mismatch");
static_assert(offsetof(BVH8__WNode, CPrimIndex) == 0x10, "BVH8__WNode.CPrimIndex offset mismatch");
static_assert(offsetof(BVH8__WNode, CAABBMin) == 0x18, "BVH8__WNode.CAABBMin offset mismatch");
static_assert(offsetof(BVH8__WNode, CPrimCount) == 0x20, "BVH8__WNode.CPrimCount offset mismatch");
static_assert(offsetof(BVH8__WNode, CType) == 0x28, "BVH8__WNode.CType offset mismatch");
static_assert(offsetof(BVH8__WNode, CNodeIndex) == 0x30, "BVH8__WNode.CNodeIndex offset mismatch");
static_assert(offsetof(BVH8__WNode, CAABBMax) == 0x38, "BVH8__WNode.CAABBMax offset mismatch");
static_assert(offsetof(BVH8__WNode, CNodeBaseIndex) == 0x40, "BVH8__WNode.CNodeBaseIndex offset mismatch");
static_assert(offsetof(BVH8__WNode, CPrimBaseIndex) == 0x44, "BVH8__WNode.CPrimBaseIndex offset mismatch");
static_assert(offsetof(BVH8__WNode, AABBMin) == 0x48, "BVH8__WNode.AABBMin offset mismatch");
static_assert(offsetof(BVH8__WNode, AABBMax) == 0x54, "BVH8__WNode.AABBMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SWRT
