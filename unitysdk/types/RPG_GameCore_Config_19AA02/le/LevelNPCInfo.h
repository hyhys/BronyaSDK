#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/ENpcLookAtMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityLodTemplateName.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelNPCComplexity.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelNPCLodType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelNPCOverrideBehaviorType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelNPCUseAnimationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/na/NamedLevelObjectInfo.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TalkChosenType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_LEVELNPCINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A1E10)
#define RPG_GAMECORE_LEVELNPCINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A1D50)
#define RPG_GAMECORE_LEVELNPCINFO_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F8A1EB0)
#define RPG_GAMECORE_LEVELNPCINFO_GETSERIESID_OFFSET UNITYSDK_OFFSET(0x1F8A3D10)

namespace RPG::GameCore {
namespace offsets {
struct LevelNPCInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18064u;
    static constexpr ::std::size_t kSize = 0x250u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Complexity = 0x38u;
    static constexpr ::std::size_t kField_StillGradeAnimID = 0x40u;
    static constexpr ::std::size_t kField_StillGradeStandOnGround = 0x48u;
    static constexpr ::std::size_t kField_RotX = 0x4Cu;
    static constexpr ::std::size_t kField_RotZ = 0x50u;
    static constexpr ::std::size_t kField_NPCID = 0x54u;
    static constexpr ::std::size_t kField_LevelGraph = 0x58u;
    static constexpr ::std::size_t kField_LoadOnInitial = 0x60u;
    static constexpr ::std::size_t kField_ValueSource = 0x68u;
    static constexpr ::std::size_t kField_CampID = 0x70u;
    static constexpr ::std::size_t kField_Trigger = 0x78u;
    static constexpr ::std::size_t kField_AIConfig = 0x80u;
    static constexpr ::std::size_t kField_AIVariableSource = 0x88u;
    static constexpr ::std::size_t kField_SOConfig = 0x90u;
    static constexpr ::std::size_t kField_StaticNPC = 0x98u;
    static constexpr ::std::size_t kField_OverrideLodTemplate = 0x9Cu;
    static constexpr ::std::size_t kField_DialogueTriggerAngle = 0xA0u;
    static constexpr ::std::size_t kField_DialogueGroups = 0xA8u;
    static constexpr ::std::size_t kField_ServerInteractVerificationIDList = 0xB0u;
    static constexpr ::std::size_t kField_DefaultIdleStateName = 0xB8u;
    static constexpr ::std::size_t kField_DefaultBlendShapeConfigName = 0xC0u;
    static constexpr ::std::size_t kField_BoneEmotionName = 0xC8u;
    static constexpr ::std::size_t kField_AtlasFaceSetKey = 0xD0u;
    static constexpr ::std::size_t kField_IsOverrideAtlasEmotion = 0xD8u;
    static constexpr ::std::size_t kField_OverrideAtlasEmotion = 0xE0u;
    static constexpr ::std::size_t kField_DefaultLookAtMode = 0xE8u;
    static constexpr ::std::size_t kField_DefaultLookAtTargetInfo = 0xF0u;
    static constexpr ::std::size_t kField_DefaultLookAtPositionInfo = 0xF8u;
    static constexpr ::std::size_t kField_MappingInfoID = 0x100u;
    static constexpr ::std::size_t kField_SubMapID = 0x104u;
    static constexpr ::std::size_t kField_OverrideTriggerSound = 0x108u;
    static constexpr ::std::size_t kField_SoundRange = 0x10Cu;
    static constexpr ::std::size_t kField_NPCLodType = 0x110u;
    static constexpr ::std::size_t kField_PossessionConfig = 0x118u;
    static constexpr ::std::size_t kField_AdditivePossessionInfos = 0x120u;
    static constexpr ::std::size_t kField_BoardShowList = 0x128u;
    static constexpr ::std::size_t kField_OverrideNPCName = 0x130u;
    static constexpr ::std::size_t kField_OverrideNPCTitle = 0x140u;
    static constexpr ::std::size_t kField_FirstDialogueGroupID = 0x150u;
    static constexpr ::std::size_t kField_TalkChosenType = 0x154u;
    static constexpr ::std::size_t kField_TalkDialogGroupIDList = 0x158u;
    static constexpr ::std::size_t kField_DefaultAnimationType = 0x160u;
    static constexpr ::std::size_t kField_DefaultIdleFreeStyleMotionID = 0x164u;
    static constexpr ::std::size_t kField_FreeStyleAnimGraphName = 0x168u;
    static constexpr ::std::size_t kField_EnableExtendLayerFreeStyle = 0x170u;
    static constexpr ::std::size_t kField_ExtendLayerFreeStyleLayerName = 0x178u;
    static constexpr ::std::size_t kField_ExtendLayerFreeStyleMotionID = 0x180u;
    static constexpr ::std::size_t kField_AdditiveResidentEffect = 0x188u;
    static constexpr ::std::size_t kField_OverrideSeriesID = 0x190u;
    static constexpr ::std::size_t kField_IsMapContent = 0x194u;
    static constexpr ::std::size_t kField_MiniMapIconType = 0x198u;
    static constexpr ::std::size_t kField_IsNeedFade = 0x19Cu;
    static constexpr ::std::size_t kField_IsInitialHidden = 0x19Du;
    static constexpr ::std::size_t kField_InitialHiddenNodeList = 0x1A0u;
    static constexpr ::std::size_t kField_Dialog = 0x1A8u;
    static constexpr ::std::size_t kField_InteractIconType = 0x1B0u;
    static constexpr ::std::size_t kField_DialogueTriggerSkipFakeAvatar = 0x1B8u;
    static constexpr ::std::size_t kField_OverrideBehaviorType = 0x1BCu;
    static constexpr ::std::size_t kField_OverrideBehaviorParameter = 0x1C0u;
    static constexpr ::std::size_t kField_OverrideReplaceMaterialKeyList = 0x1C8u;
    static constexpr ::std::size_t kField_NearestTeleportMappingInfoID = 0x1D0u;
    static constexpr ::std::size_t kField_RaidID = 0x1D4u;
    static constexpr ::std::size_t kField_ActivityMapConditionIDList = 0x1D8u;
    static constexpr ::std::size_t kField_CameraCenterEntityList = 0x1E0u;
    static constexpr ::std::size_t kField_CameraConfig = 0x1E8u;
    static constexpr ::std::size_t kField_SFXOnLoad = 0x1F0u;
    static constexpr ::std::size_t kField_NearByConfigs = 0x1F8u;
    static constexpr ::std::size_t kField_NearbyAnimConfig = 0x200u;
    static constexpr ::std::size_t kField_NearbyEventConfig = 0x208u;
    static constexpr ::std::size_t kField_SpawnConfig = 0x210u;
    static constexpr ::std::size_t kField_ModelPresetConfig = 0x218u;
    static constexpr ::std::size_t kField_FloatingTemplateName = 0x220u;
    static constexpr ::std::size_t kField_IsFloatingOverride = 0x228u;
    static constexpr ::std::size_t kField_FloatingConfig = 0x230u;
    static constexpr ::std::size_t kField_IsClientOnly = 0x238u;
    static constexpr ::std::size_t kField_SoundProfileOverrideID = 0x23Cu;
    static constexpr ::std::size_t kField_TagOverrideConfig = 0x240u;
    static constexpr ::std::size_t kField_EnableFreeStyleStaticFrame = 0x248u;
    static constexpr ::std::size_t kField_FreeStyleStaticFrameNormalize = 0x24Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8A1E10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8A1D50u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F8A1EB0u;
    static constexpr ::std::uintptr_t kRva_GetSeriesID = 0x1F8A3D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNPCInfo_TypeDefinitionIndex = 18064u;
#pragma pack(push, 1)
class LevelNPCInfo : public ::RPG::GameCore::NamedLevelObjectInfo {
public:
    ::RPG::GameCore::LevelNPCComplexity Complexity; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* StillGradeAnimID; // 0x40
    ::System::Boolean StillGradeStandOnGround; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single RotX; // 0x4C
    ::System::Single RotZ; // 0x50
    ::System::UInt32 NPCID; // 0x54
    ::System::String* LevelGraph; // 0x58
    ::System::Boolean LoadOnInitial; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::RPG::GameCore::LevelGraphValueSource* ValueSource; // 0x68
    ::System::UInt32 CampID; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::GameCore::LevelTriggerInfo* Trigger; // 0x78
    ::RPG::GameCore::AIConfigInfo* AIConfig; // 0x80
    ::RPG::GameCore::AIVariableValueSource* AIVariableSource; // 0x88
    ::RPG::GameCore::SOConfigInfo* SOConfig; // 0x90
    ::System::Boolean StaticNPC; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::RPG::GameCore::EntityLodTemplateName OverrideLodTemplate; // 0x9C
    ::System::UInt32 DialogueTriggerAngle; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::Il2CppArray<::System::UInt32>* DialogueGroups; // 0xA8
    ::Il2CppArray<::System::UInt32>* ServerInteractVerificationIDList; // 0xB0
    ::System::String* DefaultIdleStateName; // 0xB8
    ::System::String* DefaultBlendShapeConfigName; // 0xC0
    ::System::String* BoneEmotionName; // 0xC8
    ::System::String* AtlasFaceSetKey; // 0xD0
    ::System::Boolean IsOverrideAtlasEmotion; // 0xD8
    ::std::uint8_t _pad_0xD9[0x7];
    ::RPG::GameCore::CharacterAtlasFaceEmotion* OverrideAtlasEmotion; // 0xE0
    ::RPG::GameCore::ENpcLookAtMode DefaultLookAtMode; // 0xE8
    ::std::uint8_t _pad_0xEC[0x4];
    ::RPG::GameCore::LevelNpcLookAtTargetInfo* DefaultLookAtTargetInfo; // 0xF0
    ::RPG::GameCore::LevelLookAtPositionInfo* DefaultLookAtPositionInfo; // 0xF8
    ::System::UInt32 MappingInfoID; // 0x100
    ::System::UInt32 SubMapID; // 0x104
    ::System::Boolean OverrideTriggerSound; // 0x108
    ::std::uint8_t _pad_0x109[0x3];
    ::System::Single SoundRange; // 0x10C
    ::RPG::GameCore::LevelNPCLodType NPCLodType; // 0x110
    ::std::uint8_t _pad_0x114[0x4];
    ::RPG::GameCore::LevelNPCPossessionInfo* PossessionConfig; // 0x118
    ::Il2CppArray<::RPG::GameCore::LevelNPCPossessionInfo*>* AdditivePossessionInfos; // 0x120
    ::Il2CppArray<::System::Int32>* BoardShowList; // 0x128
    ::RPG::Client::TextID OverrideNPCName; // 0x130
    ::RPG::Client::TextID OverrideNPCTitle; // 0x140
    ::System::UInt32 FirstDialogueGroupID; // 0x150
    ::RPG::GameCore::TalkChosenType TalkChosenType; // 0x154
    ::Il2CppArray<::System::UInt32>* TalkDialogGroupIDList; // 0x158
    ::RPG::GameCore::LevelNPCUseAnimationType DefaultAnimationType; // 0x160
    ::System::UInt32 DefaultIdleFreeStyleMotionID; // 0x164
    ::System::String* FreeStyleAnimGraphName; // 0x168
    ::System::Boolean EnableExtendLayerFreeStyle; // 0x170
    ::std::uint8_t _pad_0x171[0x7];
    ::System::String* ExtendLayerFreeStyleLayerName; // 0x178
    ::System::UInt32 ExtendLayerFreeStyleMotionID; // 0x180
    ::std::uint8_t _pad_0x184[0x4];
    ::Il2CppArray<::RPG::GameCore::EffectConfig*>* AdditiveResidentEffect; // 0x188
    ::System::UInt32 OverrideSeriesID; // 0x190
    ::System::Boolean IsMapContent; // 0x194
    ::std::uint8_t _pad_0x195[0x3];
    ::System::UInt32 MiniMapIconType; // 0x198
    ::System::Boolean IsNeedFade; // 0x19C
    ::System::Boolean IsInitialHidden; // 0x19D
    ::std::uint8_t _pad_0x19E[0x2];
    ::Il2CppArray<::System::String*>* InitialHiddenNodeList; // 0x1A0
    ::RPG::GameCore::LevelDialogInfo* Dialog; // 0x1A8
    ::RPG::GameCore::JsonEnum* InteractIconType; // 0x1B0
    ::System::Boolean DialogueTriggerSkipFakeAvatar; // 0x1B8
    ::std::uint8_t _pad_0x1B9[0x3];
    ::RPG::GameCore::LevelNPCOverrideBehaviorType OverrideBehaviorType; // 0x1BC
    ::RPG::GameCore::LevelNPCOverrideBehaviorParameter* OverrideBehaviorParameter; // 0x1C0
    ::Il2CppArray<::System::String*>* OverrideReplaceMaterialKeyList; // 0x1C8
    ::System::UInt32 NearestTeleportMappingInfoID; // 0x1D0
    ::System::UInt32 RaidID; // 0x1D4
    ::Il2CppArray<::System::UInt32>* ActivityMapConditionIDList; // 0x1D8
    ::Il2CppArray<::RPG::GameCore::LevelEntityReferenceInfo*>* CameraCenterEntityList; // 0x1E0
    ::RPG::GameCore::LevelEntityVCameraConfig* CameraConfig; // 0x1E8
    ::System::String* SFXOnLoad; // 0x1F0
    ::Il2CppArray<::RPG::GameCore::LevelNPCNearbyConfig*>* NearByConfigs; // 0x1F8
    ::RPG::GameCore::LevelNPCNearbyAnimConfig* NearbyAnimConfig; // 0x200
    ::RPG::GameCore::LevelNPCNearbyEventConfig* NearbyEventConfig; // 0x208
    ::RPG::GameCore::LevelNPCSpawnConfig* SpawnConfig; // 0x210
    ::RPG::GameCore::LevelNPCModelPresetConfig* ModelPresetConfig; // 0x218
    ::System::String* FloatingTemplateName; // 0x220
    ::System::Boolean IsFloatingOverride; // 0x228
    ::std::uint8_t _pad_0x229[0x7];
    ::RPG::GameCore::AdventureCharacterFloatingConfig* FloatingConfig; // 0x230
    ::System::Boolean IsClientOnly; // 0x238
    ::std::uint8_t _pad_0x239[0x3];
    ::System::UInt32 SoundProfileOverrideID; // 0x23C
    ::RPG::GameCore::LevelEntityHoyoTagContainerOverrideConfig* TagOverrideConfig; // 0x240
    ::System::Boolean EnableFreeStyleStaticFrame; // 0x248
    ::std::uint8_t _pad_0x249[0x3];
    ::System::Single FreeStyleStaticFrameNormalize; // 0x24C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8A1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8A1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCInfo*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F8A1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFO_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFO_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSeriesID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSeriesID { static constexpr ::std::uintptr_t rva = 0x1F8A3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeriesID"; using Fn = Fn_GetSeriesID; };
    ::System::UInt32 GetSeriesID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCINFO_GETSERIESID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCINFO_GETSERIESID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNPCInfo) == 0x250, "LevelNPCInfo size mismatch");
static_assert(offsetof(LevelNPCInfo, Complexity) == 0x38, "LevelNPCInfo.Complexity offset mismatch");
static_assert(offsetof(LevelNPCInfo, StillGradeAnimID) == 0x40, "LevelNPCInfo.StillGradeAnimID offset mismatch");
static_assert(offsetof(LevelNPCInfo, StillGradeStandOnGround) == 0x48, "LevelNPCInfo.StillGradeStandOnGround offset mismatch");
static_assert(offsetof(LevelNPCInfo, RotX) == 0x4C, "LevelNPCInfo.RotX offset mismatch");
static_assert(offsetof(LevelNPCInfo, RotZ) == 0x50, "LevelNPCInfo.RotZ offset mismatch");
static_assert(offsetof(LevelNPCInfo, NPCID) == 0x54, "LevelNPCInfo.NPCID offset mismatch");
static_assert(offsetof(LevelNPCInfo, LevelGraph) == 0x58, "LevelNPCInfo.LevelGraph offset mismatch");
static_assert(offsetof(LevelNPCInfo, LoadOnInitial) == 0x60, "LevelNPCInfo.LoadOnInitial offset mismatch");
static_assert(offsetof(LevelNPCInfo, ValueSource) == 0x68, "LevelNPCInfo.ValueSource offset mismatch");
static_assert(offsetof(LevelNPCInfo, CampID) == 0x70, "LevelNPCInfo.CampID offset mismatch");
static_assert(offsetof(LevelNPCInfo, Trigger) == 0x78, "LevelNPCInfo.Trigger offset mismatch");
static_assert(offsetof(LevelNPCInfo, AIConfig) == 0x80, "LevelNPCInfo.AIConfig offset mismatch");
static_assert(offsetof(LevelNPCInfo, AIVariableSource) == 0x88, "LevelNPCInfo.AIVariableSource offset mismatch");
static_assert(offsetof(LevelNPCInfo, SOConfig) == 0x90, "LevelNPCInfo.SOConfig offset mismatch");
static_assert(offsetof(LevelNPCInfo, StaticNPC) == 0x98, "LevelNPCInfo.StaticNPC offset mismatch");
static_assert(offsetof(LevelNPCInfo, OverrideLodTemplate) == 0x9C, "LevelNPCInfo.OverrideLodTemplate offset mismatch");
static_assert(offsetof(LevelNPCInfo, DialogueTriggerAngle) == 0xA0, "LevelNPCInfo.DialogueTriggerAngle offset mismatch");
static_assert(offsetof(LevelNPCInfo, DialogueGroups) == 0xA8, "LevelNPCInfo.DialogueGroups offset mismatch");
static_assert(offsetof(LevelNPCInfo, ServerInteractVerificationIDList) == 0xB0, "LevelNPCInfo.ServerInteractVerificationIDList offset mismatch");
static_assert(offsetof(LevelNPCInfo, DefaultIdleStateName) == 0xB8, "LevelNPCInfo.DefaultIdleStateName offset mismatch");
static_assert(offsetof(LevelNPCInfo, DefaultBlendShapeConfigName) == 0xC0, "LevelNPCInfo.DefaultBlendShapeConfigName offset mismatch");
static_assert(offsetof(LevelNPCInfo, BoneEmotionName) == 0xC8, "LevelNPCInfo.BoneEmotionName offset mismatch");
static_assert(offsetof(LevelNPCInfo, AtlasFaceSetKey) == 0xD0, "LevelNPCInfo.AtlasFaceSetKey offset mismatch");
static_assert(offsetof(LevelNPCInfo, IsOverrideAtlasEmotion) == 0xD8, "LevelNPCInfo.IsOverrideAtlasEmotion offset mismatch");
static_assert(offsetof(LevelNPCInfo, OverrideAtlasEmotion) == 0xE0, "LevelNPCInfo.OverrideAtlasEmotion offset mismatch");
static_assert(offsetof(LevelNPCInfo, DefaultLookAtMode) == 0xE8, "LevelNPCInfo.DefaultLookAtMode offset mismatch");
static_assert(offsetof(LevelNPCInfo, DefaultLookAtTargetInfo) == 0xF0, "LevelNPCInfo.DefaultLookAtTargetInfo offset mismatch");
static_assert(offsetof(LevelNPCInfo, DefaultLookAtPositionInfo) == 0xF8, "LevelNPCInfo.DefaultLookAtPositionInfo offset mismatch");
static_assert(offsetof(LevelNPCInfo, MappingInfoID) == 0x100, "LevelNPCInfo.MappingInfoID offset mismatch");
static_assert(offsetof(LevelNPCInfo, SubMapID) == 0x104, "LevelNPCInfo.SubMapID offset mismatch");
static_assert(offsetof(LevelNPCInfo, OverrideTriggerSound) == 0x108, "LevelNPCInfo.OverrideTriggerSound offset mismatch");
static_assert(offsetof(LevelNPCInfo, SoundRange) == 0x10C, "LevelNPCInfo.SoundRange offset mismatch");
static_assert(offsetof(LevelNPCInfo, NPCLodType) == 0x110, "LevelNPCInfo.NPCLodType offset mismatch");
static_assert(offsetof(LevelNPCInfo, PossessionConfig) == 0x118, "LevelNPCInfo.PossessionConfig offset mismatch");
static_assert(offsetof(LevelNPCInfo, AdditivePossessionInfos) == 0x120, "LevelNPCInfo.AdditivePossessionInfos offset mismatch");
static_assert(offsetof(LevelNPCInfo, BoardShowList) == 0x128, "LevelNPCInfo.BoardShowList offset mismatch");
static_assert(offsetof(LevelNPCInfo, OverrideNPCName) == 0x130, "LevelNPCInfo.OverrideNPCName offset mismatch");
static_assert(offsetof(LevelNPCInfo, OverrideNPCTitle) == 0x140, "LevelNPCInfo.OverrideNPCTitle offset mismatch");
static_assert(offsetof(LevelNPCInfo, FirstDialogueGroupID) == 0x150, "LevelNPCInfo.FirstDialogueGroupID offset mismatch");
static_assert(offsetof(LevelNPCInfo, TalkChosenType) == 0x154, "LevelNPCInfo.TalkChosenType offset mismatch");
static_assert(offsetof(LevelNPCInfo, TalkDialogGroupIDList) == 0x158, "LevelNPCInfo.TalkDialogGroupIDList offset mismatch");
static_assert(offsetof(LevelNPCInfo, DefaultAnimationType) == 0x160, "LevelNPCInfo.DefaultAnimationType offset mismatch");
static_assert(offsetof(LevelNPCInfo, DefaultIdleFreeStyleMotionID) == 0x164, "LevelNPCInfo.DefaultIdleFreeStyleMotionID offset mismatch");
static_assert(offsetof(LevelNPCInfo, FreeStyleAnimGraphName) == 0x168, "LevelNPCInfo.FreeStyleAnimGraphName offset mismatch");
static_assert(offsetof(LevelNPCInfo, EnableExtendLayerFreeStyle) == 0x170, "LevelNPCInfo.EnableExtendLayerFreeStyle offset mismatch");
static_assert(offsetof(LevelNPCInfo, ExtendLayerFreeStyleLayerName) == 0x178, "LevelNPCInfo.ExtendLayerFreeStyleLayerName offset mismatch");
static_assert(offsetof(LevelNPCInfo, ExtendLayerFreeStyleMotionID) == 0x180, "LevelNPCInfo.ExtendLayerFreeStyleMotionID offset mismatch");
static_assert(offsetof(LevelNPCInfo, AdditiveResidentEffect) == 0x188, "LevelNPCInfo.AdditiveResidentEffect offset mismatch");
static_assert(offsetof(LevelNPCInfo, OverrideSeriesID) == 0x190, "LevelNPCInfo.OverrideSeriesID offset mismatch");
static_assert(offsetof(LevelNPCInfo, IsMapContent) == 0x194, "LevelNPCInfo.IsMapContent offset mismatch");
static_assert(offsetof(LevelNPCInfo, MiniMapIconType) == 0x198, "LevelNPCInfo.MiniMapIconType offset mismatch");
static_assert(offsetof(LevelNPCInfo, IsNeedFade) == 0x19C, "LevelNPCInfo.IsNeedFade offset mismatch");
static_assert(offsetof(LevelNPCInfo, IsInitialHidden) == 0x19D, "LevelNPCInfo.IsInitialHidden offset mismatch");
static_assert(offsetof(LevelNPCInfo, InitialHiddenNodeList) == 0x1A0, "LevelNPCInfo.InitialHiddenNodeList offset mismatch");
static_assert(offsetof(LevelNPCInfo, Dialog) == 0x1A8, "LevelNPCInfo.Dialog offset mismatch");
static_assert(offsetof(LevelNPCInfo, InteractIconType) == 0x1B0, "LevelNPCInfo.InteractIconType offset mismatch");
static_assert(offsetof(LevelNPCInfo, DialogueTriggerSkipFakeAvatar) == 0x1B8, "LevelNPCInfo.DialogueTriggerSkipFakeAvatar offset mismatch");
static_assert(offsetof(LevelNPCInfo, OverrideBehaviorType) == 0x1BC, "LevelNPCInfo.OverrideBehaviorType offset mismatch");
static_assert(offsetof(LevelNPCInfo, OverrideBehaviorParameter) == 0x1C0, "LevelNPCInfo.OverrideBehaviorParameter offset mismatch");
static_assert(offsetof(LevelNPCInfo, OverrideReplaceMaterialKeyList) == 0x1C8, "LevelNPCInfo.OverrideReplaceMaterialKeyList offset mismatch");
static_assert(offsetof(LevelNPCInfo, NearestTeleportMappingInfoID) == 0x1D0, "LevelNPCInfo.NearestTeleportMappingInfoID offset mismatch");
static_assert(offsetof(LevelNPCInfo, RaidID) == 0x1D4, "LevelNPCInfo.RaidID offset mismatch");
static_assert(offsetof(LevelNPCInfo, ActivityMapConditionIDList) == 0x1D8, "LevelNPCInfo.ActivityMapConditionIDList offset mismatch");
static_assert(offsetof(LevelNPCInfo, CameraCenterEntityList) == 0x1E0, "LevelNPCInfo.CameraCenterEntityList offset mismatch");
static_assert(offsetof(LevelNPCInfo, CameraConfig) == 0x1E8, "LevelNPCInfo.CameraConfig offset mismatch");
static_assert(offsetof(LevelNPCInfo, SFXOnLoad) == 0x1F0, "LevelNPCInfo.SFXOnLoad offset mismatch");
static_assert(offsetof(LevelNPCInfo, NearByConfigs) == 0x1F8, "LevelNPCInfo.NearByConfigs offset mismatch");
static_assert(offsetof(LevelNPCInfo, NearbyAnimConfig) == 0x200, "LevelNPCInfo.NearbyAnimConfig offset mismatch");
static_assert(offsetof(LevelNPCInfo, NearbyEventConfig) == 0x208, "LevelNPCInfo.NearbyEventConfig offset mismatch");
static_assert(offsetof(LevelNPCInfo, SpawnConfig) == 0x210, "LevelNPCInfo.SpawnConfig offset mismatch");
static_assert(offsetof(LevelNPCInfo, ModelPresetConfig) == 0x218, "LevelNPCInfo.ModelPresetConfig offset mismatch");
static_assert(offsetof(LevelNPCInfo, FloatingTemplateName) == 0x220, "LevelNPCInfo.FloatingTemplateName offset mismatch");
static_assert(offsetof(LevelNPCInfo, IsFloatingOverride) == 0x228, "LevelNPCInfo.IsFloatingOverride offset mismatch");
static_assert(offsetof(LevelNPCInfo, FloatingConfig) == 0x230, "LevelNPCInfo.FloatingConfig offset mismatch");
static_assert(offsetof(LevelNPCInfo, IsClientOnly) == 0x238, "LevelNPCInfo.IsClientOnly offset mismatch");
static_assert(offsetof(LevelNPCInfo, SoundProfileOverrideID) == 0x23C, "LevelNPCInfo.SoundProfileOverrideID offset mismatch");
static_assert(offsetof(LevelNPCInfo, TagOverrideConfig) == 0x240, "LevelNPCInfo.TagOverrideConfig offset mismatch");
static_assert(offsetof(LevelNPCInfo, EnableFreeStyleStaticFrame) == 0x248, "LevelNPCInfo.EnableFreeStyleStaticFrame offset mismatch");
static_assert(offsetof(LevelNPCInfo, FreeStyleStaticFrameNormalize) == 0x24C, "LevelNPCInfo.FreeStyleStaticFrameNormalize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
