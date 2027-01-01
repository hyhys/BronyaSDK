#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RVO_KDTREE_OBSTACLETREENODE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA3B080)

namespace RVO {
namespace offsets {
struct KdTree__ObstacleTreeNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47888u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_right_ = 0x10u;
    static constexpr ::std::size_t kField_left_ = 0x18u;
    static constexpr ::std::size_t kField_obstacle_ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA3B080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KdTree__ObstacleTreeNode_TypeDefinitionIndex = 47888u;
#pragma pack(push, 1)
class KdTree__ObstacleTreeNode : public ::Il2CppObject {
public:
    ::RVO::KdTree__ObstacleTreeNode* right_; // 0x10
    ::RVO::KdTree__ObstacleTreeNode* left_; // 0x18
    ::RVO::Obstacle* obstacle_; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA3B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_OBSTACLETREENODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_OBSTACLETREENODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KdTree__ObstacleTreeNode) == 0x28, "KdTree__ObstacleTreeNode size mismatch");
static_assert(offsetof(KdTree__ObstacleTreeNode, right_) == 0x10, "KdTree__ObstacleTreeNode.right_ offset mismatch");
static_assert(offsetof(KdTree__ObstacleTreeNode, left_) == 0x18, "KdTree__ObstacleTreeNode.left_ offset mismatch");
static_assert(offsetof(KdTree__ObstacleTreeNode, obstacle_) == 0x20, "KdTree__ObstacleTreeNode.obstacle_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
