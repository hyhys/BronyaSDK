#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoTimelineControlGameLevelGroup__TriggerAc.h"

#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_TRIGGERACTIONCONFIG_ACTIVE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC757B0)

namespace RPG::Client {
namespace offsets {
struct MonoTimelineControlGameLevelGroup__TriggerActionConfig_Active_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62892u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_active = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC757B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTimelineControlGameLevelGroup__TriggerActionConfig_Active_TypeDefinitionIndex = 62892u;
#pragma pack(push, 1)
class MonoTimelineControlGameLevelGroup__TriggerActionConfig_Active : public ::RPG::Client::MonoTimelineControlGameLevelGroup__TriggerActionConfig {
public:
    ::System::Boolean active; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC757B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_TRIGGERACTIONCONFIG_ACTIVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_TRIGGERACTIONCONFIG_ACTIVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTimelineControlGameLevelGroup__TriggerActionConfig_Active) == 0x18, "MonoTimelineControlGameLevelGroup__TriggerActionConfig_Active size mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelGroup__TriggerActionConfig_Active, active) == 0x10, "MonoTimelineControlGameLevelGroup__TriggerActionConfig_Active.active offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
