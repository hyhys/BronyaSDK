#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvWindTriggerMonoPlugin__WindApplyType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wi/WindTriggerType.h"

#define RPG_CLIENT_ENVWINDTRIGGERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE158D40)

namespace RPG::Client {
namespace offsets {
struct EnvWindTriggerMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74261u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerType = 0x30u;
    static constexpr ::std::size_t kField_ApplyType = 0x34u;
    static constexpr ::std::size_t kField_Intensity = 0x38u;
    static constexpr ::std::size_t kField_RadiusSoftness = 0x3Cu;
    static constexpr ::std::size_t kField_RangeSofness = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE158D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvWindTriggerMonoPlugin_TypeDefinitionIndex = 74261u;
#pragma pack(push, 1)
class EnvWindTriggerMonoPlugin : public ::Il2CppObject {
public:
    using WindApplyType = ::RPG::Client::EnvWindTriggerMonoPlugin__WindApplyType;
    ::std::uint8_t _pad_0x10[0x20];
    ::EnviromentSystem::WindTriggerType TriggerType; // 0x30
    ::RPG::Client::EnvWindTriggerMonoPlugin__WindApplyType ApplyType; // 0x34
    ::System::Single Intensity; // 0x38
    ::System::Single RadiusSoftness; // 0x3C
    ::System::Single RangeSofness; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE158D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENVWINDTRIGGERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENVWINDTRIGGERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvWindTriggerMonoPlugin) == 0x48, "EnvWindTriggerMonoPlugin size mismatch");
static_assert(offsetof(EnvWindTriggerMonoPlugin, TriggerType) == 0x30, "EnvWindTriggerMonoPlugin.TriggerType offset mismatch");
static_assert(offsetof(EnvWindTriggerMonoPlugin, ApplyType) == 0x34, "EnvWindTriggerMonoPlugin.ApplyType offset mismatch");
static_assert(offsetof(EnvWindTriggerMonoPlugin, Intensity) == 0x38, "EnvWindTriggerMonoPlugin.Intensity offset mismatch");
static_assert(offsetof(EnvWindTriggerMonoPlugin, RadiusSoftness) == 0x3C, "EnvWindTriggerMonoPlugin.RadiusSoftness offset mismatch");
static_assert(offsetof(EnvWindTriggerMonoPlugin, RangeSofness) == 0x40, "EnvWindTriggerMonoPlugin.RangeSofness offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
