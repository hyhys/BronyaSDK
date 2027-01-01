#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__SpeakerAngles6ch.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__SpeakerAngles8ch.h"

#define CRIWARE_CRIATOMEX_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E0EEE0)
#define CRIWARE_CRIATOMEX_SETSPEAKERANGLE_OFFSET UNITYSDK_OFFSET(0x17E0B9D0)
#define CRIWARE_CRIATOMEX_SETSPEAKERANGLE_OFFSET_2 UNITYSDK_OFFSET(0x17E0BAF0)
#define CRIWARE_CRIATOMEX_SETVIRTUALSPEAKERANGLE_OFFSET UNITYSDK_OFFSET(0x17E0BC10)
#define CRIWARE_CRIATOMEX_SETVIRTUALSPEAKERANGLE_OFFSET_2 UNITYSDK_OFFSET(0x17E0BD30)
#define CRIWARE_CRIATOMEX_CONTROLVIRTUALSPEAKERSETTING_OFFSET UNITYSDK_OFFSET(0x17E0BE50)
#define CRIWARE_CRIATOMEX_ADD_ONCUELINKCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E0BF70)
#define CRIWARE_CRIATOMEX_REMOVE_ONCUELINKCALLBACK_OFFSET UNITYSDK_OFFSET(0x17E0BF80)
#define CRIWARE_CRIATOMEX_REGISTERACF_OFFSET UNITYSDK_OFFSET(0x17E08D50)
#define CRIWARE_CRIATOMEX_REGISTERACF_OFFSET_2 UNITYSDK_OFFSET(0x17E0C040)
#define CRIWARE_CRIATOMEX_REGISTERACF_OFFSET_3 UNITYSDK_OFFSET(0x17E0C1A0)
#define CRIWARE_CRIATOMEX_UNREGISTERACF_OFFSET UNITYSDK_OFFSET(0x17E08CB0)
#define CRIWARE_CRIATOMEX_GETAPPLIEDDSPBUSSNAPSHOTNAME_OFFSET UNITYSDK_OFFSET(0x17E0C390)
#define CRIWARE_CRIATOMEX_ATTACHDSPBUSSETTING_OFFSET UNITYSDK_OFFSET(0x17E06600)
#define CRIWARE_CRIATOMEX_DETACHDSPBUSSETTING_OFFSET UNITYSDK_OFFSET(0x17E066C0)
#define CRIWARE_CRIATOMEX_APPLYDSPBUSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x17E0C610)
#define CRIWARE_CRIATOMEX_GETNUMGAMEVARIABLES_OFFSET UNITYSDK_OFFSET(0x17E0C770)
#define CRIWARE_CRIATOMEX_GETGAMEVARIABLEINFO_OFFSET UNITYSDK_OFFSET(0x17E0C890)
#define CRIWARE_CRIATOMEX_GETGAMEVARIABLE_OFFSET UNITYSDK_OFFSET(0x17E0CC10)
#define CRIWARE_CRIATOMEX_GETGAMEVARIABLE_OFFSET_2 UNITYSDK_OFFSET(0x17E0CD30)
#define CRIWARE_CRIATOMEX_SETGAMEVARIABLE_OFFSET UNITYSDK_OFFSET(0x17E0CEB0)
#define CRIWARE_CRIATOMEX_SETGAMEVARIABLE_OFFSET_2 UNITYSDK_OFFSET(0x17E0CFF0)
#define CRIWARE_CRIATOMEX_SETRANDOMSEED_OFFSET UNITYSDK_OFFSET(0x17E0D170)
#define CRIWARE_CRIATOMEX_RESETPERFORMANCEMONITOR_OFFSET UNITYSDK_OFFSET(0x17E0D290)
#define CRIWARE_CRIATOMEX_GETPERFORMANCEINFO_OFFSET UNITYSDK_OFFSET(0x17E0D3B0)
#define CRIWARE_CRIATOMEX_SETGLOBALLABELTOSELECTORBYINDEX_OFFSET UNITYSDK_OFFSET(0x17E0D4D0)
#define CRIWARE_CRIATOMEX_SETGLOBALLABELTOSELECTORBYNAME_OFFSET UNITYSDK_OFFSET(0x17E0D5F0)
#define CRIWARE_CRIATOMEX_PAUSETIMER_OFFSET UNITYSDK_OFFSET(0x17E0D790)
#define CRIWARE_CRIATOMEX_LOCK_OFFSET UNITYSDK_OFFSET(0x17E0D8B0)
#define CRIWARE_CRIATOMEX_UNLOCK_OFFSET UNITYSDK_OFFSET(0x17E0D9D0)
#define CRIWARE_CRIATOMEX_SETVIRTUALSIDESPEAKERENABLED_PC_OFFSET UNITYSDK_OFFSET(0x17E0DAF0)
#define CRIWARE_CRIATOMEX_SETOUTPUTAUDIODEVICE_PC_OFFSET UNITYSDK_OFFSET(0x17E0DC10)
#define CRIWARE_CRIATOMEX_SETOUTPUTHAPTICDEVICE_PC_OFFSET UNITYSDK_OFFSET(0x17E0DDC0)
#define CRIWARE_CRIATOMEX_GETOUTPUTAUDIODEVICEID_PC_OFFSET UNITYSDK_OFFSET(0x17E0E020)
#define CRIWARE_CRIATOMEX_GETOUTPUTAUDIODEVICEINDEX_PC_OFFSET UNITYSDK_OFFSET(0x17E0E600)
#define CRIWARE_CRIATOMEX_LOADAUDIODEVICELIST_PC_OFFSET UNITYSDK_OFFSET(0x17E0E8B0)
#define CRIWARE_CRIATOMEX_GETNUMAUDIODEVICES_PC_OFFSET UNITYSDK_OFFSET(0x17E0E810)
#define CRIWARE_CRIATOMEX_GETAUDIODEVICENAME_PC_OFFSET UNITYSDK_OFFSET(0x17E0EA50)
#define CRIWARE_CRIATOMEX_SETOUTPUTAUDIODEVICE_PC_OFFSET_2 UNITYSDK_OFFSET(0x17E0EBA0)
#define CRIWARE_CRIATOMEX_SETOUTPUTVOLUME_VITA_OFFSET UNITYSDK_OFFSET(0x17E0ED40)
#define CRIWARE_CRIATOMEX_ISBGMPORTACQUIRED_VITA_OFFSET UNITYSDK_OFFSET(0x17E0ED50)
#define CRIWARE_CRIATOMEX_ENABLEBACKGROUNDPLAYBACK_IOS_OFFSET UNITYSDK_OFFSET(0x17E0ED60)
#define CRIWARE_CRIATOMEX_DISABLEBACKGROUNDPLAYBACK_IOS_OFFSET UNITYSDK_OFFSET(0x17E0ED70)
#define CRIWARE_CRIATOMEX_ISINTERRUPTEDOTHERAUDIO_IOS_OFFSET UNITYSDK_OFFSET(0x17E0ED80)
#define CRIWARE_CRIATOMEX_RESUMEAUDIO_IOS_OFFSET UNITYSDK_OFFSET(0x17E0ED90)
#define CRIWARE_CRIATOMEX_ISSOUNDSTOPPED_IOS_OFFSET UNITYSDK_OFFSET(0x17E0EDA0)
#define CRIWARE_CRIATOMEX_ENABLEAUDIOSESSIONRESTORATION_IOS_OFFSET UNITYSDK_OFFSET(0x17E0EDB0)
#define CRIWARE_CRIATOMEX_ENABLEBUSSENDOFFSETWHENLEVELNOTEXIST_OFFSET UNITYSDK_OFFSET(0x17E0EDC0)
#define CRIWARE_CRIATOMEX_CRIATOMEX_REGISTERACFFILE_OFFSET UNITYSDK_OFFSET(0x17E0BF90)
#define CRIWARE_CRIATOMEX_CRIATOMEX_REGISTERACFDATA_OFFSET UNITYSDK_OFFSET(0x17E0C100)
#define CRIWARE_CRIATOMEX_CRIATOMEX_REGISTERACFDATA_OFFSET_2 UNITYSDK_OFFSET(0x17E0C270)
#define CRIWARE_CRIATOMEX_CRIATOMEX_UNREGISTERACF_OFFSET UNITYSDK_OFFSET(0x17E0C310)
#define CRIWARE_CRIATOMEX_CRIATOMEX_ATTACHDSPBUSSETTING_OFFSET UNITYSDK_OFFSET(0x17E0C4E0)
#define CRIWARE_CRIATOMEX_CRIATOMEX_DETACHDSPBUSSETTING_OFFSET UNITYSDK_OFFSET(0x17E0C590)
#define CRIWARE_CRIATOMEX_CRIATOMEX_APPLYDSPBUSSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x17E0C6D0)
#define CRIWARE_CRIATOMEX_CRIATOMEX_GETAPPLIEDDSPBUSSNAPSHOTNAME_OFFSET UNITYSDK_OFFSET(0x17E0C460)
#define CRIWARE_CRIATOMEX_CRIATOMEX_GETNUMGAMEVARIABLES_OFFSET UNITYSDK_OFFSET(0x17E0C810)
#define CRIWARE_CRIATOMEX_CRIATOMEX_GETGAMEVARIABLEINFO_OFFSET UNITYSDK_OFFSET(0x17E0CAC0)
#define CRIWARE_CRIATOMEX_CRIATOMEX_GETGAMEVARIABLEBYID_OFFSET UNITYSDK_OFFSET(0x17E0CCB0)
#define CRIWARE_CRIATOMEX_CRIATOMEX_GETGAMEVARIABLEBYNAME_OFFSET UNITYSDK_OFFSET(0x17E0CE00)
#define CRIWARE_CRIATOMEX_CRIATOMEX_SETGAMEVARIABLEBYID_OFFSET UNITYSDK_OFFSET(0x17E0CF60)
#define CRIWARE_CRIATOMEX_CRIATOMEX_SETGAMEVARIABLEBYNAME_OFFSET UNITYSDK_OFFSET(0x17E0D0C0)
#define CRIWARE_CRIATOMEX_CRIATOMEX_SETRANDOMSEED_OFFSET UNITYSDK_OFFSET(0x17E0D210)
#define CRIWARE_CRIATOMEX_CRIATOMEX_PAUSETIMER_OFFSET UNITYSDK_OFFSET(0x17E0D830)
#define CRIWARE_CRIATOMEX_CRIATOMEX_LOCK_OFFSET UNITYSDK_OFFSET(0x17E0D950)
#define CRIWARE_CRIATOMEX_CRIATOMEX_UNLOCK_OFFSET UNITYSDK_OFFSET(0x17E0DA70)
#define CRIWARE_CRIATOMEX_CRIATOM_RESETPERFORMANCEMONITOR_OFFSET UNITYSDK_OFFSET(0x17E0D330)
#define CRIWARE_CRIATOMEX_CRIATOM_GETPERFORMANCEINFO_OFFSET UNITYSDK_OFFSET(0x17E0D450)
#define CRIWARE_CRIATOMEX_CRIATOMEXACF_SETGLOBALLABELTOSELECTORBYINDEX_OFFSET UNITYSDK_OFFSET(0x17E0D570)
#define CRIWARE_CRIATOMEX_CRIATOMEXACF_SETGLOBALLABELTOSELECTORBYNAME_OFFSET UNITYSDK_OFFSET(0x17E0D6D0)
#define CRIWARE_CRIATOMEX_CRIATOMEX_SETSPEAKERANGLEARRAY_OFFSET UNITYSDK_OFFSET(0x17E0BA70)
#define CRIWARE_CRIATOMEX_CRIATOMEX_SETSPEAKERANGLEARRAY_OFFSET_2 UNITYSDK_OFFSET(0x17E0BB90)
#define CRIWARE_CRIATOMEX_CRIATOMEX_SETVIRTUALSPEAKERANGLEARRAY_OFFSET UNITYSDK_OFFSET(0x17E0BCB0)
#define CRIWARE_CRIATOMEX_CRIATOMEX_SETVIRTUALSPEAKERANGLEARRAY_OFFSET_2 UNITYSDK_OFFSET(0x17E0BDD0)
#define CRIWARE_CRIATOMEX_CRIATOMEX_CONTROLVIRTUALSPEAKERSETTING_OFFSET UNITYSDK_OFFSET(0x17E0BEF0)
#define CRIWARE_CRIATOMEX_CRIATOMEX_ENABLEBUSSENDOFFSETWHENLEVELNOTEXIST_OFFSET UNITYSDK_OFFSET(0x17E0EE60)
#define CRIWARE_CRIATOMEX_CRIATOM_SETVIRTUALSIDESPEAKERENABLED_WASAPI_OFFSET UNITYSDK_OFFSET(0x17E0DB90)
#define CRIWARE_CRIATOMEX_CRIATOM_SETDEVICEID_WASAPI_OFFSET UNITYSDK_OFFSET(0x17E0DD30)
#define CRIWARE_CRIATOMEX_CRIATOM_GETDEVICEID_WASAPI_OFFSET UNITYSDK_OFFSET(0x17E0E360)
#define CRIWARE_CRIATOMEX_CRIATOM_SETDEVICEID_WASAPI_OFFSET_2 UNITYSDK_OFFSET(0x17E0ECC0)
#define CRIWARE_CRIATOMEX_CRIATOM_SETHAPTICDEVICEID_WASAPI_OFFSET UNITYSDK_OFFSET(0x17E0DFA0)
#define CRIWARE_CRIATOMEX_CRIATOMUNITY_LOADAUDIODEVICELIST_PC_OFFSET UNITYSDK_OFFSET(0x17E0E950)
#define CRIWARE_CRIATOMEX_CRIATOMUNITY_GETNUMAUDIODEVICES_PC_OFFSET UNITYSDK_OFFSET(0x17E0E9D0)
#define CRIWARE_CRIATOMEX_CRIATOMUNITY_GETAUDIODEVICENAME_PC_OFFSET UNITYSDK_OFFSET(0x17E0EB20)
#define CRIWARE_CRIATOMEX_CRIATOMUNITY_GETAUDIODEVICEID_PC_OFFSET UNITYSDK_OFFSET(0x17E0DF20)

namespace CriWare {
namespace offsets {
struct CriAtomEx_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41581u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_randomize3dParamTable = 0x25A40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E0EEE0u;
    static constexpr ::std::uintptr_t kRva_SetSpeakerAngle = 0x17E0B9D0u;
    static constexpr ::std::uintptr_t kRva_SetSpeakerAngle_2 = 0x17E0BAF0u;
    static constexpr ::std::uintptr_t kRva_SetVirtualSpeakerAngle = 0x17E0BC10u;
    static constexpr ::std::uintptr_t kRva_SetVirtualSpeakerAngle_2 = 0x17E0BD30u;
    static constexpr ::std::uintptr_t kRva_ControlVirtualSpeakerSetting = 0x17E0BE50u;
    static constexpr ::std::uintptr_t kRva_add_OnCueLinkCallback = 0x17E0BF70u;
    static constexpr ::std::uintptr_t kRva_remove_OnCueLinkCallback = 0x17E0BF80u;
    static constexpr ::std::uintptr_t kRva_RegisterAcf = 0x17E08D50u;
    static constexpr ::std::uintptr_t kRva_RegisterAcf_2 = 0x17E0C040u;
    static constexpr ::std::uintptr_t kRva_RegisterAcf_3 = 0x17E0C1A0u;
    static constexpr ::std::uintptr_t kRva_UnregisterAcf = 0x17E08CB0u;
    static constexpr ::std::uintptr_t kRva_GetAppliedDspBusSnapshotName = 0x17E0C390u;
    static constexpr ::std::uintptr_t kRva_AttachDspBusSetting = 0x17E06600u;
    static constexpr ::std::uintptr_t kRva_DetachDspBusSetting = 0x17E066C0u;
    static constexpr ::std::uintptr_t kRva_ApplyDspBusSnapshot = 0x17E0C610u;
    static constexpr ::std::uintptr_t kRva_GetNumGameVariables = 0x17E0C770u;
    static constexpr ::std::uintptr_t kRva_GetGameVariableInfo = 0x17E0C890u;
    static constexpr ::std::uintptr_t kRva_GetGameVariable = 0x17E0CC10u;
    static constexpr ::std::uintptr_t kRva_GetGameVariable_2 = 0x17E0CD30u;
    static constexpr ::std::uintptr_t kRva_SetGameVariable = 0x17E0CEB0u;
    static constexpr ::std::uintptr_t kRva_SetGameVariable_2 = 0x17E0CFF0u;
    static constexpr ::std::uintptr_t kRva_SetRandomSeed = 0x17E0D170u;
    static constexpr ::std::uintptr_t kRva_ResetPerformanceMonitor = 0x17E0D290u;
    static constexpr ::std::uintptr_t kRva_GetPerformanceInfo = 0x17E0D3B0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalLabelToSelectorByIndex = 0x17E0D4D0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalLabelToSelectorByName = 0x17E0D5F0u;
    static constexpr ::std::uintptr_t kRva_PauseTimer = 0x17E0D790u;
    static constexpr ::std::uintptr_t kRva_Lock = 0x17E0D8B0u;
    static constexpr ::std::uintptr_t kRva_Unlock = 0x17E0D9D0u;
    static constexpr ::std::uintptr_t kRva_SetVirtualSideSpeakerEnabled_PC = 0x17E0DAF0u;
    static constexpr ::std::uintptr_t kRva_SetOutputAudioDevice_PC = 0x17E0DC10u;
    static constexpr ::std::uintptr_t kRva_SetOutputHapticDevice_PC = 0x17E0DDC0u;
    static constexpr ::std::uintptr_t kRva_GetOutputAudioDeviceId_PC = 0x17E0E020u;
    static constexpr ::std::uintptr_t kRva_GetOutputAudioDeviceIndex_PC = 0x17E0E600u;
    static constexpr ::std::uintptr_t kRva_LoadAudioDeviceList_PC = 0x17E0E8B0u;
    static constexpr ::std::uintptr_t kRva_GetNumAudioDevices_PC = 0x17E0E810u;
    static constexpr ::std::uintptr_t kRva_GetAudioDeviceName_PC = 0x17E0EA50u;
    static constexpr ::std::uintptr_t kRva_SetOutputAudioDevice_PC_2 = 0x17E0EBA0u;
    static constexpr ::std::uintptr_t kRva_SetOutputVolume_VITA = 0x17E0ED40u;
    static constexpr ::std::uintptr_t kRva_IsBgmPortAcquired_VITA = 0x17E0ED50u;
    static constexpr ::std::uintptr_t kRva_EnableBackgroundPlayback_IOS = 0x17E0ED60u;
    static constexpr ::std::uintptr_t kRva_DisableBackgroundPlayback_IOS = 0x17E0ED70u;
    static constexpr ::std::uintptr_t kRva_IsInterruptedOtherAudio_IOS = 0x17E0ED80u;
    static constexpr ::std::uintptr_t kRva_ResumeAudio_IOS = 0x17E0ED90u;
    static constexpr ::std::uintptr_t kRva_IsSoundStopped_IOS = 0x17E0EDA0u;
    static constexpr ::std::uintptr_t kRva_EnableAudioSessionRestoration_IOS = 0x17E0EDB0u;
    static constexpr ::std::uintptr_t kRva_EnableBusSendOffsetWhenLevelNotExist = 0x17E0EDC0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_RegisterAcfFile = 0x17E0BF90u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_RegisterAcfData = 0x17E0C100u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_RegisterAcfData_2 = 0x17E0C270u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_UnregisterAcf = 0x17E0C310u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_AttachDspBusSetting = 0x17E0C4E0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_DetachDspBusSetting = 0x17E0C590u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_ApplyDspBusSnapshot = 0x17E0C6D0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_GetAppliedDspBusSnapshotName = 0x17E0C460u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_GetNumGameVariables = 0x17E0C810u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_GetGameVariableInfo = 0x17E0CAC0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_GetGameVariableById = 0x17E0CCB0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_GetGameVariableByName = 0x17E0CE00u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_SetGameVariableById = 0x17E0CF60u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_SetGameVariableByName = 0x17E0D0C0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_SetRandomSeed = 0x17E0D210u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_PauseTimer = 0x17E0D830u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_Lock = 0x17E0D950u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_Unlock = 0x17E0DA70u;
    static constexpr ::std::uintptr_t kRva_criAtom_ResetPerformanceMonitor = 0x17E0D330u;
    static constexpr ::std::uintptr_t kRva_criAtom_GetPerformanceInfo = 0x17E0D450u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_SetGlobalLabelToSelectorByIndex = 0x17E0D570u;
    static constexpr ::std::uintptr_t kRva_criAtomExAcf_SetGlobalLabelToSelectorByName = 0x17E0D6D0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_SetSpeakerAngleArray = 0x17E0BA70u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_SetSpeakerAngleArray_2 = 0x17E0BB90u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_SetVirtualSpeakerAngleArray = 0x17E0BCB0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_SetVirtualSpeakerAngleArray_2 = 0x17E0BDD0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_ControlVirtualSpeakerSetting = 0x17E0BEF0u;
    static constexpr ::std::uintptr_t kRva_criAtomEx_EnableBusSendOffsetWhenLevelNotExist = 0x17E0EE60u;
    static constexpr ::std::uintptr_t kRva_criAtom_SetVirtualSideSpeakerEnabled_WASAPI = 0x17E0DB90u;
    static constexpr ::std::uintptr_t kRva_criAtom_SetDeviceId_WASAPI = 0x17E0DD30u;
    static constexpr ::std::uintptr_t kRva_criAtom_GetDeviceId_WASAPI = 0x17E0E360u;
    static constexpr ::std::uintptr_t kRva_criAtom_SetDeviceId_WASAPI_2 = 0x17E0ECC0u;
    static constexpr ::std::uintptr_t kRva_criAtom_SetHapticDeviceId_WASAPI = 0x17E0DFA0u;
    static constexpr ::std::uintptr_t kRva_criAtomUnity_LoadAudioDeviceList_PC = 0x17E0E950u;
    static constexpr ::std::uintptr_t kRva_criAtomUnity_GetNumAudioDevices_PC = 0x17E0E9D0u;
    static constexpr ::std::uintptr_t kRva_criAtomUnity_GetAudioDeviceName_PC = 0x17E0EB20u;
    static constexpr ::std::uintptr_t kRva_criAtomUnity_GetAudioDeviceId_PC = 0x17E0DF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx_TypeDefinitionIndex = 41581u;
#pragma pack(push, 1)
class CriAtomEx : public ::Il2CppObject {
public:
    using CharacterEncoding = ::CriWare::CriAtomEx__CharacterEncoding;
    using SoundRendererType = ::CriWare::CriAtomEx__SoundRendererType;
    using VoiceAllocationMethod = ::CriWare::CriAtomEx__VoiceAllocationMethod;
    using BiquadFilterType = ::CriWare::CriAtomEx__BiquadFilterType;
    using ResumeMode = ::CriWare::CriAtomEx__ResumeMode;
    using PanType = ::CriWare::CriAtomEx__PanType;
    using VoiceControlMethod = ::CriWare::CriAtomEx__VoiceControlMethod;
    using Parameter = ::CriWare::CriAtomEx__Parameter;
    using Speaker = ::CriWare::CriAtomEx__Speaker;
    using Format = ::CriWare::CriAtomEx__Format;
    using CurveType = ::CriWare::CriAtomEx__CurveType;
    using PlaybackPositionUpdateType = ::CriWare::CriAtomEx__PlaybackPositionUpdateType;
    using SpeakerSystem = ::CriWare::CriAtomEx__SpeakerSystem;
    using SpeakerAngles6ch = ::CriWare::CriAtomEx__SpeakerAngles6ch;
    using SpeakerAngles8ch = ::CriWare::CriAtomEx__SpeakerAngles8ch;
    using FormatInfo = ::CriWare::CriAtomEx__FormatInfo;
    using AisacControlInfo = ::CriWare::CriAtomEx__AisacControlInfo;
    using Randomize3dCalcType = ::CriWare::CriAtomEx__Randomize3dCalcType;
    using Randomize3dParamType = ::CriWare::CriAtomEx__Randomize3dParamType;
    using Randomize3dConfig = ::CriWare::CriAtomEx__Randomize3dConfig;
    using CuboidExtent = ::CriWare::CriAtomEx__CuboidExtent;
    using CuePos3dInfo = ::CriWare::CriAtomEx__CuePos3dInfo;
    using GameVariableInfo = ::CriWare::CriAtomEx__GameVariableInfo;
    using CueType = ::CriWare::CriAtomEx__CueType;
    using SilentMode = ::CriWare::CriAtomEx__SilentMode;
    using CueInfo = ::CriWare::CriAtomEx__CueInfo;
    using WaveformInfo = ::CriWare::CriAtomEx__WaveformInfo;
    using AisacInfo = ::CriWare::CriAtomEx__AisacInfo;
    using PerformanceInfo = ::CriWare::CriAtomEx__PerformanceInfo;
    using ResourceUsage = ::CriWare::CriAtomEx__ResourceUsage;
    using NativeVector = ::CriWare::CriAtomEx__NativeVector;
    using CueLinkInfo = ::CriWare::CriAtomEx__CueLinkInfo;
    using CueLinkCbFunc = ::CriWare::CriAtomEx__CueLinkCbFunc;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::CriWare::CriAtomEx__Randomize3dCalcType, ::Il2CppArray<::CriWare::CriAtomEx__Randomize3dParamType>*>** StaticGet_randomize3dParamTable() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::CriWare::CriAtomEx__Randomize3dCalcType, ::Il2CppArray<::CriWare::CriAtomEx__Randomize3dParamType>*>**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomEx_TypeDefinitionIndex, 0x25A40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E0EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetSpeakerAngle = ::System::Void (*)(::CriWare::CriAtomEx__SpeakerAngles6ch, const ::MethodInfo*);
    struct Hook_SetSpeakerAngle { static constexpr ::std::uintptr_t rva = 0x17E0B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpeakerAngle"; using Fn = Fn_SetSpeakerAngle; };
    static ::System::Void SetSpeakerAngle(::CriWare::CriAtomEx__SpeakerAngles6ch a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_SETSPEAKERANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__SpeakerAngles6ch, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_SETSPEAKERANGLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetSpeakerAngle_2 = ::System::Void (*)(::CriWare::CriAtomEx__SpeakerAngles8ch, const ::MethodInfo*);
    struct Hook_SetSpeakerAngle_2 { static constexpr ::std::uintptr_t rva = 0x17E0BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpeakerAngle"; using Fn = Fn_SetSpeakerAngle_2; };
    static ::System::Void SetSpeakerAngle_2(::CriWare::CriAtomEx__SpeakerAngles8ch a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_SETSPEAKERANGLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__SpeakerAngles8ch, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_SETSPEAKERANGLE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetVirtualSpeakerAngle = ::System::Void (*)(::CriWare::CriAtomEx__SpeakerAngles6ch, const ::MethodInfo*);
    struct Hook_SetVirtualSpeakerAngle { static constexpr ::std::uintptr_t rva = 0x17E0BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVirtualSpeakerAngle"; using Fn = Fn_SetVirtualSpeakerAngle; };
    static ::System::Void SetVirtualSpeakerAngle(::CriWare::CriAtomEx__SpeakerAngles6ch a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_SETVIRTUALSPEAKERANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__SpeakerAngles6ch, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_SETVIRTUALSPEAKERANGLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetVirtualSpeakerAngle_2 = ::System::Void (*)(::CriWare::CriAtomEx__SpeakerAngles8ch, const ::MethodInfo*);
    struct Hook_SetVirtualSpeakerAngle_2 { static constexpr ::std::uintptr_t rva = 0x17E0BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVirtualSpeakerAngle"; using Fn = Fn_SetVirtualSpeakerAngle_2; };
    static ::System::Void SetVirtualSpeakerAngle_2(::CriWare::CriAtomEx__SpeakerAngles8ch a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_SETVIRTUALSPEAKERANGLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__SpeakerAngles8ch, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_SETVIRTUALSPEAKERANGLE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ControlVirtualSpeakerSetting = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_ControlVirtualSpeakerSetting { static constexpr ::std::uintptr_t rva = 0x17E0BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ControlVirtualSpeakerSetting"; using Fn = Fn_ControlVirtualSpeakerSetting; };
    static ::System::Void ControlVirtualSpeakerSetting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CONTROLVIRTUALSPEAKERSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CONTROLVIRTUALSPEAKERSETTING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnCueLinkCallback = ::System::Void (*)(::CriWare::CriAtomEx__CueLinkCbFunc*, const ::MethodInfo*);
    struct Hook_add_OnCueLinkCallback { static constexpr ::std::uintptr_t rva = 0x17E0BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnCueLinkCallback"; using Fn = Fn_add_OnCueLinkCallback; };
    static ::System::Void add_OnCueLinkCallback(::CriWare::CriAtomEx__CueLinkCbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_ADD_ONCUELINKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__CueLinkCbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_ADD_ONCUELINKCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnCueLinkCallback = ::System::Void (*)(::CriWare::CriAtomEx__CueLinkCbFunc*, const ::MethodInfo*);
    struct Hook_remove_OnCueLinkCallback { static constexpr ::std::uintptr_t rva = 0x17E0BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnCueLinkCallback"; using Fn = Fn_remove_OnCueLinkCallback; };
    static ::System::Void remove_OnCueLinkCallback(::CriWare::CriAtomEx__CueLinkCbFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_REMOVE_ONCUELINKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__CueLinkCbFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_REMOVE_ONCUELINKCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterAcf = ::System::Boolean (*)(::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterAcf { static constexpr ::std::uintptr_t rva = 0x17E08D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAcf"; using Fn = Fn_RegisterAcf; };
    static ::System::Boolean RegisterAcf(::CriWare::CriFsBinder* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_REGISTERACF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_REGISTERACF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterAcf_2 = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_RegisterAcf_2 { static constexpr ::std::uintptr_t rva = 0x17E0C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAcf"; using Fn = Fn_RegisterAcf_2; };
    static ::System::Boolean RegisterAcf_2(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_REGISTERACF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_REGISTERACF_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterAcf_3 = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_RegisterAcf_3 { static constexpr ::std::uintptr_t rva = 0x17E0C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAcf"; using Fn = Fn_RegisterAcf_3; };
    static ::System::Boolean RegisterAcf_3(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_REGISTERACF_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_REGISTERACF_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterAcf = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnregisterAcf { static constexpr ::std::uintptr_t rva = 0x17E08CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterAcf"; using Fn = Fn_UnregisterAcf; };
    static ::System::Void UnregisterAcf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_UNREGISTERACF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_UNREGISTERACF_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetAppliedDspBusSnapshotName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetAppliedDspBusSnapshotName { static constexpr ::std::uintptr_t rva = 0x17E0C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAppliedDspBusSnapshotName"; using Fn = Fn_GetAppliedDspBusSnapshotName; };
    static ::System::String* GetAppliedDspBusSnapshotName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_GETAPPLIEDDSPBUSSNAPSHOTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_GETAPPLIEDDSPBUSSNAPSHOTNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AttachDspBusSetting = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AttachDspBusSetting { static constexpr ::std::uintptr_t rva = 0x17E06600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachDspBusSetting"; using Fn = Fn_AttachDspBusSetting; };
    static ::System::Void AttachDspBusSetting(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_ATTACHDSPBUSSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_ATTACHDSPBUSSETTING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DetachDspBusSetting = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DetachDspBusSetting { static constexpr ::std::uintptr_t rva = 0x17E066C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachDspBusSetting"; using Fn = Fn_DetachDspBusSetting; };
    static ::System::Void DetachDspBusSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_DETACHDSPBUSSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_DETACHDSPBUSSETTING_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ApplyDspBusSnapshot = ::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ApplyDspBusSnapshot { static constexpr ::std::uintptr_t rva = 0x17E0C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyDspBusSnapshot"; using Fn = Fn_ApplyDspBusSnapshot; };
    static ::System::Void ApplyDspBusSnapshot(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_APPLYDSPBUSSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_APPLYDSPBUSSNAPSHOT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetNumGameVariables = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetNumGameVariables { static constexpr ::std::uintptr_t rva = 0x17E0C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumGameVariables"; using Fn = Fn_GetNumGameVariables; };
    static ::System::Int32 GetNumGameVariables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_GETNUMGAMEVARIABLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_GETNUMGAMEVARIABLES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGameVariableInfo = ::System::Boolean (*)(::System::UInt16, ::CriWare::CriAtomEx__GameVariableInfo*, const ::MethodInfo*);
    struct Hook_GetGameVariableInfo { static constexpr ::std::uintptr_t rva = 0x17E0C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameVariableInfo"; using Fn = Fn_GetGameVariableInfo; };
    static ::System::Boolean GetGameVariableInfo(::System::UInt16 a1, ::CriWare::CriAtomEx__GameVariableInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_GETGAMEVARIABLEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt16, ::CriWare::CriAtomEx__GameVariableInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_GETGAMEVARIABLEINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGameVariable = ::System::Single (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGameVariable { static constexpr ::std::uintptr_t rva = 0x17E0CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameVariable"; using Fn = Fn_GetGameVariable; };
    static ::System::Single GetGameVariable(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_GETGAMEVARIABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_GETGAMEVARIABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGameVariable_2 = ::System::Single (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetGameVariable_2 { static constexpr ::std::uintptr_t rva = 0x17E0CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameVariable"; using Fn = Fn_GetGameVariable_2; };
    static ::System::Single GetGameVariable_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_GETGAMEVARIABLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_GETGAMEVARIABLE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGameVariable = ::System::Void (*)(::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetGameVariable { static constexpr ::std::uintptr_t rva = 0x17E0CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameVariable"; using Fn = Fn_SetGameVariable; };
    static ::System::Void SetGameVariable(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_SETGAMEVARIABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_SETGAMEVARIABLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGameVariable_2 = ::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetGameVariable_2 { static constexpr ::std::uintptr_t rva = 0x17E0CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGameVariable"; using Fn = Fn_SetGameVariable_2; };
    static ::System::Void SetGameVariable_2(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_SETGAMEVARIABLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_SETGAMEVARIABLE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetRandomSeed = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRandomSeed { static constexpr ::std::uintptr_t rva = 0x17E0D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRandomSeed"; using Fn = Fn_SetRandomSeed; };
    static ::System::Void SetRandomSeed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_SETRANDOMSEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_SETRANDOMSEED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetPerformanceMonitor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetPerformanceMonitor { static constexpr ::std::uintptr_t rva = 0x17E0D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPerformanceMonitor"; using Fn = Fn_ResetPerformanceMonitor; };
    static ::System::Void ResetPerformanceMonitor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_RESETPERFORMANCEMONITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_RESETPERFORMANCEMONITOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetPerformanceInfo = ::System::Void (*)(::CriWare::CriAtomEx__PerformanceInfo*, const ::MethodInfo*);
    struct Hook_GetPerformanceInfo { static constexpr ::std::uintptr_t rva = 0x17E0D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPerformanceInfo"; using Fn = Fn_GetPerformanceInfo; };
    static ::System::Void GetPerformanceInfo(::CriWare::CriAtomEx__PerformanceInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_GETPERFORMANCEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__PerformanceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_GETPERFORMANCEINFO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGlobalLabelToSelectorByIndex = ::System::Void (*)(::System::UInt16, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetGlobalLabelToSelectorByIndex { static constexpr ::std::uintptr_t rva = 0x17E0D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalLabelToSelectorByIndex"; using Fn = Fn_SetGlobalLabelToSelectorByIndex; };
    static ::System::Void SetGlobalLabelToSelectorByIndex(::System::UInt16 a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_SETGLOBALLABELTOSELECTORBYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt16, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_SETGLOBALLABELTOSELECTORBYINDEX_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalLabelToSelectorByName = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetGlobalLabelToSelectorByName { static constexpr ::std::uintptr_t rva = 0x17E0D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalLabelToSelectorByName"; using Fn = Fn_SetGlobalLabelToSelectorByName; };
    static ::System::Void SetGlobalLabelToSelectorByName(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_SETGLOBALLABELTOSELECTORBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_SETGLOBALLABELTOSELECTORBYNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PauseTimer = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_PauseTimer { static constexpr ::std::uintptr_t rva = 0x17E0D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseTimer"; using Fn = Fn_PauseTimer; };
    static ::System::Void PauseTimer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_PAUSETIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_PAUSETIMER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Lock = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Lock { static constexpr ::std::uintptr_t rva = 0x17E0D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lock"; using Fn = Fn_Lock; };
    static ::System::Void Lock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_LOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_LOCK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Unlock = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Unlock { static constexpr ::std::uintptr_t rva = 0x17E0D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unlock"; using Fn = Fn_Unlock; };
    static ::System::Void Unlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_UNLOCK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetVirtualSideSpeakerEnabled_PC = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVirtualSideSpeakerEnabled_PC { static constexpr ::std::uintptr_t rva = 0x17E0DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVirtualSideSpeakerEnabled_PC"; using Fn = Fn_SetVirtualSideSpeakerEnabled_PC; };
    static ::System::Void SetVirtualSideSpeakerEnabled_PC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_SETVIRTUALSIDESPEAKERENABLED_PC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_SETVIRTUALSIDESPEAKERENABLED_PC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetOutputAudioDevice_PC = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetOutputAudioDevice_PC { static constexpr ::std::uintptr_t rva = 0x17E0DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutputAudioDevice_PC"; using Fn = Fn_SetOutputAudioDevice_PC; };
    static ::System::Void SetOutputAudioDevice_PC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_SETOUTPUTAUDIODEVICE_PC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_SETOUTPUTAUDIODEVICE_PC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetOutputHapticDevice_PC = ::System::Void (*)(::System::Int32, ::CriWare::CriAtom__HapticDeviceType_WASAPI, const ::MethodInfo*);
    struct Hook_SetOutputHapticDevice_PC { static constexpr ::std::uintptr_t rva = 0x17E0DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutputHapticDevice_PC"; using Fn = Fn_SetOutputHapticDevice_PC; };
    static ::System::Void SetOutputHapticDevice_PC(::System::Int32 a1, ::CriWare::CriAtom__HapticDeviceType_WASAPI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_SETOUTPUTHAPTICDEVICE_PC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::CriWare::CriAtom__HapticDeviceType_WASAPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_SETOUTPUTHAPTICDEVICE_PC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetOutputAudioDeviceId_PC = ::System::String* (*)(::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetOutputAudioDeviceId_PC { static constexpr ::std::uintptr_t rva = 0x17E0E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputAudioDeviceId_PC"; using Fn = Fn_GetOutputAudioDeviceId_PC; };
    static ::System::String* GetOutputAudioDeviceId_PC(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_GETOUTPUTAUDIODEVICEID_PC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_GETOUTPUTAUDIODEVICEID_PC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOutputAudioDeviceIndex_PC = ::System::Int32 (*)(::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetOutputAudioDeviceIndex_PC { static constexpr ::std::uintptr_t rva = 0x17E0E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputAudioDeviceIndex_PC"; using Fn = Fn_GetOutputAudioDeviceIndex_PC; };
    static ::System::Int32 GetOutputAudioDeviceIndex_PC(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_GETOUTPUTAUDIODEVICEINDEX_PC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_GETOUTPUTAUDIODEVICEINDEX_PC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadAudioDeviceList_PC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LoadAudioDeviceList_PC { static constexpr ::std::uintptr_t rva = 0x17E0E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAudioDeviceList_PC"; using Fn = Fn_LoadAudioDeviceList_PC; };
    static ::System::Boolean LoadAudioDeviceList_PC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_LOADAUDIODEVICELIST_PC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_LOADAUDIODEVICELIST_PC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetNumAudioDevices_PC = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetNumAudioDevices_PC { static constexpr ::std::uintptr_t rva = 0x17E0E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumAudioDevices_PC"; using Fn = Fn_GetNumAudioDevices_PC; };
    static ::System::Int32 GetNumAudioDevices_PC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_GETNUMAUDIODEVICES_PC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_GETNUMAUDIODEVICES_PC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAudioDeviceName_PC = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetAudioDeviceName_PC { static constexpr ::std::uintptr_t rva = 0x17E0EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAudioDeviceName_PC"; using Fn = Fn_GetAudioDeviceName_PC; };
    static ::System::String* GetAudioDeviceName_PC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_GETAUDIODEVICENAME_PC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_GETAUDIODEVICENAME_PC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetOutputAudioDevice_PC_2 = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetOutputAudioDevice_PC_2 { static constexpr ::std::uintptr_t rva = 0x17E0EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutputAudioDevice_PC"; using Fn = Fn_SetOutputAudioDevice_PC_2; };
    static ::System::Void SetOutputAudioDevice_PC_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_SETOUTPUTAUDIODEVICE_PC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_SETOUTPUTAUDIODEVICE_PC_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetOutputVolume_VITA = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_SetOutputVolume_VITA { static constexpr ::std::uintptr_t rva = 0x17E0ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutputVolume_VITA"; using Fn = Fn_SetOutputVolume_VITA; };
    static ::System::Void SetOutputVolume_VITA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_SETOUTPUTVOLUME_VITA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_SETOUTPUTVOLUME_VITA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBgmPortAcquired_VITA = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsBgmPortAcquired_VITA { static constexpr ::std::uintptr_t rva = 0x17E0ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBgmPortAcquired_VITA"; using Fn = Fn_IsBgmPortAcquired_VITA; };
    static ::System::Boolean IsBgmPortAcquired_VITA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_ISBGMPORTACQUIRED_VITA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_ISBGMPORTACQUIRED_VITA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EnableBackgroundPlayback_IOS = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnableBackgroundPlayback_IOS { static constexpr ::std::uintptr_t rva = 0x17E0ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableBackgroundPlayback_IOS"; using Fn = Fn_EnableBackgroundPlayback_IOS; };
    static ::System::Void EnableBackgroundPlayback_IOS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_ENABLEBACKGROUNDPLAYBACK_IOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_ENABLEBACKGROUNDPLAYBACK_IOS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DisableBackgroundPlayback_IOS = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DisableBackgroundPlayback_IOS { static constexpr ::std::uintptr_t rva = 0x17E0ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableBackgroundPlayback_IOS"; using Fn = Fn_DisableBackgroundPlayback_IOS; };
    static ::System::Void DisableBackgroundPlayback_IOS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_DISABLEBACKGROUNDPLAYBACK_IOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_DISABLEBACKGROUNDPLAYBACK_IOS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsInterruptedOtherAudio_IOS = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInterruptedOtherAudio_IOS { static constexpr ::std::uintptr_t rva = 0x17E0ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInterruptedOtherAudio_IOS"; using Fn = Fn_IsInterruptedOtherAudio_IOS; };
    static ::System::Boolean IsInterruptedOtherAudio_IOS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_ISINTERRUPTEDOTHERAUDIO_IOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_ISINTERRUPTEDOTHERAUDIO_IOS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ResumeAudio_IOS = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResumeAudio_IOS { static constexpr ::std::uintptr_t rva = 0x17E0ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeAudio_IOS"; using Fn = Fn_ResumeAudio_IOS; };
    static ::System::Void ResumeAudio_IOS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_RESUMEAUDIO_IOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_RESUMEAUDIO_IOS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsSoundStopped_IOS = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsSoundStopped_IOS { static constexpr ::std::uintptr_t rva = 0x17E0EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSoundStopped_IOS"; using Fn = Fn_IsSoundStopped_IOS; };
    static ::System::Boolean IsSoundStopped_IOS(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_ISSOUNDSTOPPED_IOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_ISSOUNDSTOPPED_IOS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EnableAudioSessionRestoration_IOS = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableAudioSessionRestoration_IOS { static constexpr ::std::uintptr_t rva = 0x17E0EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableAudioSessionRestoration_IOS"; using Fn = Fn_EnableAudioSessionRestoration_IOS; };
    static ::System::Void EnableAudioSessionRestoration_IOS(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_ENABLEAUDIOSESSIONRESTORATION_IOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_ENABLEAUDIOSESSIONRESTORATION_IOS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableBusSendOffsetWhenLevelNotExist = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableBusSendOffsetWhenLevelNotExist { static constexpr ::std::uintptr_t rva = 0x17E0EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableBusSendOffsetWhenLevelNotExist"; using Fn = Fn_EnableBusSendOffsetWhenLevelNotExist; };
    static ::System::Void EnableBusSendOffsetWhenLevelNotExist(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_ENABLEBUSSENDOFFSETWHENLEVELNOTEXIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_ENABLEBUSSENDOFFSETWHENLEVELNOTEXIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx_RegisterAcfFile = ::System::Boolean (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomEx_RegisterAcfFile { static constexpr ::std::uintptr_t rva = 0x17E0BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_RegisterAcfFile"; using Fn = Fn_criAtomEx_RegisterAcfFile; };
    static ::System::Boolean criAtomEx_RegisterAcfFile(::System::IntPtr a1, ::System::String* a2, ::System::IntPtr a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_REGISTERACFFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_REGISTERACFFILE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_criAtomEx_RegisterAcfData = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomEx_RegisterAcfData { static constexpr ::std::uintptr_t rva = 0x17E0C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_RegisterAcfData"; using Fn = Fn_criAtomEx_RegisterAcfData; };
    static ::System::Boolean criAtomEx_RegisterAcfData(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_REGISTERACFDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_REGISTERACFDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_criAtomEx_RegisterAcfData_2 = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomEx_RegisterAcfData_2 { static constexpr ::std::uintptr_t rva = 0x17E0C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_RegisterAcfData"; using Fn = Fn_criAtomEx_RegisterAcfData_2; };
    static ::System::Boolean criAtomEx_RegisterAcfData_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::IntPtr a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_REGISTERACFDATA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_REGISTERACFDATA_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_criAtomEx_UnregisterAcf = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_criAtomEx_UnregisterAcf { static constexpr ::std::uintptr_t rva = 0x17E0C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_UnregisterAcf"; using Fn = Fn_criAtomEx_UnregisterAcf; };
    static ::System::Void criAtomEx_UnregisterAcf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_UNREGISTERACF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_UNREGISTERACF_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_criAtomEx_AttachDspBusSetting = ::System::Void (*)(::System::String*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomEx_AttachDspBusSetting { static constexpr ::std::uintptr_t rva = 0x17E0C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_AttachDspBusSetting"; using Fn = Fn_criAtomEx_AttachDspBusSetting; };
    static ::System::Void criAtomEx_AttachDspBusSetting(::System::String* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_ATTACHDSPBUSSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_ATTACHDSPBUSSETTING_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomEx_DetachDspBusSetting = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_criAtomEx_DetachDspBusSetting { static constexpr ::std::uintptr_t rva = 0x17E0C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_DetachDspBusSetting"; using Fn = Fn_criAtomEx_DetachDspBusSetting; };
    static ::System::Void criAtomEx_DetachDspBusSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_DETACHDSPBUSSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_DETACHDSPBUSSETTING_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_criAtomEx_ApplyDspBusSnapshot = ::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomEx_ApplyDspBusSnapshot { static constexpr ::std::uintptr_t rva = 0x17E0C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_ApplyDspBusSnapshot"; using Fn = Fn_criAtomEx_ApplyDspBusSnapshot; };
    static ::System::Void criAtomEx_ApplyDspBusSnapshot(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_APPLYDSPBUSSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_APPLYDSPBUSSNAPSHOT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx_GetAppliedDspBusSnapshotName = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_criAtomEx_GetAppliedDspBusSnapshotName { static constexpr ::std::uintptr_t rva = 0x17E0C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_GetAppliedDspBusSnapshotName"; using Fn = Fn_criAtomEx_GetAppliedDspBusSnapshotName; };
    static ::System::IntPtr criAtomEx_GetAppliedDspBusSnapshotName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_GETAPPLIEDDSPBUSSNAPSHOTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_GETAPPLIEDDSPBUSSNAPSHOTNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criAtomEx_GetNumGameVariables = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_criAtomEx_GetNumGameVariables { static constexpr ::std::uintptr_t rva = 0x17E0C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_GetNumGameVariables"; using Fn = Fn_criAtomEx_GetNumGameVariables; };
    static ::System::Int32 criAtomEx_GetNumGameVariables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_GETNUMGAMEVARIABLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_GETNUMGAMEVARIABLES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criAtomEx_GetGameVariableInfo = ::System::Boolean (*)(::System::UInt16, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomEx_GetGameVariableInfo { static constexpr ::std::uintptr_t rva = 0x17E0CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_GetGameVariableInfo"; using Fn = Fn_criAtomEx_GetGameVariableInfo; };
    static ::System::Boolean criAtomEx_GetGameVariableInfo(::System::UInt16 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_GETGAMEVARIABLEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt16, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_GETGAMEVARIABLEINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx_GetGameVariableById = ::System::Single (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_criAtomEx_GetGameVariableById { static constexpr ::std::uintptr_t rva = 0x17E0CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_GetGameVariableById"; using Fn = Fn_criAtomEx_GetGameVariableById; };
    static ::System::Single criAtomEx_GetGameVariableById(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_GETGAMEVARIABLEBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_GETGAMEVARIABLEBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx_GetGameVariableByName = ::System::Single (*)(::System::String*, const ::MethodInfo*);
    struct Hook_criAtomEx_GetGameVariableByName { static constexpr ::std::uintptr_t rva = 0x17E0CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_GetGameVariableByName"; using Fn = Fn_criAtomEx_GetGameVariableByName; };
    static ::System::Single criAtomEx_GetGameVariableByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_GETGAMEVARIABLEBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_GETGAMEVARIABLEBYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx_SetGameVariableById = ::System::Void (*)(::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx_SetGameVariableById { static constexpr ::std::uintptr_t rva = 0x17E0CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_SetGameVariableById"; using Fn = Fn_criAtomEx_SetGameVariableById; };
    static ::System::Void criAtomEx_SetGameVariableById(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_SETGAMEVARIABLEBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_SETGAMEVARIABLEBYID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx_SetGameVariableByName = ::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomEx_SetGameVariableByName { static constexpr ::std::uintptr_t rva = 0x17E0D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_SetGameVariableByName"; using Fn = Fn_criAtomEx_SetGameVariableByName; };
    static ::System::Void criAtomEx_SetGameVariableByName(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_SETGAMEVARIABLEBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_SETGAMEVARIABLEBYNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx_SetRandomSeed = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_criAtomEx_SetRandomSeed { static constexpr ::std::uintptr_t rva = 0x17E0D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_SetRandomSeed"; using Fn = Fn_criAtomEx_SetRandomSeed; };
    static ::System::Void criAtomEx_SetRandomSeed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_SETRANDOMSEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_SETRANDOMSEED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx_PauseTimer = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_criAtomEx_PauseTimer { static constexpr ::std::uintptr_t rva = 0x17E0D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_PauseTimer"; using Fn = Fn_criAtomEx_PauseTimer; };
    static ::System::Void criAtomEx_PauseTimer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_PAUSETIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_PAUSETIMER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx_Lock = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_criAtomEx_Lock { static constexpr ::std::uintptr_t rva = 0x17E0D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_Lock"; using Fn = Fn_criAtomEx_Lock; };
    static ::System::Void criAtomEx_Lock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_LOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_LOCK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_criAtomEx_Unlock = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_criAtomEx_Unlock { static constexpr ::std::uintptr_t rva = 0x17E0DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_Unlock"; using Fn = Fn_criAtomEx_Unlock; };
    static ::System::Void criAtomEx_Unlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_UNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_UNLOCK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_criAtom_ResetPerformanceMonitor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_criAtom_ResetPerformanceMonitor { static constexpr ::std::uintptr_t rva = 0x17E0D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtom_ResetPerformanceMonitor"; using Fn = Fn_criAtom_ResetPerformanceMonitor; };
    static ::System::Void criAtom_ResetPerformanceMonitor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOM_RESETPERFORMANCEMONITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOM_RESETPERFORMANCEMONITOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_criAtom_GetPerformanceInfo = ::System::Void (*)(::CriWare::CriAtomEx__PerformanceInfo*, const ::MethodInfo*);
    struct Hook_criAtom_GetPerformanceInfo { static constexpr ::std::uintptr_t rva = 0x17E0D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtom_GetPerformanceInfo"; using Fn = Fn_criAtom_GetPerformanceInfo; };
    static ::System::Void criAtom_GetPerformanceInfo(::CriWare::CriAtomEx__PerformanceInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOM_GETPERFORMANCEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__PerformanceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOM_GETPERFORMANCEINFO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExAcf_SetGlobalLabelToSelectorByIndex = ::System::Void (*)(::System::UInt16, ::System::UInt16, const ::MethodInfo*);
    struct Hook_criAtomExAcf_SetGlobalLabelToSelectorByIndex { static constexpr ::std::uintptr_t rva = 0x17E0D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_SetGlobalLabelToSelectorByIndex"; using Fn = Fn_criAtomExAcf_SetGlobalLabelToSelectorByIndex; };
    static ::System::Void criAtomExAcf_SetGlobalLabelToSelectorByIndex(::System::UInt16 a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEXACF_SETGLOBALLABELTOSELECTORBYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt16, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEXACF_SETGLOBALLABELTOSELECTORBYINDEX_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExAcf_SetGlobalLabelToSelectorByName = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtomExAcf_SetGlobalLabelToSelectorByName { static constexpr ::std::uintptr_t rva = 0x17E0D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExAcf_SetGlobalLabelToSelectorByName"; using Fn = Fn_criAtomExAcf_SetGlobalLabelToSelectorByName; };
    static ::System::Void criAtomExAcf_SetGlobalLabelToSelectorByName(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEXACF_SETGLOBALLABELTOSELECTORBYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEXACF_SETGLOBALLABELTOSELECTORBYNAME_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx_SetSpeakerAngleArray = ::System::Void (*)(::CriWare::CriAtomEx__SpeakerSystem, ::CriWare::CriAtomEx__SpeakerAngles6ch*, const ::MethodInfo*);
    struct Hook_criAtomEx_SetSpeakerAngleArray { static constexpr ::std::uintptr_t rva = 0x17E0BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_SetSpeakerAngleArray"; using Fn = Fn_criAtomEx_SetSpeakerAngleArray; };
    static ::System::Void criAtomEx_SetSpeakerAngleArray(::CriWare::CriAtomEx__SpeakerSystem a1, ::CriWare::CriAtomEx__SpeakerAngles6ch* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_SETSPEAKERANGLEARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__SpeakerSystem, ::CriWare::CriAtomEx__SpeakerAngles6ch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_SETSPEAKERANGLEARRAY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx_SetSpeakerAngleArray_2 = ::System::Void (*)(::CriWare::CriAtomEx__SpeakerSystem, ::CriWare::CriAtomEx__SpeakerAngles8ch*, const ::MethodInfo*);
    struct Hook_criAtomEx_SetSpeakerAngleArray_2 { static constexpr ::std::uintptr_t rva = 0x17E0BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_SetSpeakerAngleArray"; using Fn = Fn_criAtomEx_SetSpeakerAngleArray_2; };
    static ::System::Void criAtomEx_SetSpeakerAngleArray_2(::CriWare::CriAtomEx__SpeakerSystem a1, ::CriWare::CriAtomEx__SpeakerAngles8ch* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_SETSPEAKERANGLEARRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__SpeakerSystem, ::CriWare::CriAtomEx__SpeakerAngles8ch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_SETSPEAKERANGLEARRAY_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx_SetVirtualSpeakerAngleArray = ::System::Void (*)(::CriWare::CriAtomEx__SpeakerSystem, ::CriWare::CriAtomEx__SpeakerAngles6ch*, const ::MethodInfo*);
    struct Hook_criAtomEx_SetVirtualSpeakerAngleArray { static constexpr ::std::uintptr_t rva = 0x17E0BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_SetVirtualSpeakerAngleArray"; using Fn = Fn_criAtomEx_SetVirtualSpeakerAngleArray; };
    static ::System::Void criAtomEx_SetVirtualSpeakerAngleArray(::CriWare::CriAtomEx__SpeakerSystem a1, ::CriWare::CriAtomEx__SpeakerAngles6ch* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_SETVIRTUALSPEAKERANGLEARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__SpeakerSystem, ::CriWare::CriAtomEx__SpeakerAngles6ch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_SETVIRTUALSPEAKERANGLEARRAY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx_SetVirtualSpeakerAngleArray_2 = ::System::Void (*)(::CriWare::CriAtomEx__SpeakerSystem, ::CriWare::CriAtomEx__SpeakerAngles8ch*, const ::MethodInfo*);
    struct Hook_criAtomEx_SetVirtualSpeakerAngleArray_2 { static constexpr ::std::uintptr_t rva = 0x17E0BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_SetVirtualSpeakerAngleArray"; using Fn = Fn_criAtomEx_SetVirtualSpeakerAngleArray_2; };
    static ::System::Void criAtomEx_SetVirtualSpeakerAngleArray_2(::CriWare::CriAtomEx__SpeakerSystem a1, ::CriWare::CriAtomEx__SpeakerAngles8ch* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_SETVIRTUALSPEAKERANGLEARRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__SpeakerSystem, ::CriWare::CriAtomEx__SpeakerAngles8ch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_SETVIRTUALSPEAKERANGLEARRAY_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomEx_ControlVirtualSpeakerSetting = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_criAtomEx_ControlVirtualSpeakerSetting { static constexpr ::std::uintptr_t rva = 0x17E0BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_ControlVirtualSpeakerSetting"; using Fn = Fn_criAtomEx_ControlVirtualSpeakerSetting; };
    static ::System::Void criAtomEx_ControlVirtualSpeakerSetting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_CONTROLVIRTUALSPEAKERSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_CONTROLVIRTUALSPEAKERSETTING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomEx_EnableBusSendOffsetWhenLevelNotExist = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_criAtomEx_EnableBusSendOffsetWhenLevelNotExist { static constexpr ::std::uintptr_t rva = 0x17E0EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomEx_EnableBusSendOffsetWhenLevelNotExist"; using Fn = Fn_criAtomEx_EnableBusSendOffsetWhenLevelNotExist; };
    static ::System::Void criAtomEx_EnableBusSendOffsetWhenLevelNotExist(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMEX_ENABLEBUSSENDOFFSETWHENLEVELNOTEXIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMEX_ENABLEBUSSENDOFFSETWHENLEVELNOTEXIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtom_SetVirtualSideSpeakerEnabled_WASAPI = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_criAtom_SetVirtualSideSpeakerEnabled_WASAPI { static constexpr ::std::uintptr_t rva = 0x17E0DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtom_SetVirtualSideSpeakerEnabled_WASAPI"; using Fn = Fn_criAtom_SetVirtualSideSpeakerEnabled_WASAPI; };
    static ::System::Void criAtom_SetVirtualSideSpeakerEnabled_WASAPI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOM_SETVIRTUALSIDESPEAKERENABLED_WASAPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOM_SETVIRTUALSIDESPEAKERENABLED_WASAPI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtom_SetDeviceId_WASAPI = ::System::Void (*)(::CriWare::CriAtomEx__SoundRendererType, ::System::String*, const ::MethodInfo*);
    struct Hook_criAtom_SetDeviceId_WASAPI { static constexpr ::std::uintptr_t rva = 0x17E0DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtom_SetDeviceId_WASAPI"; using Fn = Fn_criAtom_SetDeviceId_WASAPI; };
    static ::System::Void criAtom_SetDeviceId_WASAPI(::CriWare::CriAtomEx__SoundRendererType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOM_SETDEVICEID_WASAPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__SoundRendererType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOM_SETDEVICEID_WASAPI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtom_GetDeviceId_WASAPI = ::System::Int32 (*)(::CriWare::CriAtomEx__SoundRendererType, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_criAtom_GetDeviceId_WASAPI { static constexpr ::std::uintptr_t rva = 0x17E0E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtom_GetDeviceId_WASAPI"; using Fn = Fn_criAtom_GetDeviceId_WASAPI; };
    static ::System::Int32 criAtom_GetDeviceId_WASAPI(::CriWare::CriAtomEx__SoundRendererType a1, ::System::Text::StringBuilder* a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOM_GETDEVICEID_WASAPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::CriWare::CriAtomEx__SoundRendererType, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOM_GETDEVICEID_WASAPI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_criAtom_SetDeviceId_WASAPI_2 = ::System::Void (*)(::CriWare::CriAtomEx__SoundRendererType, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtom_SetDeviceId_WASAPI_2 { static constexpr ::std::uintptr_t rva = 0x17E0ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtom_SetDeviceId_WASAPI"; using Fn = Fn_criAtom_SetDeviceId_WASAPI_2; };
    static ::System::Void criAtom_SetDeviceId_WASAPI_2(::CriWare::CriAtomEx__SoundRendererType a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOM_SETDEVICEID_WASAPI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CriWare::CriAtomEx__SoundRendererType, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOM_SETDEVICEID_WASAPI_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtom_SetHapticDeviceId_WASAPI = ::System::Void (*)(::System::IntPtr, ::CriWare::CriAtom__HapticDeviceType_WASAPI, const ::MethodInfo*);
    struct Hook_criAtom_SetHapticDeviceId_WASAPI { static constexpr ::std::uintptr_t rva = 0x17E0DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtom_SetHapticDeviceId_WASAPI"; using Fn = Fn_criAtom_SetHapticDeviceId_WASAPI; };
    static ::System::Void criAtom_SetHapticDeviceId_WASAPI(::System::IntPtr a1, ::CriWare::CriAtom__HapticDeviceType_WASAPI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOM_SETHAPTICDEVICEID_WASAPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::CriWare::CriAtom__HapticDeviceType_WASAPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOM_SETHAPTICDEVICEID_WASAPI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomUnity_LoadAudioDeviceList_PC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_criAtomUnity_LoadAudioDeviceList_PC { static constexpr ::std::uintptr_t rva = 0x17E0E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomUnity_LoadAudioDeviceList_PC"; using Fn = Fn_criAtomUnity_LoadAudioDeviceList_PC; };
    static ::System::Boolean criAtomUnity_LoadAudioDeviceList_PC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMUNITY_LOADAUDIODEVICELIST_PC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMUNITY_LOADAUDIODEVICELIST_PC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criAtomUnity_GetNumAudioDevices_PC = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_criAtomUnity_GetNumAudioDevices_PC { static constexpr ::std::uintptr_t rva = 0x17E0E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomUnity_GetNumAudioDevices_PC"; using Fn = Fn_criAtomUnity_GetNumAudioDevices_PC; };
    static ::System::Int32 criAtomUnity_GetNumAudioDevices_PC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMUNITY_GETNUMAUDIODEVICES_PC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMUNITY_GETNUMAUDIODEVICES_PC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_criAtomUnity_GetAudioDeviceName_PC = ::System::IntPtr (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomUnity_GetAudioDeviceName_PC { static constexpr ::std::uintptr_t rva = 0x17E0EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomUnity_GetAudioDeviceName_PC"; using Fn = Fn_criAtomUnity_GetAudioDeviceName_PC; };
    static ::System::IntPtr criAtomUnity_GetAudioDeviceName_PC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMUNITY_GETAUDIODEVICENAME_PC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMUNITY_GETAUDIODEVICENAME_PC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomUnity_GetAudioDeviceId_PC = ::System::IntPtr (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomUnity_GetAudioDeviceId_PC { static constexpr ::std::uintptr_t rva = 0x17E0DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomUnity_GetAudioDeviceId_PC"; using Fn = Fn_criAtomUnity_GetAudioDeviceId_PC; };
    static ::System::IntPtr criAtomUnity_GetAudioDeviceId_PC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CRIATOMUNITY_GETAUDIODEVICEID_PC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CRIATOMUNITY_GETAUDIODEVICEID_PC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx) == 0x10, "CriAtomEx size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
