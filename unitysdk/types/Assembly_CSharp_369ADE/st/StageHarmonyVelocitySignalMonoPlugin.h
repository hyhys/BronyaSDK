#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonyVelocitySignalMonoPlugin__Veloci.h"

#define RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF540820)

namespace RPG::Client {
namespace offsets {
struct StageHarmonyVelocitySignalMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74195u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Channel = 0x30u;
    static constexpr ::std::size_t kField_GOTransform = 0x38u;
    static constexpr ::std::size_t kField_VelocitySignalMode = 0x40u;
    static constexpr ::std::size_t kField_AbsValue = 0x44u;
    static constexpr ::std::size_t kField_ChannleNameInvalid = 0x45u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF540820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyVelocitySignalMonoPlugin_TypeDefinitionIndex = 74195u;
#pragma pack(push, 1)
class StageHarmonyVelocitySignalMonoPlugin : public ::Il2CppObject {
public:
    using VelocitySignalType = ::RPG::Client::StageHarmonyVelocitySignalMonoPlugin__VelocitySignalType;
    ::std::uint8_t _pad_0x10[0x20];
    ::System::String* Channel; // 0x30
    ::UnityEngine::Transform* GOTransform; // 0x38
    ::RPG::Client::StageHarmonyVelocitySignalMonoPlugin__VelocitySignalType VelocitySignalMode; // 0x40
    ::System::Boolean AbsValue; // 0x44
    ::System::Boolean ChannleNameInvalid; // 0x45
    ::std::uint8_t _tail_pad_0x46[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF540820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYVELOCITYSIGNALMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyVelocitySignalMonoPlugin) == 0x48, "StageHarmonyVelocitySignalMonoPlugin size mismatch");
static_assert(offsetof(StageHarmonyVelocitySignalMonoPlugin, Channel) == 0x30, "StageHarmonyVelocitySignalMonoPlugin.Channel offset mismatch");
static_assert(offsetof(StageHarmonyVelocitySignalMonoPlugin, GOTransform) == 0x38, "StageHarmonyVelocitySignalMonoPlugin.GOTransform offset mismatch");
static_assert(offsetof(StageHarmonyVelocitySignalMonoPlugin, VelocitySignalMode) == 0x40, "StageHarmonyVelocitySignalMonoPlugin.VelocitySignalMode offset mismatch");
static_assert(offsetof(StageHarmonyVelocitySignalMonoPlugin, AbsValue) == 0x44, "StageHarmonyVelocitySignalMonoPlugin.AbsValue offset mismatch");
static_assert(offsetof(StageHarmonyVelocitySignalMonoPlugin, ChannleNameInvalid) == 0x45, "StageHarmonyVelocitySignalMonoPlugin.ChannleNameInvalid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
