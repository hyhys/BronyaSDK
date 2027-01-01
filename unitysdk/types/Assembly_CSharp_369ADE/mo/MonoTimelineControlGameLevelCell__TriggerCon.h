#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_TRIGGERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEC73FF0)

namespace RPG::Client {
namespace offsets {
struct MonoTimelineControlGameLevelCell__TriggerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62885u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_radius = 0x10u;
    static constexpr ::std::size_t kField_protectTime = 0x14u;
    static constexpr ::std::size_t kField_attachGroup = 0x18u;
    static constexpr ::std::size_t kField_attachTrigger = 0x20u;
    static constexpr ::std::size_t kField_repeated = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC73FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTimelineControlGameLevelCell__TriggerConfig_TypeDefinitionIndex = 62885u;
#pragma pack(push, 1)
class MonoTimelineControlGameLevelCell__TriggerConfig : public ::Il2CppObject {
public:
    ::System::Single radius; // 0x10
    ::System::Single protectTime; // 0x14
    ::System::String* attachGroup; // 0x18
    ::System::String* attachTrigger; // 0x20
    ::System::Boolean repeated; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC73FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_TRIGGERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_TRIGGERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTimelineControlGameLevelCell__TriggerConfig) == 0x30, "MonoTimelineControlGameLevelCell__TriggerConfig size mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell__TriggerConfig, radius) == 0x10, "MonoTimelineControlGameLevelCell__TriggerConfig.radius offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell__TriggerConfig, protectTime) == 0x14, "MonoTimelineControlGameLevelCell__TriggerConfig.protectTime offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell__TriggerConfig, attachGroup) == 0x18, "MonoTimelineControlGameLevelCell__TriggerConfig.attachGroup offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell__TriggerConfig, attachTrigger) == 0x20, "MonoTimelineControlGameLevelCell__TriggerConfig.attachTrigger offset mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell__TriggerConfig, repeated) == 0x28, "MonoTimelineControlGameLevelCell__TriggerConfig.repeated offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
