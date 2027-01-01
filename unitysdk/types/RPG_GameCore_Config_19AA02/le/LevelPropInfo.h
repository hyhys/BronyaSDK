#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/na/NamedLevelObjectInfo.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TalkChosenType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_LEVELPROPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8AD640)
#define RPG_GAMECORE_LEVELPROPINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B6020)
#define RPG_GAMECORE_LEVELPROPINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8AD710)

namespace RPG::GameCore {
namespace offsets {
struct LevelPropInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18046u;
    static constexpr ::std::size_t kSize = 0x210u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotX = 0x38u;
    static constexpr ::std::size_t kField_RotZ = 0x3Cu;
    static constexpr ::std::size_t kField_Scale = 0x40u;
    static constexpr ::std::size_t kField_PropID = 0x4Cu;
    static constexpr ::std::size_t kField_DynamicResName = 0x50u;
    static constexpr ::std::size_t kField_LoadOnInitial = 0x58u;
    static constexpr ::std::size_t kField_IsOverrideInitLevelGraph = 0x59u;
    static constexpr ::std::size_t kField_InitLevelGraph = 0x60u;
    static constexpr ::std::size_t kField_ValueSource = 0x68u;
    static constexpr ::std::size_t kField_Trigger = 0x70u;
    static constexpr ::std::size_t kField_CampID = 0x78u;
    static constexpr ::std::size_t kField_State = 0x7Cu;
    static constexpr ::std::size_t kField_EventID = 0x80u;
    static constexpr ::std::size_t kField_OverrideHintRange = 0x84u;
    static constexpr ::std::size_t kField_OverrideSoundRange = 0x88u;
    static constexpr ::std::size_t kField_CustomTriggerMap = 0x90u;
    static constexpr ::std::size_t kField_CustomTriggerMapV2 = 0x98u;
    static constexpr ::std::size_t kField_StateConfigs = 0xA0u;
    static constexpr ::std::size_t kField_AnchorGroupID = 0xA8u;
    static constexpr ::std::size_t kField_AnchorID = 0xACu;
    static constexpr ::std::size_t kField_ChestID = 0xB0u;
    static constexpr ::std::size_t kField_MappingInfoID = 0xB4u;
    static constexpr ::std::size_t kField_SubMapID = 0xB8u;
    static constexpr ::std::size_t kField_DialogueTriggerAngle = 0xBCu;
    static constexpr ::std::size_t kField_DialogueGroups = 0xC0u;
    static constexpr ::std::size_t kField_FirstDialogueGroupID = 0xC8u;
    static constexpr ::std::size_t kField_TalkDialogGroupIDList = 0xD0u;
    static constexpr ::std::size_t kField_TalkChosenType = 0xD8u;
    static constexpr ::std::size_t kField_ServerInteractVerificationIDList = 0xE0u;
    static constexpr ::std::size_t kField_HideInCutScene = 0xE8u;
    static constexpr ::std::size_t kField_HideInStory = 0xE9u;
    static constexpr ::std::size_t kField_PerformanceHideFlags = 0xEAu;
    static constexpr ::std::size_t kField_DisableDither = 0xECu;
    static constexpr ::std::size_t kField_StageObjectCapture = 0xF0u;
    static constexpr ::std::size_t kField_RaidID = 0xF8u;
    static constexpr ::std::size_t kField_FarmElementID = 0xFCu;
    static constexpr ::std::size_t kField_CocoonID = 0x100u;
    static constexpr ::std::size_t kField_ActivityMapConditionIDList = 0x108u;
    static constexpr ::std::size_t kField_OverrideMapIconType = 0x110u;
    static constexpr ::std::size_t kField_OverrideMapStateIcons = 0x118u;
    static constexpr ::std::size_t kField_OverridePropName = 0x120u;
    static constexpr ::std::size_t kField_Dialog = 0x130u;
    static constexpr ::std::size_t kField_InteractIconType = 0x138u;
    static constexpr ::std::size_t kField_DialogueTriggerSkipFakeAvatar = 0x140u;
    static constexpr ::std::size_t kField_DialogueTriggerSkipSpecifiedFakeAvatarList = 0x148u;
    static constexpr ::std::size_t kField_InteractTitle = 0x150u;
    static constexpr ::std::size_t kField_CustomParameter = 0x160u;
    static constexpr ::std::size_t kField_MapCustomParameter = 0x168u;
    static constexpr ::std::size_t kField_NearestTeleportMappingInfoID = 0x170u;
    static constexpr ::std::size_t kField_OverrideBoardShowList = 0x178u;
    static constexpr ::std::size_t kField_IsClientOnly = 0x180u;
    static constexpr ::std::size_t kField_OverrideTriggerValidGuestConfig = 0x181u;
    static constexpr ::std::size_t kField_TriggerValidGuest = 0x188u;
    static constexpr ::std::size_t kField_TagOverrideConfig = 0x190u;
    static constexpr ::std::size_t kField_CameraCollisionPoint = 0x198u;
    static constexpr ::std::size_t kField_CameraCenterEntityList = 0x1A8u;
    static constexpr ::std::size_t kField_CameraConfig = 0x1B0u;
    static constexpr ::std::size_t kField_IsOverrideAudioSwitch = 0x1B8u;
    static constexpr ::std::size_t kField_AudioSwitchGroupName = 0x1C0u;
    static constexpr ::std::size_t kField_AudioSwitchName = 0x1C8u;
    static constexpr ::std::size_t kField_OverrideReplaceMaterialKey = 0x1D0u;
    static constexpr ::std::size_t kField_SoundProfileOverrideID = 0x1D8u;
    static constexpr ::std::size_t kField_OverrideAdvEffectMap = 0x1E0u;
    static constexpr ::std::size_t kField_TagOverrideComponents = 0x1E8u;
    static constexpr ::std::size_t kField_LookAtPlayer = 0x1F0u;
    static constexpr ::std::size_t kField_LookAtPlayerTriggerRadius = 0x1F4u;
    static constexpr ::std::size_t kField_IsOverrideLockRaycastOffset = 0x1F8u;
    static constexpr ::std::size_t kField_OverrideLockRaycastOffset = 0x1FCu;
    static constexpr ::std::size_t kField_SpawnConfig = 0x200u;
    static constexpr ::std::size_t kField_IsTrackRealtimePositionInMap = 0x208u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8AD640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B6020u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8AD710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPropInfo_TypeDefinitionIndex = 18046u;
#pragma pack(push, 1)
class LevelPropInfo : public ::RPG::GameCore::NamedLevelObjectInfo {
public:
    ::System::Single RotX; // 0x38
    ::System::Single RotZ; // 0x3C
    ::RPG::MVector3 Scale; // 0x40
    ::System::UInt32 PropID; // 0x4C
    ::System::String* DynamicResName; // 0x50
    ::System::Boolean LoadOnInitial; // 0x58
    ::System::Boolean IsOverrideInitLevelGraph; // 0x59
    ::std::uint8_t _pad_0x5A[0x6];
    ::System::String* InitLevelGraph; // 0x60
    ::RPG::GameCore::LevelGraphValueSource* ValueSource; // 0x68
    ::RPG::GameCore::LevelTriggerInfo* Trigger; // 0x70
    ::System::UInt32 CampID; // 0x78
    ::RPG::GameCore::PropState State; // 0x7C
    ::System::UInt32 EventID; // 0x80
    ::System::Single OverrideHintRange; // 0x84
    ::System::Single OverrideSoundRange; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::LevelTriggerInfo*>* CustomTriggerMap; // 0x90
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::LevelTriggerInfo*>* CustomTriggerMapV2; // 0x98
    ::Il2CppArray<::RPG::GameCore::LevelPropStateConfig*>* StateConfigs; // 0xA0
    ::System::UInt32 AnchorGroupID; // 0xA8
    ::System::UInt32 AnchorID; // 0xAC
    ::System::UInt32 ChestID; // 0xB0
    ::System::UInt32 MappingInfoID; // 0xB4
    ::System::UInt32 SubMapID; // 0xB8
    ::System::UInt32 DialogueTriggerAngle; // 0xBC
    ::Il2CppArray<::System::UInt32>* DialogueGroups; // 0xC0
    ::System::UInt32 FirstDialogueGroupID; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::Il2CppArray<::System::UInt32>* TalkDialogGroupIDList; // 0xD0
    ::RPG::GameCore::TalkChosenType TalkChosenType; // 0xD8
    ::std::uint8_t _pad_0xDC[0x4];
    ::Il2CppArray<::System::UInt32>* ServerInteractVerificationIDList; // 0xE0
    ::System::Boolean HideInCutScene; // 0xE8
    ::System::Boolean HideInStory; // 0xE9
    ::System::UInt16 PerformanceHideFlags; // 0xEA
    ::System::Boolean DisableDither; // 0xEC
    ::std::uint8_t _pad_0xED[0x3];
    ::RPG::GameCore::StageObjectCapture* StageObjectCapture; // 0xF0
    ::System::UInt32 RaidID; // 0xF8
    ::System::UInt32 FarmElementID; // 0xFC
    ::System::UInt32 CocoonID; // 0x100
    ::std::uint8_t _pad_0x104[0x4];
    ::Il2CppArray<::System::UInt32>* ActivityMapConditionIDList; // 0x108
    ::System::Int32 OverrideMapIconType; // 0x110
    ::std::uint8_t _pad_0x114[0x4];
    ::Il2CppArray<::RPG::GameCore::LevelPropStateIcon*>* OverrideMapStateIcons; // 0x118
    ::RPG::Client::TextID OverridePropName; // 0x120
    ::RPG::GameCore::LevelDialogInfo* Dialog; // 0x130
    ::RPG::GameCore::JsonEnum* InteractIconType; // 0x138
    ::System::Boolean DialogueTriggerSkipFakeAvatar; // 0x140
    ::std::uint8_t _pad_0x141[0x7];
    ::Il2CppArray<::System::UInt32>* DialogueTriggerSkipSpecifiedFakeAvatarList; // 0x148
    ::RPG::Client::TextID InteractTitle; // 0x150
    ::RPG::GameCore::LevelPropParameter* CustomParameter; // 0x160
    ::RPG::GameCore::LevelPropParameter* MapCustomParameter; // 0x168
    ::System::UInt32 NearestTeleportMappingInfoID; // 0x170
    ::std::uint8_t _pad_0x174[0x4];
    ::Il2CppArray<::System::Int32>* OverrideBoardShowList; // 0x178
    ::System::Boolean IsClientOnly; // 0x180
    ::System::Boolean OverrideTriggerValidGuestConfig; // 0x181
    ::std::uint8_t _pad_0x182[0x6];
    ::RPG::GameCore::TriggerValidGuestConfig* TriggerValidGuest; // 0x188
    ::RPG::GameCore::LevelEntityHoyoTagContainerOverrideConfig* TagOverrideConfig; // 0x190
    ::RPG::MVector3 CameraCollisionPoint; // 0x198
    ::std::uint8_t _pad_0x1A4[0x4];
    ::Il2CppArray<::RPG::GameCore::LevelEntityReferenceInfo*>* CameraCenterEntityList; // 0x1A8
    ::RPG::GameCore::LevelEntityVCameraConfig* CameraConfig; // 0x1B0
    ::System::Boolean IsOverrideAudioSwitch; // 0x1B8
    ::std::uint8_t _pad_0x1B9[0x7];
    ::System::String* AudioSwitchGroupName; // 0x1C0
    ::System::String* AudioSwitchName; // 0x1C8
    ::System::String* OverrideReplaceMaterialKey; // 0x1D0
    ::System::UInt32 SoundProfileOverrideID; // 0x1D8
    ::std::uint8_t _pad_0x1DC[0x4];
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::LevelAdvEffectOverrideInfo*>* OverrideAdvEffectMap; // 0x1E0
    ::RPG::GameCore::PropTagComponentCollection* TagOverrideComponents; // 0x1E8
    ::System::Boolean LookAtPlayer; // 0x1F0
    ::std::uint8_t _pad_0x1F1[0x3];
    ::System::Single LookAtPlayerTriggerRadius; // 0x1F4
    ::System::Boolean IsOverrideLockRaycastOffset; // 0x1F8
    ::std::uint8_t _pad_0x1F9[0x3];
    ::System::Single OverrideLockRaycastOffset; // 0x1FC
    ::RPG::GameCore::LevelPropSpawnConfig* SpawnConfig; // 0x200
    ::System::Boolean IsTrackRealtimePositionInMap; // 0x208
    ::std::uint8_t _tail_pad_0x209[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8AD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPROPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPROPINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B6020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPropInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPROPINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPROPINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8AD710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPropInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPROPINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPROPINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPropInfo) == 0x210, "LevelPropInfo size mismatch");
static_assert(offsetof(LevelPropInfo, RotX) == 0x38, "LevelPropInfo.RotX offset mismatch");
static_assert(offsetof(LevelPropInfo, RotZ) == 0x3C, "LevelPropInfo.RotZ offset mismatch");
static_assert(offsetof(LevelPropInfo, Scale) == 0x40, "LevelPropInfo.Scale offset mismatch");
static_assert(offsetof(LevelPropInfo, PropID) == 0x4C, "LevelPropInfo.PropID offset mismatch");
static_assert(offsetof(LevelPropInfo, DynamicResName) == 0x50, "LevelPropInfo.DynamicResName offset mismatch");
static_assert(offsetof(LevelPropInfo, LoadOnInitial) == 0x58, "LevelPropInfo.LoadOnInitial offset mismatch");
static_assert(offsetof(LevelPropInfo, IsOverrideInitLevelGraph) == 0x59, "LevelPropInfo.IsOverrideInitLevelGraph offset mismatch");
static_assert(offsetof(LevelPropInfo, InitLevelGraph) == 0x60, "LevelPropInfo.InitLevelGraph offset mismatch");
static_assert(offsetof(LevelPropInfo, ValueSource) == 0x68, "LevelPropInfo.ValueSource offset mismatch");
static_assert(offsetof(LevelPropInfo, Trigger) == 0x70, "LevelPropInfo.Trigger offset mismatch");
static_assert(offsetof(LevelPropInfo, CampID) == 0x78, "LevelPropInfo.CampID offset mismatch");
static_assert(offsetof(LevelPropInfo, State) == 0x7C, "LevelPropInfo.State offset mismatch");
static_assert(offsetof(LevelPropInfo, EventID) == 0x80, "LevelPropInfo.EventID offset mismatch");
static_assert(offsetof(LevelPropInfo, OverrideHintRange) == 0x84, "LevelPropInfo.OverrideHintRange offset mismatch");
static_assert(offsetof(LevelPropInfo, OverrideSoundRange) == 0x88, "LevelPropInfo.OverrideSoundRange offset mismatch");
static_assert(offsetof(LevelPropInfo, CustomTriggerMap) == 0x90, "LevelPropInfo.CustomTriggerMap offset mismatch");
static_assert(offsetof(LevelPropInfo, CustomTriggerMapV2) == 0x98, "LevelPropInfo.CustomTriggerMapV2 offset mismatch");
static_assert(offsetof(LevelPropInfo, StateConfigs) == 0xA0, "LevelPropInfo.StateConfigs offset mismatch");
static_assert(offsetof(LevelPropInfo, AnchorGroupID) == 0xA8, "LevelPropInfo.AnchorGroupID offset mismatch");
static_assert(offsetof(LevelPropInfo, AnchorID) == 0xAC, "LevelPropInfo.AnchorID offset mismatch");
static_assert(offsetof(LevelPropInfo, ChestID) == 0xB0, "LevelPropInfo.ChestID offset mismatch");
static_assert(offsetof(LevelPropInfo, MappingInfoID) == 0xB4, "LevelPropInfo.MappingInfoID offset mismatch");
static_assert(offsetof(LevelPropInfo, SubMapID) == 0xB8, "LevelPropInfo.SubMapID offset mismatch");
static_assert(offsetof(LevelPropInfo, DialogueTriggerAngle) == 0xBC, "LevelPropInfo.DialogueTriggerAngle offset mismatch");
static_assert(offsetof(LevelPropInfo, DialogueGroups) == 0xC0, "LevelPropInfo.DialogueGroups offset mismatch");
static_assert(offsetof(LevelPropInfo, FirstDialogueGroupID) == 0xC8, "LevelPropInfo.FirstDialogueGroupID offset mismatch");
static_assert(offsetof(LevelPropInfo, TalkDialogGroupIDList) == 0xD0, "LevelPropInfo.TalkDialogGroupIDList offset mismatch");
static_assert(offsetof(LevelPropInfo, TalkChosenType) == 0xD8, "LevelPropInfo.TalkChosenType offset mismatch");
static_assert(offsetof(LevelPropInfo, ServerInteractVerificationIDList) == 0xE0, "LevelPropInfo.ServerInteractVerificationIDList offset mismatch");
static_assert(offsetof(LevelPropInfo, HideInCutScene) == 0xE8, "LevelPropInfo.HideInCutScene offset mismatch");
static_assert(offsetof(LevelPropInfo, HideInStory) == 0xE9, "LevelPropInfo.HideInStory offset mismatch");
static_assert(offsetof(LevelPropInfo, PerformanceHideFlags) == 0xEA, "LevelPropInfo.PerformanceHideFlags offset mismatch");
static_assert(offsetof(LevelPropInfo, DisableDither) == 0xEC, "LevelPropInfo.DisableDither offset mismatch");
static_assert(offsetof(LevelPropInfo, StageObjectCapture) == 0xF0, "LevelPropInfo.StageObjectCapture offset mismatch");
static_assert(offsetof(LevelPropInfo, RaidID) == 0xF8, "LevelPropInfo.RaidID offset mismatch");
static_assert(offsetof(LevelPropInfo, FarmElementID) == 0xFC, "LevelPropInfo.FarmElementID offset mismatch");
static_assert(offsetof(LevelPropInfo, CocoonID) == 0x100, "LevelPropInfo.CocoonID offset mismatch");
static_assert(offsetof(LevelPropInfo, ActivityMapConditionIDList) == 0x108, "LevelPropInfo.ActivityMapConditionIDList offset mismatch");
static_assert(offsetof(LevelPropInfo, OverrideMapIconType) == 0x110, "LevelPropInfo.OverrideMapIconType offset mismatch");
static_assert(offsetof(LevelPropInfo, OverrideMapStateIcons) == 0x118, "LevelPropInfo.OverrideMapStateIcons offset mismatch");
static_assert(offsetof(LevelPropInfo, OverridePropName) == 0x120, "LevelPropInfo.OverridePropName offset mismatch");
static_assert(offsetof(LevelPropInfo, Dialog) == 0x130, "LevelPropInfo.Dialog offset mismatch");
static_assert(offsetof(LevelPropInfo, InteractIconType) == 0x138, "LevelPropInfo.InteractIconType offset mismatch");
static_assert(offsetof(LevelPropInfo, DialogueTriggerSkipFakeAvatar) == 0x140, "LevelPropInfo.DialogueTriggerSkipFakeAvatar offset mismatch");
static_assert(offsetof(LevelPropInfo, DialogueTriggerSkipSpecifiedFakeAvatarList) == 0x148, "LevelPropInfo.DialogueTriggerSkipSpecifiedFakeAvatarList offset mismatch");
static_assert(offsetof(LevelPropInfo, InteractTitle) == 0x150, "LevelPropInfo.InteractTitle offset mismatch");
static_assert(offsetof(LevelPropInfo, CustomParameter) == 0x160, "LevelPropInfo.CustomParameter offset mismatch");
static_assert(offsetof(LevelPropInfo, MapCustomParameter) == 0x168, "LevelPropInfo.MapCustomParameter offset mismatch");
static_assert(offsetof(LevelPropInfo, NearestTeleportMappingInfoID) == 0x170, "LevelPropInfo.NearestTeleportMappingInfoID offset mismatch");
static_assert(offsetof(LevelPropInfo, OverrideBoardShowList) == 0x178, "LevelPropInfo.OverrideBoardShowList offset mismatch");
static_assert(offsetof(LevelPropInfo, IsClientOnly) == 0x180, "LevelPropInfo.IsClientOnly offset mismatch");
static_assert(offsetof(LevelPropInfo, OverrideTriggerValidGuestConfig) == 0x181, "LevelPropInfo.OverrideTriggerValidGuestConfig offset mismatch");
static_assert(offsetof(LevelPropInfo, TriggerValidGuest) == 0x188, "LevelPropInfo.TriggerValidGuest offset mismatch");
static_assert(offsetof(LevelPropInfo, TagOverrideConfig) == 0x190, "LevelPropInfo.TagOverrideConfig offset mismatch");
static_assert(offsetof(LevelPropInfo, CameraCollisionPoint) == 0x198, "LevelPropInfo.CameraCollisionPoint offset mismatch");
static_assert(offsetof(LevelPropInfo, CameraCenterEntityList) == 0x1A8, "LevelPropInfo.CameraCenterEntityList offset mismatch");
static_assert(offsetof(LevelPropInfo, CameraConfig) == 0x1B0, "LevelPropInfo.CameraConfig offset mismatch");
static_assert(offsetof(LevelPropInfo, IsOverrideAudioSwitch) == 0x1B8, "LevelPropInfo.IsOverrideAudioSwitch offset mismatch");
static_assert(offsetof(LevelPropInfo, AudioSwitchGroupName) == 0x1C0, "LevelPropInfo.AudioSwitchGroupName offset mismatch");
static_assert(offsetof(LevelPropInfo, AudioSwitchName) == 0x1C8, "LevelPropInfo.AudioSwitchName offset mismatch");
static_assert(offsetof(LevelPropInfo, OverrideReplaceMaterialKey) == 0x1D0, "LevelPropInfo.OverrideReplaceMaterialKey offset mismatch");
static_assert(offsetof(LevelPropInfo, SoundProfileOverrideID) == 0x1D8, "LevelPropInfo.SoundProfileOverrideID offset mismatch");
static_assert(offsetof(LevelPropInfo, OverrideAdvEffectMap) == 0x1E0, "LevelPropInfo.OverrideAdvEffectMap offset mismatch");
static_assert(offsetof(LevelPropInfo, TagOverrideComponents) == 0x1E8, "LevelPropInfo.TagOverrideComponents offset mismatch");
static_assert(offsetof(LevelPropInfo, LookAtPlayer) == 0x1F0, "LevelPropInfo.LookAtPlayer offset mismatch");
static_assert(offsetof(LevelPropInfo, LookAtPlayerTriggerRadius) == 0x1F4, "LevelPropInfo.LookAtPlayerTriggerRadius offset mismatch");
static_assert(offsetof(LevelPropInfo, IsOverrideLockRaycastOffset) == 0x1F8, "LevelPropInfo.IsOverrideLockRaycastOffset offset mismatch");
static_assert(offsetof(LevelPropInfo, OverrideLockRaycastOffset) == 0x1FC, "LevelPropInfo.OverrideLockRaycastOffset offset mismatch");
static_assert(offsetof(LevelPropInfo, SpawnConfig) == 0x200, "LevelPropInfo.SpawnConfig offset mismatch");
static_assert(offsetof(LevelPropInfo, IsTrackRealtimePositionInMap) == 0x208, "LevelPropInfo.IsTrackRealtimePositionInMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
