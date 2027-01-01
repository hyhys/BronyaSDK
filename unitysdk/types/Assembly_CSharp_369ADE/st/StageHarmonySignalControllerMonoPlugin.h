#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ha/HarmonySyncMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualizeDataSourceType.h"

#define RPG_CLIENT_STAGEHARMONYSIGNALCONTROLLERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF537AC0)
#define RPG_CLIENT_STAGEHARMONYSIGNALCONTROLLERMONOPLUGIN_PLAY_OFFSET UNITYSDK_OFFSET(0xF537920)
#define RPG_CLIENT_STAGEHARMONYSIGNALCONTROLLERMONOPLUGIN_STOP_OFFSET UNITYSDK_OFFSET(0xF5379F0)

namespace RPG::Client {
namespace offsets {
struct StageHarmonySignalControllerMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74175u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableMusicSync = 0x30u;
    static constexpr ::std::size_t kField_SyncMode = 0x34u;
    static constexpr ::std::size_t kField_SyncCount = 0x38u;
    static constexpr ::std::size_t kField_SourceType = 0x3Cu;
    static constexpr ::std::size_t kField_Progress = 0x40u;
    static constexpr ::std::size_t kField_Speed = 0x44u;
    static constexpr ::std::size_t kField_EditorPreviewBeatTime = 0x48u;
    static constexpr ::std::size_t kField_Signal = 0x4Cu;
    static constexpr ::std::size_t kField_Channle = 0x50u;
    static constexpr ::std::size_t kField_ControlCurves = 0x58u;
    static constexpr ::std::size_t kField_ChannleNameInvalid = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF537AC0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xF537920u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xF5379F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonySignalControllerMonoPlugin_TypeDefinitionIndex = 74175u;
#pragma pack(push, 1)
class StageHarmonySignalControllerMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Boolean EnableMusicSync; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::Client::HarmonySyncMode SyncMode; // 0x34
    ::System::Int32 SyncCount; // 0x38
    ::RPG::Client::MusicVisualizeDataSourceType SourceType; // 0x3C
    ::System::Single Progress; // 0x40
    ::System::Single Speed; // 0x44
    ::System::Single EditorPreviewBeatTime; // 0x48
    ::System::Single Signal; // 0x4C
    ::System::String* Channle; // 0x50
    ::Il2CppList<::RPG::Client::StageHarmonyCurve*>* ControlCurves; // 0x58
    ::System::Boolean ChannleNameInvalid; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF537AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALCONTROLLERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALCONTROLLERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xF537920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALCONTROLLERMONOPLUGIN_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALCONTROLLERMONOPLUGIN_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xF5379F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALCONTROLLERMONOPLUGIN_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALCONTROLLERMONOPLUGIN_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonySignalControllerMonoPlugin) == 0x68, "StageHarmonySignalControllerMonoPlugin size mismatch");
static_assert(offsetof(StageHarmonySignalControllerMonoPlugin, EnableMusicSync) == 0x30, "StageHarmonySignalControllerMonoPlugin.EnableMusicSync offset mismatch");
static_assert(offsetof(StageHarmonySignalControllerMonoPlugin, SyncMode) == 0x34, "StageHarmonySignalControllerMonoPlugin.SyncMode offset mismatch");
static_assert(offsetof(StageHarmonySignalControllerMonoPlugin, SyncCount) == 0x38, "StageHarmonySignalControllerMonoPlugin.SyncCount offset mismatch");
static_assert(offsetof(StageHarmonySignalControllerMonoPlugin, SourceType) == 0x3C, "StageHarmonySignalControllerMonoPlugin.SourceType offset mismatch");
static_assert(offsetof(StageHarmonySignalControllerMonoPlugin, Progress) == 0x40, "StageHarmonySignalControllerMonoPlugin.Progress offset mismatch");
static_assert(offsetof(StageHarmonySignalControllerMonoPlugin, Speed) == 0x44, "StageHarmonySignalControllerMonoPlugin.Speed offset mismatch");
static_assert(offsetof(StageHarmonySignalControllerMonoPlugin, EditorPreviewBeatTime) == 0x48, "StageHarmonySignalControllerMonoPlugin.EditorPreviewBeatTime offset mismatch");
static_assert(offsetof(StageHarmonySignalControllerMonoPlugin, Signal) == 0x4C, "StageHarmonySignalControllerMonoPlugin.Signal offset mismatch");
static_assert(offsetof(StageHarmonySignalControllerMonoPlugin, Channle) == 0x50, "StageHarmonySignalControllerMonoPlugin.Channle offset mismatch");
static_assert(offsetof(StageHarmonySignalControllerMonoPlugin, ControlCurves) == 0x58, "StageHarmonySignalControllerMonoPlugin.ControlCurves offset mismatch");
static_assert(offsetof(StageHarmonySignalControllerMonoPlugin, ChannleNameInvalid) == 0x60, "StageHarmonySignalControllerMonoPlugin.ChannleNameInvalid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
