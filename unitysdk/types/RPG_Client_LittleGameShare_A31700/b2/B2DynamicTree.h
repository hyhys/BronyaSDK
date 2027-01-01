#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7F31C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E7F31A0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2DynamicTree_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38251u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_leafBoxes = 0x10u;
    static constexpr ::std::size_t kField_leafIndices = 0x18u;
    static constexpr ::std::size_t kField_nodes = 0x20u;
    static constexpr ::std::size_t kField_leafCenters = 0x28u;
    static constexpr ::std::size_t kField_binIndices = 0x30u;
    static constexpr ::std::size_t kField_root = 0x38u;
    static constexpr ::std::size_t kField_nodeCapacity = 0x3Cu;
    static constexpr ::std::size_t kField_freeList = 0x40u;
    static constexpr ::std::size_t kField_nodeCount = 0x44u;
    static constexpr ::std::size_t kField_rebuildCapacity = 0x48u;
    static constexpr ::std::size_t kField_proxyCount = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7F31C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E7F31A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2DynamicTree_TypeDefinitionIndex = 38251u;
#pragma pack(push, 1)
class B2DynamicTree : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB>* leafBoxes; // 0x10
    ::Il2CppArray<::System::Int32>* leafIndices; // 0x18
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeNode>* nodes; // 0x20
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2>* leafCenters; // 0x28
    ::Il2CppArray<::System::Int32>* binIndices; // 0x30
    ::System::Int32 root; // 0x38
    ::System::Int32 nodeCapacity; // 0x3C
    ::System::Int32 freeList; // 0x40
    ::System::Int32 nodeCount; // 0x44
    ::System::Int32 rebuildCapacity; // 0x48
    ::System::Int32 proxyCount; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7F31C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E7F31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DYNAMICTREE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2DynamicTree) == 0x50, "B2DynamicTree size mismatch");
static_assert(offsetof(B2DynamicTree, leafBoxes) == 0x10, "B2DynamicTree.leafBoxes offset mismatch");
static_assert(offsetof(B2DynamicTree, leafIndices) == 0x18, "B2DynamicTree.leafIndices offset mismatch");
static_assert(offsetof(B2DynamicTree, nodes) == 0x20, "B2DynamicTree.nodes offset mismatch");
static_assert(offsetof(B2DynamicTree, leafCenters) == 0x28, "B2DynamicTree.leafCenters offset mismatch");
static_assert(offsetof(B2DynamicTree, binIndices) == 0x30, "B2DynamicTree.binIndices offset mismatch");
static_assert(offsetof(B2DynamicTree, root) == 0x38, "B2DynamicTree.root offset mismatch");
static_assert(offsetof(B2DynamicTree, nodeCapacity) == 0x3C, "B2DynamicTree.nodeCapacity offset mismatch");
static_assert(offsetof(B2DynamicTree, freeList) == 0x40, "B2DynamicTree.freeList offset mismatch");
static_assert(offsetof(B2DynamicTree, nodeCount) == 0x44, "B2DynamicTree.nodeCount offset mismatch");
static_assert(offsetof(B2DynamicTree, rebuildCapacity) == 0x48, "B2DynamicTree.rebuildCapacity offset mismatch");
static_assert(offsetof(B2DynamicTree, proxyCount) == 0x4C, "B2DynamicTree.proxyCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
