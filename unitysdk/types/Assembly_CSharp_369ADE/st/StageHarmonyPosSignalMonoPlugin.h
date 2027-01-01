#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviromentPropertiesID.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonyPosSignalMonoPlugin__SignalType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnviromentControlPriority.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_STAGEHARMONYPOSSIGNALMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF534740)

namespace RPG::Client {
namespace offsets {
struct StageHarmonyPosSignalMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74163u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_signalType = 0x30u;
    static constexpr ::std::size_t kField_UseLocalSpaceVolume = 0x34u;
    static constexpr ::std::size_t kField_Range = 0x38u;
    static constexpr ::std::size_t kField_Channle = 0x40u;
    static constexpr ::std::size_t kField_TargetPos = 0x48u;
    static constexpr ::std::size_t kField_ChannleNameInvalid = 0x54u;
    static constexpr ::std::size_t kField_EnvPropertyID = 0x58u;
    static constexpr ::std::size_t kField_SignalMappingCurve = 0x60u;
    static constexpr ::std::size_t kField_Priority = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF534740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyPosSignalMonoPlugin_TypeDefinitionIndex = 74163u;
#pragma pack(push, 1)
class StageHarmonyPosSignalMonoPlugin : public ::Il2CppObject {
public:
    using SignalType = ::RPG::Client::StageHarmonyPosSignalMonoPlugin__SignalType;
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::StageHarmonyPosSignalMonoPlugin__SignalType signalType; // 0x30
    ::System::Boolean UseLocalSpaceVolume; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single Range; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* Channle; // 0x40
    ::UnityEngine::Vector3 TargetPos; // 0x48
    ::System::Boolean ChannleNameInvalid; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::EnviromentSystem::EnviromentPropertiesID EnvPropertyID; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::AnimationCurve* SignalMappingCurve; // 0x60
    ::RPG::GameCore::EnviromentControlPriority Priority; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF534740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYPOSSIGNALMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYPOSSIGNALMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyPosSignalMonoPlugin) == 0x70, "StageHarmonyPosSignalMonoPlugin size mismatch");
static_assert(offsetof(StageHarmonyPosSignalMonoPlugin, signalType) == 0x30, "StageHarmonyPosSignalMonoPlugin.signalType offset mismatch");
static_assert(offsetof(StageHarmonyPosSignalMonoPlugin, UseLocalSpaceVolume) == 0x34, "StageHarmonyPosSignalMonoPlugin.UseLocalSpaceVolume offset mismatch");
static_assert(offsetof(StageHarmonyPosSignalMonoPlugin, Range) == 0x38, "StageHarmonyPosSignalMonoPlugin.Range offset mismatch");
static_assert(offsetof(StageHarmonyPosSignalMonoPlugin, Channle) == 0x40, "StageHarmonyPosSignalMonoPlugin.Channle offset mismatch");
static_assert(offsetof(StageHarmonyPosSignalMonoPlugin, TargetPos) == 0x48, "StageHarmonyPosSignalMonoPlugin.TargetPos offset mismatch");
static_assert(offsetof(StageHarmonyPosSignalMonoPlugin, ChannleNameInvalid) == 0x54, "StageHarmonyPosSignalMonoPlugin.ChannleNameInvalid offset mismatch");
static_assert(offsetof(StageHarmonyPosSignalMonoPlugin, EnvPropertyID) == 0x58, "StageHarmonyPosSignalMonoPlugin.EnvPropertyID offset mismatch");
static_assert(offsetof(StageHarmonyPosSignalMonoPlugin, SignalMappingCurve) == 0x60, "StageHarmonyPosSignalMonoPlugin.SignalMappingCurve offset mismatch");
static_assert(offsetof(StageHarmonyPosSignalMonoPlugin, Priority) == 0x68, "StageHarmonyPosSignalMonoPlugin.Priority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
