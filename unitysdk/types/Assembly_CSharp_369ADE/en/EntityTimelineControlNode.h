#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ENTITYTIMELINECONTROLNODE_CTOR_OFFSET UNITYSDK_OFFSET(0xE1532F0)
#define RPG_CLIENT_ENTITYTIMELINECONTROLNODE_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xE153230)

namespace RPG::Client {
namespace offsets {
struct EntityTimelineControlNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66394u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimStateName = 0x10u;
    static constexpr ::std::size_t kField_AnimStateSpeed = 0x18u;
    static constexpr ::std::size_t kField_AnimHash = 0x1Cu;
    static constexpr ::std::size_t kField_AnimClipDuration = 0x20u;
    static constexpr ::std::size_t kField_NodeIndex = 0x24u;
    static constexpr ::std::size_t kField_TrackIndex = 0x28u;
    static constexpr ::std::size_t kField_TrackNodeIndex = 0x30u;
    static constexpr ::std::size_t kField_PositionCurve = 0x38u;
    static constexpr ::std::size_t kField_RotationCurve = 0x40u;
    static constexpr ::std::size_t kField_ClipName = 0x48u;
    static constexpr ::std::size_t kField_IsLoop = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1532F0u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0xE153230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityTimelineControlNode_TypeDefinitionIndex = 66394u;
#pragma pack(push, 1)
class EntityTimelineControlNode : public ::Il2CppObject {
public:
    ::System::String* AnimStateName; // 0x10
    ::System::Single AnimStateSpeed; // 0x18
    ::System::Int32 AnimHash; // 0x1C
    ::System::Single AnimClipDuration; // 0x20
    ::System::Int32 NodeIndex; // 0x24
    ::Il2CppArray<::System::Int32>* TrackIndex; // 0x28
    ::Il2CppArray<::System::Int32>* TrackNodeIndex; // 0x30
    ::Il2CppArray<::UnityEngine::AnimationCurve*>* PositionCurve; // 0x38
    ::Il2CppArray<::UnityEngine::AnimationCurve*>* RotationCurve; // 0x40
    ::System::String* ClipName; // 0x48
    ::System::Boolean IsLoop; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1532F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYTIMELINECONTROLNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYTIMELINECONTROLNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::RPG::Client::EntityTimelineControlNode* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0xE153230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::RPG::Client::EntityTimelineControlNode* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYTIMELINECONTROLNODE_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EntityTimelineControlNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYTIMELINECONTROLNODE_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityTimelineControlNode) == 0x58, "EntityTimelineControlNode size mismatch");
static_assert(offsetof(EntityTimelineControlNode, AnimStateName) == 0x10, "EntityTimelineControlNode.AnimStateName offset mismatch");
static_assert(offsetof(EntityTimelineControlNode, AnimStateSpeed) == 0x18, "EntityTimelineControlNode.AnimStateSpeed offset mismatch");
static_assert(offsetof(EntityTimelineControlNode, AnimHash) == 0x1C, "EntityTimelineControlNode.AnimHash offset mismatch");
static_assert(offsetof(EntityTimelineControlNode, AnimClipDuration) == 0x20, "EntityTimelineControlNode.AnimClipDuration offset mismatch");
static_assert(offsetof(EntityTimelineControlNode, NodeIndex) == 0x24, "EntityTimelineControlNode.NodeIndex offset mismatch");
static_assert(offsetof(EntityTimelineControlNode, TrackIndex) == 0x28, "EntityTimelineControlNode.TrackIndex offset mismatch");
static_assert(offsetof(EntityTimelineControlNode, TrackNodeIndex) == 0x30, "EntityTimelineControlNode.TrackNodeIndex offset mismatch");
static_assert(offsetof(EntityTimelineControlNode, PositionCurve) == 0x38, "EntityTimelineControlNode.PositionCurve offset mismatch");
static_assert(offsetof(EntityTimelineControlNode, RotationCurve) == 0x40, "EntityTimelineControlNode.RotationCurve offset mismatch");
static_assert(offsetof(EntityTimelineControlNode, ClipName) == 0x48, "EntityTimelineControlNode.ClipName offset mismatch");
static_assert(offsetof(EntityTimelineControlNode, IsLoop) == 0x50, "EntityTimelineControlNode.IsLoop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
