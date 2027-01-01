#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ve/Vector2.h"

#define RVO_KDTREE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA38080)
#define RVO_KDTREE_BUILDAGENTTREE_OFFSET UNITYSDK_OFFSET(0xBA38090)
#define RVO_KDTREE_BUILDOBSTACLETREE_OFFSET UNITYSDK_OFFSET(0xBA38560)
#define RVO_KDTREE_COMPUTEAGENTNEIGHBORS_OFFSET UNITYSDK_OFFSET(0xBA30DB0)
#define RVO_KDTREE_COMPUTEOBSTACLENEIGHBORS_OFFSET UNITYSDK_OFFSET(0xBA30DA0)
#define RVO_KDTREE_QUERYVISIBILITY_OFFSET UNITYSDK_OFFSET(0xBA38A40)
#define RVO_KDTREE_BUILDAGENTTREERECURSIVE_OFFSET UNITYSDK_OFFSET(0xBA38E20)
#define RVO_KDTREE_BUILDOBSTACLETREERECURSIVE_OFFSET UNITYSDK_OFFSET(0xBA39420)
#define RVO_KDTREE_QUERYAGENTTREERECURSIVE_OFFSET UNITYSDK_OFFSET(0xBA3B220)
#define RVO_KDTREE_QUERYOBSTACLETREERECURSIVE_OFFSET UNITYSDK_OFFSET(0xBA3B500)
#define RVO_KDTREE_QUERYVISIBILITYRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBA38A60)

namespace RVO {
namespace offsets {
struct KdTree_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47885u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_agents_ = 0x10u;
    static constexpr ::std::size_t kField_obstacleTree_ = 0x18u;
    static constexpr ::std::size_t kField_agentTree_ = 0x20u;
    static constexpr ::std::size_t kField__simulator = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA38080u;
    static constexpr ::std::uintptr_t kRva_buildAgentTree = 0xBA38090u;
    static constexpr ::std::uintptr_t kRva_buildObstacleTree = 0xBA38560u;
    static constexpr ::std::uintptr_t kRva_computeAgentNeighbors = 0xBA30DB0u;
    static constexpr ::std::uintptr_t kRva_computeObstacleNeighbors = 0xBA30DA0u;
    static constexpr ::std::uintptr_t kRva_queryVisibility = 0xBA38A40u;
    static constexpr ::std::uintptr_t kRva_buildAgentTreeRecursive = 0xBA38E20u;
    static constexpr ::std::uintptr_t kRva_buildObstacleTreeRecursive = 0xBA39420u;
    static constexpr ::std::uintptr_t kRva_queryAgentTreeRecursive = 0xBA3B220u;
    static constexpr ::std::uintptr_t kRva_queryObstacleTreeRecursive = 0xBA3B500u;
    static constexpr ::std::uintptr_t kRva_queryVisibilityRecursive = 0xBA38A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KdTree_TypeDefinitionIndex = 47885u;
#pragma pack(push, 1)
class KdTree : public ::Il2CppObject {
public:
    using AgentTreeNode = ::RVO::KdTree__AgentTreeNode;
    using FloatPair = ::RVO::KdTree__FloatPair;
    using ObstacleTreeNode = ::RVO::KdTree__ObstacleTreeNode;
    ::Il2CppArray<::RVO::Agent*>* agents_; // 0x10
    ::RVO::KdTree__ObstacleTreeNode* obstacleTree_; // 0x18
    ::Il2CppArray<::RVO::KdTree__AgentTreeNode>* agentTree_; // 0x20
    ::RVO::Simulator* _simulator; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RVO::Simulator*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA38080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RVO::Simulator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::Simulator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_buildAgentTree = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_buildAgentTree { static constexpr ::std::uintptr_t rva = 0xBA38090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "buildAgentTree"; using Fn = Fn_buildAgentTree; };
    ::System::Void buildAgentTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_BUILDAGENTTREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_BUILDAGENTTREE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_buildObstacleTree = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_buildObstacleTree { static constexpr ::std::uintptr_t rva = 0xBA38560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "buildObstacleTree"; using Fn = Fn_buildObstacleTree; };
    ::System::Void buildObstacleTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_BUILDOBSTACLETREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_BUILDOBSTACLETREE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_computeAgentNeighbors = ::System::Void (*)(void*, ::RVO::Agent*, ::System::Single*, const ::MethodInfo*);
    struct Hook_computeAgentNeighbors { static constexpr ::std::uintptr_t rva = 0xBA30DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "computeAgentNeighbors"; using Fn = Fn_computeAgentNeighbors; };
    ::System::Void computeAgentNeighbors(::RVO::Agent* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_COMPUTEAGENTNEIGHBORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::Agent*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_COMPUTEAGENTNEIGHBORS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_computeObstacleNeighbors = ::System::Void (*)(void*, ::RVO::Agent*, ::System::Single, const ::MethodInfo*);
    struct Hook_computeObstacleNeighbors { static constexpr ::std::uintptr_t rva = 0xBA30DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "computeObstacleNeighbors"; using Fn = Fn_computeObstacleNeighbors; };
    ::System::Void computeObstacleNeighbors(::RVO::Agent* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_COMPUTEOBSTACLENEIGHBORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::Agent*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_COMPUTEOBSTACLENEIGHBORS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_queryVisibility = ::System::Boolean (*)(void*, ::RVO::Vector2, ::RVO::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_queryVisibility { static constexpr ::std::uintptr_t rva = 0xBA38A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "queryVisibility"; using Fn = Fn_queryVisibility; };
    ::System::Boolean queryVisibility(::RVO::Vector2 a1, ::RVO::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_QUERYVISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RVO::Vector2, ::RVO::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_QUERYVISIBILITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_buildAgentTreeRecursive = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_buildAgentTreeRecursive { static constexpr ::std::uintptr_t rva = 0xBA38E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "buildAgentTreeRecursive"; using Fn = Fn_buildAgentTreeRecursive; };
    ::System::Void buildAgentTreeRecursive(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_BUILDAGENTTREERECURSIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_BUILDAGENTTREERECURSIVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_buildObstacleTreeRecursive = ::RVO::KdTree__ObstacleTreeNode* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_buildObstacleTreeRecursive { static constexpr ::std::uintptr_t rva = 0xBA39420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "buildObstacleTreeRecursive"; using Fn = Fn_buildObstacleTreeRecursive; };
    ::RVO::KdTree__ObstacleTreeNode* buildObstacleTreeRecursive(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_BUILDOBSTACLETREERECURSIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RVO::KdTree__ObstacleTreeNode* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_BUILDOBSTACLETREERECURSIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_queryAgentTreeRecursive = ::System::Void (*)(void*, ::RVO::Agent*, ::System::Single*, ::System::Int32, const ::MethodInfo*);
    struct Hook_queryAgentTreeRecursive { static constexpr ::std::uintptr_t rva = 0xBA3B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "queryAgentTreeRecursive"; using Fn = Fn_queryAgentTreeRecursive; };
    ::System::Void queryAgentTreeRecursive(::RVO::Agent* a1, ::System::Single* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_QUERYAGENTTREERECURSIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::Agent*, ::System::Single*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_QUERYAGENTTREERECURSIVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_queryObstacleTreeRecursive = ::System::Void (*)(void*, ::RVO::Agent*, ::System::Single, ::RVO::KdTree__ObstacleTreeNode*, const ::MethodInfo*);
    struct Hook_queryObstacleTreeRecursive { static constexpr ::std::uintptr_t rva = 0xBA3B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "queryObstacleTreeRecursive"; using Fn = Fn_queryObstacleTreeRecursive; };
    ::System::Void queryObstacleTreeRecursive(::RVO::Agent* a1, ::System::Single a2, ::RVO::KdTree__ObstacleTreeNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_QUERYOBSTACLETREERECURSIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RVO::Agent*, ::System::Single, ::RVO::KdTree__ObstacleTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_QUERYOBSTACLETREERECURSIVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_queryVisibilityRecursive = ::System::Boolean (*)(void*, ::RVO::Vector2, ::RVO::Vector2, ::System::Single, ::RVO::KdTree__ObstacleTreeNode*, const ::MethodInfo*);
    struct Hook_queryVisibilityRecursive { static constexpr ::std::uintptr_t rva = 0xBA38A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "queryVisibilityRecursive"; using Fn = Fn_queryVisibilityRecursive; };
    ::System::Boolean queryVisibilityRecursive(::RVO::Vector2 a1, ::RVO::Vector2 a2, ::System::Single a3, ::RVO::KdTree__ObstacleTreeNode* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_QUERYVISIBILITYRECURSIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RVO::Vector2, ::RVO::Vector2, ::System::Single, ::RVO::KdTree__ObstacleTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_QUERYVISIBILITYRECURSIVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KdTree) == 0x30, "KdTree size mismatch");
static_assert(offsetof(KdTree, agents_) == 0x10, "KdTree.agents_ offset mismatch");
static_assert(offsetof(KdTree, obstacleTree_) == 0x18, "KdTree.obstacleTree_ offset mismatch");
static_assert(offsetof(KdTree, agentTree_) == 0x20, "KdTree.agentTree_ offset mismatch");
static_assert(offsetof(KdTree, _simulator) == 0x28, "KdTree._simulator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
