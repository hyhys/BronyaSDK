#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomConfig__InGamePreviewSwitchMode.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomConfig__LinuxOutput.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__SoundRendererType.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtom__SpeakerMapping.h"

#define CRIWARE_CRIATOMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17E0B660)

namespace CriWare {
namespace offsets {
struct CriAtomConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41785u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_acfFileName = 0x10u;
    static constexpr ::std::size_t kField_maxVirtualVoices = 0x18u;
    static constexpr ::std::size_t kField_maxVoiceLimitGroups = 0x1Cu;
    static constexpr ::std::size_t kField_maxCategories = 0x20u;
    static constexpr ::std::size_t kField_maxAisacs = 0x24u;
    static constexpr ::std::size_t kField_maxBusSends = 0x28u;
    static constexpr ::std::size_t kField_maxSequenceEventsPerFrame = 0x2Cu;
    static constexpr ::std::size_t kField_maxBeatSyncCallbacksPerFrame = 0x30u;
    static constexpr ::std::size_t kField_maxCueLinkCallbacksPerFrame = 0x34u;
    static constexpr ::std::size_t kField_standardVoicePoolConfig = 0x38u;
    static constexpr ::std::size_t kField_hcaMxVoicePoolConfig = 0x40u;
    static constexpr ::std::size_t kField_outputSamplingRate = 0x48u;
    static constexpr ::std::size_t kField_usesInGamePreview = 0x4Cu;
    static constexpr ::std::size_t kField_inGamePreviewMode = 0x50u;
    static constexpr ::std::size_t kField_switchInitializeSocket = 0x54u;
    static constexpr ::std::size_t kField_switch2InitializeSocket = 0x55u;
    static constexpr ::std::size_t kField_inGamePreviewConfig = 0x58u;
    static constexpr ::std::size_t kField_serverFrequency = 0x60u;
    static constexpr ::std::size_t kField_speakerMapping = 0x64u;
    static constexpr ::std::size_t kField_asrOutputChannels = 0x68u;
    static constexpr ::std::size_t kField_useRandomSeedWithTime = 0x6Cu;
    static constexpr ::std::size_t kField_categoriesPerPlayback = 0x70u;
    static constexpr ::std::size_t kField_maxFaders = 0x74u;
    static constexpr ::std::size_t kField_maxBuses = 0x78u;
    static constexpr ::std::size_t kField_maxPitch = 0x7Cu;
    static constexpr ::std::size_t kField_maxParameterBlocks = 0x80u;
    static constexpr ::std::size_t kField_soundRendererType = 0x84u;
    static constexpr ::std::size_t kField_keepPlayingSoundOnPause = 0x88u;
    static constexpr ::std::size_t kField_enableSonicSync = 0x89u;
    static constexpr ::std::size_t kField_enableAtomSoundDisabledMode = 0x8Au;
    static constexpr ::std::size_t kField_enableAtomSoundDisabledModeLinux = 0x8Bu;
    static constexpr ::std::size_t kField_editorPcmOutputConfig = 0x90u;
    static constexpr ::std::size_t kField_pcBufferingTime = 0x98u;
    static constexpr ::std::size_t kField_useMicrosoftSpatialSound = 0x9Cu;
    static constexpr ::std::size_t kField_linuxOutput = 0xA0u;
    static constexpr ::std::size_t kField_linuxPulseLatencyUsec = 0xA4u;
    static constexpr ::std::size_t kField_iosEnableSonicSync = 0xA8u;
    static constexpr ::std::size_t kField_iosBufferingTime = 0xACu;
    static constexpr ::std::size_t kField_iosOverrideIPodMusic = 0xB0u;
    static constexpr ::std::size_t kField_iosEnableOSNotificationHandling = 0xB1u;
    static constexpr ::std::size_t kField_androidEnableSonicSync = 0xB2u;
    static constexpr ::std::size_t kField_androidBufferingTime = 0xB4u;
    static constexpr ::std::size_t kField_androidStartBufferingTime = 0xB8u;
    static constexpr ::std::size_t kField_androidLowLatencyStandardVoicePoolConfig = 0xC0u;
    static constexpr ::std::size_t kField_androidUsesAndroidFastMixer = 0xC8u;
    static constexpr ::std::size_t kField_androidForceToUseAsrForDefaultPlayback = 0xC9u;
    static constexpr ::std::size_t kField_androidUsesAAudio = 0xCAu;
    static constexpr ::std::size_t kField_androidStreamType = 0xCCu;
    static constexpr ::std::size_t kField_vitaManaVoicePoolConfig = 0xD0u;
    static constexpr ::std::size_t kField_vitaAtrac9VoicePoolConfig = 0xD8u;
    static constexpr ::std::size_t kField_ps4Atrac9VoicePoolConfig = 0xE0u;
    static constexpr ::std::size_t kField_ps5PortConfig = 0xE8u;
    static constexpr ::std::size_t kField_ps5Mp3StreamingVoices = 0xF0u;
    static constexpr ::std::size_t kField_switchEnableSonicSync = 0xF4u;
    static constexpr ::std::size_t kField_switchOpusVoicePoolConfig = 0xF8u;
    static constexpr ::std::size_t kField_switch2OpusVoicePoolConfig = 0x100u;
    static constexpr ::std::size_t kField_ps4Audio3dConfig = 0x108u;
    static constexpr ::std::size_t kField_ps4Mp3StreamingVoices = 0x110u;
    static constexpr ::std::size_t kField_webglWebAudioVoicePoolConfig = 0x118u;
    static constexpr ::std::size_t kField_webglUseWebAudioMixerAsDefault = 0x120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E0B660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomConfig_TypeDefinitionIndex = 41785u;
#pragma pack(push, 1)
class CriAtomConfig : public ::Il2CppObject {
public:
    using StandardVoicePoolConfig = ::CriWare::CriAtomConfig__StandardVoicePoolConfig;
    using HcaMxVoicePoolConfig = ::CriWare::CriAtomConfig__HcaMxVoicePoolConfig;
    using InGamePreviewSwitchMode = ::CriWare::CriAtomConfig__InGamePreviewSwitchMode;
    using InGamePreviewConfig = ::CriWare::CriAtomConfig__InGamePreviewConfig;
    using EditorPcmOutputConfig = ::CriWare::CriAtomConfig__EditorPcmOutputConfig;
    using LinuxOutput = ::CriWare::CriAtomConfig__LinuxOutput;
    using AndroidLowLatencyStandardVoicePoolConfig = ::CriWare::CriAtomConfig__AndroidLowLatencyStandardVoicePoolConfig;
    using VitaManaVoicePoolConfig = ::CriWare::CriAtomConfig__VitaManaVoicePoolConfig;
    using VitaAtrac9VoicePoolConfig = ::CriWare::CriAtomConfig__VitaAtrac9VoicePoolConfig;
    using Ps4Atrac9VoicePoolConfig = ::CriWare::CriAtomConfig__Ps4Atrac9VoicePoolConfig;
    using Ps5PortConfig = ::CriWare::CriAtomConfig__Ps5PortConfig;
    using SwitchOpusVoicePoolConfig = ::CriWare::CriAtomConfig__SwitchOpusVoicePoolConfig;
    using Switch2OpusVoicePoolConfig = ::CriWare::CriAtomConfig__Switch2OpusVoicePoolConfig;
    using Ps4Audio3dConfig = ::CriWare::CriAtomConfig__Ps4Audio3dConfig;
    using WebGLWebAudioVoicePoolConfig = ::CriWare::CriAtomConfig__WebGLWebAudioVoicePoolConfig;
    ::System::String* acfFileName; // 0x10
    ::System::Int32 maxVirtualVoices; // 0x18
    ::System::Int32 maxVoiceLimitGroups; // 0x1C
    ::System::Int32 maxCategories; // 0x20
    ::System::Int32 maxAisacs; // 0x24
    ::System::Int32 maxBusSends; // 0x28
    ::System::Int32 maxSequenceEventsPerFrame; // 0x2C
    ::System::Int32 maxBeatSyncCallbacksPerFrame; // 0x30
    ::System::Int32 maxCueLinkCallbacksPerFrame; // 0x34
    ::CriWare::CriAtomConfig__StandardVoicePoolConfig* standardVoicePoolConfig; // 0x38
    ::CriWare::CriAtomConfig__HcaMxVoicePoolConfig* hcaMxVoicePoolConfig; // 0x40
    ::System::Int32 outputSamplingRate; // 0x48
    ::System::Boolean usesInGamePreview; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::CriWare::CriAtomConfig__InGamePreviewSwitchMode inGamePreviewMode; // 0x50
    ::System::Boolean switchInitializeSocket; // 0x54
    ::System::Boolean switch2InitializeSocket; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::CriWare::CriAtomConfig__InGamePreviewConfig* inGamePreviewConfig; // 0x58
    ::System::Single serverFrequency; // 0x60
    ::CriWare::CriAtom__SpeakerMapping speakerMapping; // 0x64
    ::System::Int32 asrOutputChannels; // 0x68
    ::System::Boolean useRandomSeedWithTime; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::Int32 categoriesPerPlayback; // 0x70
    ::System::Int32 maxFaders; // 0x74
    ::System::Int32 maxBuses; // 0x78
    ::System::Single maxPitch; // 0x7C
    ::System::Int32 maxParameterBlocks; // 0x80
    ::CriWare::CriAtomEx__SoundRendererType soundRendererType; // 0x84
    ::System::Boolean keepPlayingSoundOnPause; // 0x88
    ::System::Boolean enableSonicSync; // 0x89
    ::System::Boolean enableAtomSoundDisabledMode; // 0x8A
    ::System::Boolean enableAtomSoundDisabledModeLinux; // 0x8B
    ::std::uint8_t _pad_0x8C[0x4];
    ::CriWare::CriAtomConfig__EditorPcmOutputConfig* editorPcmOutputConfig; // 0x90
    ::System::Int32 pcBufferingTime; // 0x98
    ::System::Boolean useMicrosoftSpatialSound; // 0x9C
    ::std::uint8_t _pad_0x9D[0x3];
    ::CriWare::CriAtomConfig__LinuxOutput linuxOutput; // 0xA0
    ::System::Int32 linuxPulseLatencyUsec; // 0xA4
    ::System::Boolean iosEnableSonicSync; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::System::Int32 iosBufferingTime; // 0xAC
    ::System::Boolean iosOverrideIPodMusic; // 0xB0
    ::System::Boolean iosEnableOSNotificationHandling; // 0xB1
    ::System::Boolean androidEnableSonicSync; // 0xB2
    ::std::uint8_t _pad_0xB3[0x1];
    ::System::Int32 androidBufferingTime; // 0xB4
    ::System::Int32 androidStartBufferingTime; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::CriWare::CriAtomConfig__AndroidLowLatencyStandardVoicePoolConfig* androidLowLatencyStandardVoicePoolConfig; // 0xC0
    ::System::Boolean androidUsesAndroidFastMixer; // 0xC8
    ::System::Boolean androidForceToUseAsrForDefaultPlayback; // 0xC9
    ::System::Boolean androidUsesAAudio; // 0xCA
    ::std::uint8_t _pad_0xCB[0x1];
    ::System::Int32 androidStreamType; // 0xCC
    ::CriWare::CriAtomConfig__VitaManaVoicePoolConfig* vitaManaVoicePoolConfig; // 0xD0
    ::CriWare::CriAtomConfig__VitaAtrac9VoicePoolConfig* vitaAtrac9VoicePoolConfig; // 0xD8
    ::CriWare::CriAtomConfig__Ps4Atrac9VoicePoolConfig* ps4Atrac9VoicePoolConfig; // 0xE0
    ::CriWare::CriAtomConfig__Ps5PortConfig* ps5PortConfig; // 0xE8
    ::System::Int32 ps5Mp3StreamingVoices; // 0xF0
    ::System::Boolean switchEnableSonicSync; // 0xF4
    ::std::uint8_t _pad_0xF5[0x3];
    ::CriWare::CriAtomConfig__SwitchOpusVoicePoolConfig* switchOpusVoicePoolConfig; // 0xF8
    ::CriWare::CriAtomConfig__Switch2OpusVoicePoolConfig* switch2OpusVoicePoolConfig; // 0x100
    ::CriWare::CriAtomConfig__Ps4Audio3dConfig* ps4Audio3dConfig; // 0x108
    ::System::Int32 ps4Mp3StreamingVoices; // 0x110
    ::std::uint8_t _pad_0x114[0x4];
    ::CriWare::CriAtomConfig__WebGLWebAudioVoicePoolConfig* webglWebAudioVoicePoolConfig; // 0x118
    ::System::Boolean webglUseWebAudioMixerAsDefault; // 0x120
    ::std::uint8_t _tail_pad_0x121[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E0B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomConfig) == 0x128, "CriAtomConfig size mismatch");
static_assert(offsetof(CriAtomConfig, acfFileName) == 0x10, "CriAtomConfig.acfFileName offset mismatch");
static_assert(offsetof(CriAtomConfig, maxVirtualVoices) == 0x18, "CriAtomConfig.maxVirtualVoices offset mismatch");
static_assert(offsetof(CriAtomConfig, maxVoiceLimitGroups) == 0x1C, "CriAtomConfig.maxVoiceLimitGroups offset mismatch");
static_assert(offsetof(CriAtomConfig, maxCategories) == 0x20, "CriAtomConfig.maxCategories offset mismatch");
static_assert(offsetof(CriAtomConfig, maxAisacs) == 0x24, "CriAtomConfig.maxAisacs offset mismatch");
static_assert(offsetof(CriAtomConfig, maxBusSends) == 0x28, "CriAtomConfig.maxBusSends offset mismatch");
static_assert(offsetof(CriAtomConfig, maxSequenceEventsPerFrame) == 0x2C, "CriAtomConfig.maxSequenceEventsPerFrame offset mismatch");
static_assert(offsetof(CriAtomConfig, maxBeatSyncCallbacksPerFrame) == 0x30, "CriAtomConfig.maxBeatSyncCallbacksPerFrame offset mismatch");
static_assert(offsetof(CriAtomConfig, maxCueLinkCallbacksPerFrame) == 0x34, "CriAtomConfig.maxCueLinkCallbacksPerFrame offset mismatch");
static_assert(offsetof(CriAtomConfig, standardVoicePoolConfig) == 0x38, "CriAtomConfig.standardVoicePoolConfig offset mismatch");
static_assert(offsetof(CriAtomConfig, hcaMxVoicePoolConfig) == 0x40, "CriAtomConfig.hcaMxVoicePoolConfig offset mismatch");
static_assert(offsetof(CriAtomConfig, outputSamplingRate) == 0x48, "CriAtomConfig.outputSamplingRate offset mismatch");
static_assert(offsetof(CriAtomConfig, usesInGamePreview) == 0x4C, "CriAtomConfig.usesInGamePreview offset mismatch");
static_assert(offsetof(CriAtomConfig, inGamePreviewMode) == 0x50, "CriAtomConfig.inGamePreviewMode offset mismatch");
static_assert(offsetof(CriAtomConfig, switchInitializeSocket) == 0x54, "CriAtomConfig.switchInitializeSocket offset mismatch");
static_assert(offsetof(CriAtomConfig, switch2InitializeSocket) == 0x55, "CriAtomConfig.switch2InitializeSocket offset mismatch");
static_assert(offsetof(CriAtomConfig, inGamePreviewConfig) == 0x58, "CriAtomConfig.inGamePreviewConfig offset mismatch");
static_assert(offsetof(CriAtomConfig, serverFrequency) == 0x60, "CriAtomConfig.serverFrequency offset mismatch");
static_assert(offsetof(CriAtomConfig, speakerMapping) == 0x64, "CriAtomConfig.speakerMapping offset mismatch");
static_assert(offsetof(CriAtomConfig, asrOutputChannels) == 0x68, "CriAtomConfig.asrOutputChannels offset mismatch");
static_assert(offsetof(CriAtomConfig, useRandomSeedWithTime) == 0x6C, "CriAtomConfig.useRandomSeedWithTime offset mismatch");
static_assert(offsetof(CriAtomConfig, categoriesPerPlayback) == 0x70, "CriAtomConfig.categoriesPerPlayback offset mismatch");
static_assert(offsetof(CriAtomConfig, maxFaders) == 0x74, "CriAtomConfig.maxFaders offset mismatch");
static_assert(offsetof(CriAtomConfig, maxBuses) == 0x78, "CriAtomConfig.maxBuses offset mismatch");
static_assert(offsetof(CriAtomConfig, maxPitch) == 0x7C, "CriAtomConfig.maxPitch offset mismatch");
static_assert(offsetof(CriAtomConfig, maxParameterBlocks) == 0x80, "CriAtomConfig.maxParameterBlocks offset mismatch");
static_assert(offsetof(CriAtomConfig, soundRendererType) == 0x84, "CriAtomConfig.soundRendererType offset mismatch");
static_assert(offsetof(CriAtomConfig, keepPlayingSoundOnPause) == 0x88, "CriAtomConfig.keepPlayingSoundOnPause offset mismatch");
static_assert(offsetof(CriAtomConfig, enableSonicSync) == 0x89, "CriAtomConfig.enableSonicSync offset mismatch");
static_assert(offsetof(CriAtomConfig, enableAtomSoundDisabledMode) == 0x8A, "CriAtomConfig.enableAtomSoundDisabledMode offset mismatch");
static_assert(offsetof(CriAtomConfig, enableAtomSoundDisabledModeLinux) == 0x8B, "CriAtomConfig.enableAtomSoundDisabledModeLinux offset mismatch");
static_assert(offsetof(CriAtomConfig, editorPcmOutputConfig) == 0x90, "CriAtomConfig.editorPcmOutputConfig offset mismatch");
static_assert(offsetof(CriAtomConfig, pcBufferingTime) == 0x98, "CriAtomConfig.pcBufferingTime offset mismatch");
static_assert(offsetof(CriAtomConfig, useMicrosoftSpatialSound) == 0x9C, "CriAtomConfig.useMicrosoftSpatialSound offset mismatch");
static_assert(offsetof(CriAtomConfig, linuxOutput) == 0xA0, "CriAtomConfig.linuxOutput offset mismatch");
static_assert(offsetof(CriAtomConfig, linuxPulseLatencyUsec) == 0xA4, "CriAtomConfig.linuxPulseLatencyUsec offset mismatch");
static_assert(offsetof(CriAtomConfig, iosEnableSonicSync) == 0xA8, "CriAtomConfig.iosEnableSonicSync offset mismatch");
static_assert(offsetof(CriAtomConfig, iosBufferingTime) == 0xAC, "CriAtomConfig.iosBufferingTime offset mismatch");
static_assert(offsetof(CriAtomConfig, iosOverrideIPodMusic) == 0xB0, "CriAtomConfig.iosOverrideIPodMusic offset mismatch");
static_assert(offsetof(CriAtomConfig, iosEnableOSNotificationHandling) == 0xB1, "CriAtomConfig.iosEnableOSNotificationHandling offset mismatch");
static_assert(offsetof(CriAtomConfig, androidEnableSonicSync) == 0xB2, "CriAtomConfig.androidEnableSonicSync offset mismatch");
static_assert(offsetof(CriAtomConfig, androidBufferingTime) == 0xB4, "CriAtomConfig.androidBufferingTime offset mismatch");
static_assert(offsetof(CriAtomConfig, androidStartBufferingTime) == 0xB8, "CriAtomConfig.androidStartBufferingTime offset mismatch");
static_assert(offsetof(CriAtomConfig, androidLowLatencyStandardVoicePoolConfig) == 0xC0, "CriAtomConfig.androidLowLatencyStandardVoicePoolConfig offset mismatch");
static_assert(offsetof(CriAtomConfig, androidUsesAndroidFastMixer) == 0xC8, "CriAtomConfig.androidUsesAndroidFastMixer offset mismatch");
static_assert(offsetof(CriAtomConfig, androidForceToUseAsrForDefaultPlayback) == 0xC9, "CriAtomConfig.androidForceToUseAsrForDefaultPlayback offset mismatch");
static_assert(offsetof(CriAtomConfig, androidUsesAAudio) == 0xCA, "CriAtomConfig.androidUsesAAudio offset mismatch");
static_assert(offsetof(CriAtomConfig, androidStreamType) == 0xCC, "CriAtomConfig.androidStreamType offset mismatch");
static_assert(offsetof(CriAtomConfig, vitaManaVoicePoolConfig) == 0xD0, "CriAtomConfig.vitaManaVoicePoolConfig offset mismatch");
static_assert(offsetof(CriAtomConfig, vitaAtrac9VoicePoolConfig) == 0xD8, "CriAtomConfig.vitaAtrac9VoicePoolConfig offset mismatch");
static_assert(offsetof(CriAtomConfig, ps4Atrac9VoicePoolConfig) == 0xE0, "CriAtomConfig.ps4Atrac9VoicePoolConfig offset mismatch");
static_assert(offsetof(CriAtomConfig, ps5PortConfig) == 0xE8, "CriAtomConfig.ps5PortConfig offset mismatch");
static_assert(offsetof(CriAtomConfig, ps5Mp3StreamingVoices) == 0xF0, "CriAtomConfig.ps5Mp3StreamingVoices offset mismatch");
static_assert(offsetof(CriAtomConfig, switchEnableSonicSync) == 0xF4, "CriAtomConfig.switchEnableSonicSync offset mismatch");
static_assert(offsetof(CriAtomConfig, switchOpusVoicePoolConfig) == 0xF8, "CriAtomConfig.switchOpusVoicePoolConfig offset mismatch");
static_assert(offsetof(CriAtomConfig, switch2OpusVoicePoolConfig) == 0x100, "CriAtomConfig.switch2OpusVoicePoolConfig offset mismatch");
static_assert(offsetof(CriAtomConfig, ps4Audio3dConfig) == 0x108, "CriAtomConfig.ps4Audio3dConfig offset mismatch");
static_assert(offsetof(CriAtomConfig, ps4Mp3StreamingVoices) == 0x110, "CriAtomConfig.ps4Mp3StreamingVoices offset mismatch");
static_assert(offsetof(CriAtomConfig, webglWebAudioVoicePoolConfig) == 0x118, "CriAtomConfig.webglWebAudioVoicePoolConfig offset mismatch");
static_assert(offsetof(CriAtomConfig, webglUseWebAudioMixerAsDefault) == 0x120, "CriAtomConfig.webglUseWebAudioMixerAsDefault offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
