#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RVO {
namespace offsets {
struct KdTree__AgentTreeNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47886u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_begin_ = 0x0u;
    static constexpr ::std::size_t kField_end_ = 0x4u;
    static constexpr ::std::size_t kField_left_ = 0x8u;
    static constexpr ::std::size_t kField_right_ = 0xCu;
    static constexpr ::std::size_t kField_maxX_ = 0x10u;
    static constexpr ::std::size_t kField_maxY_ = 0x14u;
    static constexpr ::std::size_t kField_minX_ = 0x18u;
    static constexpr ::std::size_t kField_minY_ = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KdTree__AgentTreeNode_TypeDefinitionIndex = 47886u;
#pragma pack(push, 1)
struct KdTree__AgentTreeNode {
    ::System::Int32 begin_; // 0x0
    ::System::Int32 end_; // 0x4
    ::System::Int32 left_; // 0x8
    ::System::Int32 right_; // 0xC
    ::System::Single maxX_; // 0x10
    ::System::Single maxY_; // 0x14
    ::System::Single minX_; // 0x18
    ::System::Single minY_; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KdTree__AgentTreeNode) == 0x20, "KdTree__AgentTreeNode size mismatch");
static_assert(offsetof(KdTree__AgentTreeNode, begin_) == 0x0, "KdTree__AgentTreeNode.begin_ offset mismatch");
static_assert(offsetof(KdTree__AgentTreeNode, end_) == 0x4, "KdTree__AgentTreeNode.end_ offset mismatch");
static_assert(offsetof(KdTree__AgentTreeNode, left_) == 0x8, "KdTree__AgentTreeNode.left_ offset mismatch");
static_assert(offsetof(KdTree__AgentTreeNode, right_) == 0xC, "KdTree__AgentTreeNode.right_ offset mismatch");
static_assert(offsetof(KdTree__AgentTreeNode, maxX_) == 0x10, "KdTree__AgentTreeNode.maxX_ offset mismatch");
static_assert(offsetof(KdTree__AgentTreeNode, maxY_) == 0x14, "KdTree__AgentTreeNode.maxY_ offset mismatch");
static_assert(offsetof(KdTree__AgentTreeNode, minX_) == 0x18, "KdTree__AgentTreeNode.minX_ offset mismatch");
static_assert(offsetof(KdTree__AgentTreeNode, minY_) == 0x1C, "KdTree__AgentTreeNode.minY_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
