#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2AABB.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2TreeNodeConnectionUnion.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2TreeNodeDataUnion.h"

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2TreeNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38384u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_aabb = 0x0u;
    static constexpr ::std::size_t kField_categoryBits = 0x10u;
    static constexpr ::std::size_t kField_children = 0x18u;
    static constexpr ::std::size_t kField_pn = 0x20u;
    static constexpr ::std::size_t kField_height = 0x24u;
    static constexpr ::std::size_t kField_flags = 0x26u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2TreeNode_TypeDefinitionIndex = 38384u;
#pragma pack(push, 1)
struct B2TreeNode {
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AABB aabb; // 0x0
    ::System::UInt64 categoryBits; // 0x10
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeNodeDataUnion children; // 0x18
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TreeNodeConnectionUnion pn; // 0x20
    ::System::UInt16 height; // 0x24
    ::System::UInt16 flags; // 0x26
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2TreeNode) == 0x28, "B2TreeNode size mismatch");
static_assert(offsetof(B2TreeNode, aabb) == 0x0, "B2TreeNode.aabb offset mismatch");
static_assert(offsetof(B2TreeNode, categoryBits) == 0x10, "B2TreeNode.categoryBits offset mismatch");
static_assert(offsetof(B2TreeNode, children) == 0x18, "B2TreeNode.children offset mismatch");
static_assert(offsetof(B2TreeNode, pn) == 0x20, "B2TreeNode.pn offset mismatch");
static_assert(offsetof(B2TreeNode, height) == 0x24, "B2TreeNode.height offset mismatch");
static_assert(offsetof(B2TreeNode, flags) == 0x26, "B2TreeNode.flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
