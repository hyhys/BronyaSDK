#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_TRIGGERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEC757E0)

namespace RPG::Client {
namespace offsets {
struct MonoTimelineControlGameLevelGroup__TriggerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62893u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uniqueName = 0x10u;
    static constexpr ::std::size_t kField_animator = 0x18u;
    static constexpr ::std::size_t kField_animatorTriggerParam = 0x20u;
    static constexpr ::std::size_t kField_actionConfig = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC757E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTimelineControlGameLevelGroup__TriggerConfig_TypeDefinitionIndex = 62893u;
#pragma pack(push, 1)
class MonoTimelineControlGameLevelGroup__TriggerConfig : public ::Il2CppObject {
public:
    ::System::String* uniqueName; // 0x10
    ::UnityEngine::Animator* animator; // 0x18
    ::System::String* animatorTriggerParam; // 0x20
    ::RPG::Client::MonoTimelineControlGameLevelGroup__TriggerActionConfig* actionConfig; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC757E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_TRIGGERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_TRIGGERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTimelineControlGameLevelGroup__TriggerConfig) == 0x30, "MonoTimelineControlGameLevelGroup__TriggerConfig size mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelGroup__TriggerConfig, uniqueName) == 0x10, "MonoTimelineControlGameLevelGroup__TriggerConfig.uniqueName offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelGroup__TriggerConfig, animator) == 0x18, "MonoTimelineControlGameLevelGroup__TriggerConfig.animator offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelGroup__TriggerConfig, animatorTriggerParam) == 0x20, "MonoTimelineControlGameLevelGroup__TriggerConfig.animatorTriggerParam offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelGroup__TriggerConfig, actionConfig) == 0x28, "MonoTimelineControlGameLevelGroup__TriggerConfig.actionConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
