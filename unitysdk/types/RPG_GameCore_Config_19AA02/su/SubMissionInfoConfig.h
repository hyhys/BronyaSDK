#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/be/BeginHintType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FinishWayCheckType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MissionActivePlaneType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MissionBeginType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MissionProgressType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MissionWayPointType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/qu/QuestFinishType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/qu/QuestParaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SubmissionLogicType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SubmissionOptionalTrackMode.h"

#define RPG_GAMECORE_SUBMISSIONINFOCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC8BC70)
#define RPG_GAMECORE_SUBMISSIONINFOCONFIG_IFIGNOREVERSEPARAM_OFFSET UNITYSDK_OFFSET(0x1FC8A690)
#define RPG_GAMECORE_SUBMISSIONINFOCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC8A6F0)
#define RPG_GAMECORE_SUBMISSIONINFOCONFIG_FROMJSON_OFFSET UNITYSDK_OFFSET(0x1FC8BC80)

namespace RPG::GameCore {
namespace offsets {
struct SubMissionInfoConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16000u;
    static constexpr ::std::size_t kSize = 0x180u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_MainMissionID = 0x14u;
    static constexpr ::std::size_t kField_MissionActivePlaneType = 0x18u;
    static constexpr ::std::size_t kField_SpecifiedPlaneTypeBits = 0x20u;
    static constexpr ::std::size_t kField_MissionJsonPath = 0x28u;
    static constexpr ::std::size_t kField_SortID = 0x30u;
    static constexpr ::std::size_t kField_LevelPlaneID = 0x34u;
    static constexpr ::std::size_t kField_LevelFloorID = 0x38u;
    static constexpr ::std::size_t kField_LevelDimensionId = 0x3Cu;
    static constexpr ::std::size_t kField_AudioEmotionState = 0x40u;
    static constexpr ::std::size_t kField_SoundEffectState = 0x48u;
    static constexpr ::std::size_t kField_IsCanDelete = 0x50u;
    static constexpr ::std::size_t kField_LogicType = 0x54u;
    static constexpr ::std::size_t kField_TakeType = 0x58u;
    static constexpr ::std::size_t kField_TakeParamIntList = 0x60u;
    static constexpr ::std::size_t kField_TakePriority = 0x68u;
    static constexpr ::std::size_t kField_TakeParamStrList = 0x70u;
    static constexpr ::std::size_t kField_MazePlaneID = 0x78u;
    static constexpr ::std::size_t kField_MazeFloorID = 0x7Cu;
    static constexpr ::std::size_t kField_MazeDimensionID = 0x80u;
    static constexpr ::std::size_t kField_FinishType = 0x84u;
    static constexpr ::std::size_t kField_ParamType = 0x88u;
    static constexpr ::std::size_t kField_ParamInt1 = 0x8Cu;
    static constexpr ::std::size_t kField_ParamInt2 = 0x90u;
    static constexpr ::std::size_t kField_ParamInt3 = 0x94u;
    static constexpr ::std::size_t kField_ParamStr1 = 0x98u;
    static constexpr ::std::size_t kField_ParamIntList = 0xA0u;
    static constexpr ::std::size_t kField_ParamItemList = 0xA8u;
    static constexpr ::std::size_t kField_FinishActionList = 0xB0u;
    static constexpr ::std::size_t kField_Progress = 0xB8u;
    static constexpr ::std::size_t kField_IsBackTrack = 0xBCu;
    static constexpr ::std::size_t kField_CheckType = 0xC0u;
    static constexpr ::std::size_t kField_CheckParamInt1 = 0xC4u;
    static constexpr ::std::size_t kField_CustomValueList = 0xC8u;
    static constexpr ::std::size_t kField_CheckFloor = 0xD0u;
    static constexpr ::std::size_t kField_ProcessGroup = 0xD4u;
    static constexpr ::std::size_t kField_SubRewardID = 0xD8u;
    static constexpr ::std::size_t kField_CustomValueReward = 0xE0u;
    static constexpr ::std::size_t kField_GroupIDList = 0xE8u;
    static constexpr ::std::size_t kField_RequiredNPCSeriesIDList = 0xF0u;
    static constexpr ::std::size_t kField_IsShow = 0xF8u;
    static constexpr ::std::size_t kField_MuteNav = 0xF9u;
    static constexpr ::std::size_t kField_ProgressGroup = 0xFCu;
    static constexpr ::std::size_t kField_IsShowProgress = 0x100u;
    static constexpr ::std::size_t kField_MissionProgressType = 0x104u;
    static constexpr ::std::size_t kField_IsShowFinishEffect = 0x108u;
    static constexpr ::std::size_t kField_IsShowStartHint = 0x10Cu;
    static constexpr ::std::size_t kField_WayPointType = 0x110u;
    static constexpr ::std::size_t kField_IsTrackByMessage = 0x114u;
    static constexpr ::std::size_t kField_MessageGroupID = 0x118u;
    static constexpr ::std::size_t kField_IsGotoUIPage = 0x11Cu;
    static constexpr ::std::size_t kField_GotoID = 0x120u;
    static constexpr ::std::size_t kField_GotoParam = 0x128u;
    static constexpr ::std::size_t kField_WayPointFloorID = 0x130u;
    static constexpr ::std::size_t kField_WayPointGroupID = 0x134u;
    static constexpr ::std::size_t kField_WayPointEntityID = 0x138u;
    static constexpr ::std::size_t kField_WayPointLittleGameEntityID = 0x13Cu;
    static constexpr ::std::size_t kField_WayPointShowRangeMin = 0x140u;
    static constexpr ::std::size_t kField_MapWaypointRange = 0x144u;
    static constexpr ::std::size_t kField_FroceMapHint = 0x148u;
    static constexpr ::std::size_t kField_StoryLineIDList = 0x150u;
    static constexpr ::std::size_t kField_StoryLineID = 0x158u;
    static constexpr ::std::size_t kField_IgnoreVerseParamList = 0x160u;
    static constexpr ::std::size_t kField_OptionalTrackMode = 0x168u;
    static constexpr ::std::size_t kField_MultiPhaseWaypoint = 0x170u;
    static constexpr ::std::size_t kField_OverrideHintMaxDistance = 0x178u;
    static constexpr ::std::size_t kField_FixTransferRotation = 0x17Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC8BC70u;
    static constexpr ::std::uintptr_t kRva_IfIgnoreVerseParam = 0x1FC8A690u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC8A6F0u;
    static constexpr ::std::uintptr_t kRva_FromJson = 0x1FC8BC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubMissionInfoConfig_TypeDefinitionIndex = 16000u;
#pragma pack(push, 1)
class SubMissionInfoConfig : public ::RPG::GameCore::JsonConfig {
public:
    using u_u_O = ::RPG::GameCore::SubMissionInfoConfig__u_u_O;
    ::System::UInt32 ID; // 0x10
    ::System::UInt32 MainMissionID; // 0x14
    ::RPG::GameCore::MissionActivePlaneType MissionActivePlaneType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::UInt64 SpecifiedPlaneTypeBits; // 0x20
    ::System::String* MissionJsonPath; // 0x28
    ::System::UInt32 SortID; // 0x30
    ::System::UInt32 LevelPlaneID; // 0x34
    ::System::UInt32 LevelFloorID; // 0x38
    ::System::UInt32 LevelDimensionId; // 0x3C
    ::System::String* AudioEmotionState; // 0x40
    ::System::String* SoundEffectState; // 0x48
    ::System::Boolean IsCanDelete; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::RPG::GameCore::SubmissionLogicType LogicType; // 0x54
    ::RPG::GameCore::MissionBeginType TakeType; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppArray<::System::UInt32>* TakeParamIntList; // 0x60
    ::System::UInt32 TakePriority; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::Il2CppArray<::System::String*>* TakeParamStrList; // 0x70
    ::System::UInt32 MazePlaneID; // 0x78
    ::System::UInt32 MazeFloorID; // 0x7C
    ::System::UInt32 MazeDimensionID; // 0x80
    ::RPG::GameCore::QuestFinishType FinishType; // 0x84
    ::RPG::GameCore::QuestParaType ParamType; // 0x88
    ::System::UInt32 ParamInt1; // 0x8C
    ::System::UInt32 ParamInt2; // 0x90
    ::System::UInt32 ParamInt3; // 0x94
    ::System::String* ParamStr1; // 0x98
    ::Il2CppArray<::System::UInt32>* ParamIntList; // 0xA0
    ::Il2CppArray<::RPG::GameCore::MissionItemConfig*>* ParamItemList; // 0xA8
    ::Il2CppArray<::RPG::GameCore::FinishActionConfig*>* FinishActionList; // 0xB0
    ::System::UInt32 Progress; // 0xB8
    ::System::Boolean IsBackTrack; // 0xBC
    ::std::uint8_t _pad_0xBD[0x3];
    ::RPG::GameCore::FinishWayCheckType CheckType; // 0xC0
    ::System::UInt32 CheckParamInt1; // 0xC4
    ::Il2CppArray<::System::String*>* CustomValueList; // 0xC8
    ::System::Boolean CheckFloor; // 0xD0
    ::std::uint8_t _pad_0xD1[0x3];
    ::System::UInt32 ProcessGroup; // 0xD4
    ::System::UInt32 SubRewardID; // 0xD8
    ::std::uint8_t _pad_0xDC[0x4];
    ::Il2CppArray<::RPG::GameCore::MissionCustomValueRewardConfig*>* CustomValueReward; // 0xE0
    ::Il2CppArray<::System::UInt32>* GroupIDList; // 0xE8
    ::Il2CppArray<::System::UInt32>* RequiredNPCSeriesIDList; // 0xF0
    ::System::Boolean IsShow; // 0xF8
    ::System::Boolean MuteNav; // 0xF9
    ::std::uint8_t _pad_0xFA[0x2];
    ::System::UInt32 ProgressGroup; // 0xFC
    ::System::Boolean IsShowProgress; // 0x100
    ::std::uint8_t _pad_0x101[0x3];
    ::RPG::GameCore::MissionProgressType MissionProgressType; // 0x104
    ::System::UInt32 IsShowFinishEffect; // 0x108
    ::RPG::GameCore::BeginHintType IsShowStartHint; // 0x10C
    ::RPG::GameCore::MissionWayPointType WayPointType; // 0x110
    ::System::Boolean IsTrackByMessage; // 0x114
    ::std::uint8_t _pad_0x115[0x3];
    ::System::UInt32 MessageGroupID; // 0x118
    ::System::Boolean IsGotoUIPage; // 0x11C
    ::std::uint8_t _pad_0x11D[0x3];
    ::System::UInt32 GotoID; // 0x120
    ::std::uint8_t _pad_0x124[0x4];
    ::Il2CppArray<::System::Int32>* GotoParam; // 0x128
    ::System::UInt32 WayPointFloorID; // 0x130
    ::System::UInt32 WayPointGroupID; // 0x134
    ::System::UInt32 WayPointEntityID; // 0x138
    ::System::UInt32 WayPointLittleGameEntityID; // 0x13C
    ::System::Int32 WayPointShowRangeMin; // 0x140
    ::System::Single MapWaypointRange; // 0x144
    ::System::Boolean FroceMapHint; // 0x148
    ::std::uint8_t _pad_0x149[0x7];
    ::Il2CppArray<::System::UInt32>* StoryLineIDList; // 0x150
    ::System::UInt32 StoryLineID; // 0x158
    ::std::uint8_t _pad_0x15C[0x4];
    ::Il2CppArray<::RPG::GameCore::MissionVerseParam>* IgnoreVerseParamList; // 0x160
    ::RPG::GameCore::SubmissionOptionalTrackMode OptionalTrackMode; // 0x168
    ::std::uint8_t _pad_0x16C[0x4];
    ::Il2CppArray<::RPG::GameCore::MissionWaypointDataPack*>* MultiPhaseWaypoint; // 0x170
    ::System::Single OverrideHintMaxDistance; // 0x178
    ::System::Boolean FixTransferRotation; // 0x17C
    ::std::uint8_t _tail_pad_0x17D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC8BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONINFOCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONINFOCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IfIgnoreVerseParam = ::System::Boolean (*)(void*, ::RPG::GameCore::MissionVerseParam, const ::MethodInfo*);
    struct Hook_IfIgnoreVerseParam { static constexpr ::std::uintptr_t rva = 0x1FC8A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IfIgnoreVerseParam"; using Fn = Fn_IfIgnoreVerseParam; };
    ::System::Boolean IfIgnoreVerseParam(::RPG::GameCore::MissionVerseParam a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONINFOCONFIG_IFIGNOREVERSEPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MissionVerseParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONINFOCONFIG_IFIGNOREVERSEPARAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubMissionInfoConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC8A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SubMissionInfoConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONINFOCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubMissionInfoConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONINFOCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromJson = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::SubMissionInfoConfig**, const ::MethodInfo*);
    struct Hook_FromJson { static constexpr ::std::uintptr_t rva = 0x1FC8BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromJson"; using Fn = Fn_FromJson; };
    static ::System::Void FromJson(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::SubMissionInfoConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMISSIONINFOCONFIG_FROMJSON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::SubMissionInfoConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMISSIONINFOCONFIG_FROMJSON_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubMissionInfoConfig) == 0x180, "SubMissionInfoConfig size mismatch");
static_assert(offsetof(SubMissionInfoConfig, ID) == 0x10, "SubMissionInfoConfig.ID offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, MainMissionID) == 0x14, "SubMissionInfoConfig.MainMissionID offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, MissionActivePlaneType) == 0x18, "SubMissionInfoConfig.MissionActivePlaneType offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, SpecifiedPlaneTypeBits) == 0x20, "SubMissionInfoConfig.SpecifiedPlaneTypeBits offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, MissionJsonPath) == 0x28, "SubMissionInfoConfig.MissionJsonPath offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, SortID) == 0x30, "SubMissionInfoConfig.SortID offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, LevelPlaneID) == 0x34, "SubMissionInfoConfig.LevelPlaneID offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, LevelFloorID) == 0x38, "SubMissionInfoConfig.LevelFloorID offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, LevelDimensionId) == 0x3C, "SubMissionInfoConfig.LevelDimensionId offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, AudioEmotionState) == 0x40, "SubMissionInfoConfig.AudioEmotionState offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, SoundEffectState) == 0x48, "SubMissionInfoConfig.SoundEffectState offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, IsCanDelete) == 0x50, "SubMissionInfoConfig.IsCanDelete offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, LogicType) == 0x54, "SubMissionInfoConfig.LogicType offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, TakeType) == 0x58, "SubMissionInfoConfig.TakeType offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, TakeParamIntList) == 0x60, "SubMissionInfoConfig.TakeParamIntList offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, TakePriority) == 0x68, "SubMissionInfoConfig.TakePriority offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, TakeParamStrList) == 0x70, "SubMissionInfoConfig.TakeParamStrList offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, MazePlaneID) == 0x78, "SubMissionInfoConfig.MazePlaneID offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, MazeFloorID) == 0x7C, "SubMissionInfoConfig.MazeFloorID offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, MazeDimensionID) == 0x80, "SubMissionInfoConfig.MazeDimensionID offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, FinishType) == 0x84, "SubMissionInfoConfig.FinishType offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, ParamType) == 0x88, "SubMissionInfoConfig.ParamType offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, ParamInt1) == 0x8C, "SubMissionInfoConfig.ParamInt1 offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, ParamInt2) == 0x90, "SubMissionInfoConfig.ParamInt2 offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, ParamInt3) == 0x94, "SubMissionInfoConfig.ParamInt3 offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, ParamStr1) == 0x98, "SubMissionInfoConfig.ParamStr1 offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, ParamIntList) == 0xA0, "SubMissionInfoConfig.ParamIntList offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, ParamItemList) == 0xA8, "SubMissionInfoConfig.ParamItemList offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, FinishActionList) == 0xB0, "SubMissionInfoConfig.FinishActionList offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, Progress) == 0xB8, "SubMissionInfoConfig.Progress offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, IsBackTrack) == 0xBC, "SubMissionInfoConfig.IsBackTrack offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, CheckType) == 0xC0, "SubMissionInfoConfig.CheckType offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, CheckParamInt1) == 0xC4, "SubMissionInfoConfig.CheckParamInt1 offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, CustomValueList) == 0xC8, "SubMissionInfoConfig.CustomValueList offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, CheckFloor) == 0xD0, "SubMissionInfoConfig.CheckFloor offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, ProcessGroup) == 0xD4, "SubMissionInfoConfig.ProcessGroup offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, SubRewardID) == 0xD8, "SubMissionInfoConfig.SubRewardID offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, CustomValueReward) == 0xE0, "SubMissionInfoConfig.CustomValueReward offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, GroupIDList) == 0xE8, "SubMissionInfoConfig.GroupIDList offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, RequiredNPCSeriesIDList) == 0xF0, "SubMissionInfoConfig.RequiredNPCSeriesIDList offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, IsShow) == 0xF8, "SubMissionInfoConfig.IsShow offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, MuteNav) == 0xF9, "SubMissionInfoConfig.MuteNav offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, ProgressGroup) == 0xFC, "SubMissionInfoConfig.ProgressGroup offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, IsShowProgress) == 0x100, "SubMissionInfoConfig.IsShowProgress offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, MissionProgressType) == 0x104, "SubMissionInfoConfig.MissionProgressType offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, IsShowFinishEffect) == 0x108, "SubMissionInfoConfig.IsShowFinishEffect offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, IsShowStartHint) == 0x10C, "SubMissionInfoConfig.IsShowStartHint offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, WayPointType) == 0x110, "SubMissionInfoConfig.WayPointType offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, IsTrackByMessage) == 0x114, "SubMissionInfoConfig.IsTrackByMessage offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, MessageGroupID) == 0x118, "SubMissionInfoConfig.MessageGroupID offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, IsGotoUIPage) == 0x11C, "SubMissionInfoConfig.IsGotoUIPage offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, GotoID) == 0x120, "SubMissionInfoConfig.GotoID offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, GotoParam) == 0x128, "SubMissionInfoConfig.GotoParam offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, WayPointFloorID) == 0x130, "SubMissionInfoConfig.WayPointFloorID offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, WayPointGroupID) == 0x134, "SubMissionInfoConfig.WayPointGroupID offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, WayPointEntityID) == 0x138, "SubMissionInfoConfig.WayPointEntityID offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, WayPointLittleGameEntityID) == 0x13C, "SubMissionInfoConfig.WayPointLittleGameEntityID offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, WayPointShowRangeMin) == 0x140, "SubMissionInfoConfig.WayPointShowRangeMin offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, MapWaypointRange) == 0x144, "SubMissionInfoConfig.MapWaypointRange offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, FroceMapHint) == 0x148, "SubMissionInfoConfig.FroceMapHint offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, StoryLineIDList) == 0x150, "SubMissionInfoConfig.StoryLineIDList offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, StoryLineID) == 0x158, "SubMissionInfoConfig.StoryLineID offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, IgnoreVerseParamList) == 0x160, "SubMissionInfoConfig.IgnoreVerseParamList offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, OptionalTrackMode) == 0x168, "SubMissionInfoConfig.OptionalTrackMode offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, MultiPhaseWaypoint) == 0x170, "SubMissionInfoConfig.MultiPhaseWaypoint offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, OverrideHintMaxDistance) == 0x178, "SubMissionInfoConfig.OverrideHintMaxDistance offset mismatch");
static_assert(offsetof(SubMissionInfoConfig, FixTransferRotation) == 0x17C, "SubMissionInfoConfig.FixTransferRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
