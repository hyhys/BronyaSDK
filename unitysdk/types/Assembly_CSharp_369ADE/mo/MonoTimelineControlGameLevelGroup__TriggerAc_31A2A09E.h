#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoTimelineControlGameLevelGroup__TriggerAc.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/et/ETimelineControlGameLevelRotation.h"

#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_TRIGGERACTIONCONFIG_ROTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC757D0)

namespace RPG::Client {
namespace offsets {
struct MonoTimelineControlGameLevelGroup__TriggerActionConfig_Rotate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62891u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_deltaRotation = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC757D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTimelineControlGameLevelGroup__TriggerActionConfig_Rotate_TypeDefinitionIndex = 62891u;
#pragma pack(push, 1)
class MonoTimelineControlGameLevelGroup__TriggerActionConfig_Rotate : public ::RPG::Client::MonoTimelineControlGameLevelGroup__TriggerActionConfig {
public:
    ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation deltaRotation; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC757D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_TRIGGERACTIONCONFIG_ROTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELGROUP_TRIGGERACTIONCONFIG_ROTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTimelineControlGameLevelGroup__TriggerActionConfig_Rotate) == 0x18, "MonoTimelineControlGameLevelGroup__TriggerActionConfig_Rotate size mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelGroup__TriggerActionConfig_Rotate, deltaRotation) == 0x10, "MonoTimelineControlGameLevelGroup__TriggerActionConfig_Rotate.deltaRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
