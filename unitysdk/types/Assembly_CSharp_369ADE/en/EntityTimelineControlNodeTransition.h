#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ENTITYTIMELINECONTROLNODETRANSITION_CTOR_OFFSET UNITYSDK_OFFSET(0xE153310)

namespace RPG::Client {
namespace offsets {
struct EntityTimelineControlNodeTransition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66396u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartNodeIndex = 0x10u;
    static constexpr ::std::size_t kField_EndNodeIndex = 0x14u;
    static constexpr ::std::size_t kField_TransitionNodeIndex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE153310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityTimelineControlNodeTransition_TypeDefinitionIndex = 66396u;
#pragma pack(push, 1)
class EntityTimelineControlNodeTransition : public ::Il2CppObject {
public:
    ::System::Int32 StartNodeIndex; // 0x10
    ::System::Int32 EndNodeIndex; // 0x14
    ::Il2CppArray<::RPG::Client::EntityTimelineControlNodeSingleTransitionInfo*>* TransitionNodeIndex; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE153310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYTIMELINECONTROLNODETRANSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYTIMELINECONTROLNODETRANSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityTimelineControlNodeTransition) == 0x20, "EntityTimelineControlNodeTransition size mismatch");
static_assert(offsetof(EntityTimelineControlNodeTransition, StartNodeIndex) == 0x10, "EntityTimelineControlNodeTransition.StartNodeIndex offset mismatch");
static_assert(offsetof(EntityTimelineControlNodeTransition, EndNodeIndex) == 0x14, "EntityTimelineControlNodeTransition.EndNodeIndex offset mismatch");
static_assert(offsetof(EntityTimelineControlNodeTransition, TransitionNodeIndex) == 0x18, "EntityTimelineControlNodeTransition.TransitionNodeIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
