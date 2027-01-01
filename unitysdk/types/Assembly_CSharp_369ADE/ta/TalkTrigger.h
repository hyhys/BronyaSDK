#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DialogueType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DialogueUtil__TalkSourceType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ed/EDLDHDMLJDH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TalkTrigger__DialogueGroupInfo.h"

#define RPG_GAMECORE_TALKTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xFC47D00)
#define RPG_GAMECORE_TALKTRIGGER_INITIALIZEDIALOGUEGROUPPOOL_OFFSET UNITYSDK_OFFSET(0xFC46790)
#define RPG_GAMECORE_TALKTRIGGER_TRYUPDATEDIALOGUEGROUPS_OFFSET UNITYSDK_OFFSET(0xFC46A10)
#define RPG_GAMECORE_TALKTRIGGER_TRYUPDATEDAILYDIALOGUEGROUPS_OFFSET UNITYSDK_OFFSET(0xFC46AA0)
#define RPG_GAMECORE_TALKTRIGGER_TRYUPDATEMISSIONDIALOGUEGROUPS_OFFSET UNITYSDK_OFFSET(0xFC46BD0)
#define RPG_GAMECORE_TALKTRIGGER_GETCURCHINWAGDIALOGUE_OFFSET UNITYSDK_OFFSET(0xFC46E10)
#define RPG_GAMECORE_TALKTRIGGER_GETSHOWNMISSIONDIALOGUEGROUPS_OFFSET UNITYSDK_OFFSET(0xFC46FB0)
#define RPG_GAMECORE_TALKTRIGGER_ISDIALOGUEASSOCIATEWITHTRACKINGMISSION_OFFSET UNITYSDK_OFFSET(0xFC472A0)
#define RPG_GAMECORE_TALKTRIGGER_SORTDIALOGUE_OFFSET UNITYSDK_OFFSET(0xFC47C90)
#define RPG_GAMECORE_TALKTRIGGER_HASCONFIG_OFFSET UNITYSDK_OFFSET(0xFC47510)
#define RPG_GAMECORE_TALKTRIGGER_GETMISSIONDIALOGUEGROUPS_OFFSET UNITYSDK_OFFSET(0xFC46810)
#define RPG_GAMECORE_TALKTRIGGER_RETARGETREPEATEDRANDOMVALUE_OFFSET UNITYSDK_OFFSET(0xFC47BA0)
#define RPG_GAMECORE_TALKTRIGGER_GETFIRSTDIALOGUEID_OFFSET UNITYSDK_OFFSET(0xFC475E0)
#define RPG_GAMECORE_TALKTRIGGER_GETTALKCHOSENTYPE_OFFSET UNITYSDK_OFFSET(0xFC47980)
#define RPG_GAMECORE_TALKTRIGGER_GETTALKDIALOGUEID_OFFSET UNITYSDK_OFFSET(0xFC476F0)
#define RPG_GAMECORE_TALKTRIGGER_GETTALKDIALOGUEIDLIST_OFFSET UNITYSDK_OFFSET(0xFC47A90)
#define RPG_GAMECORE_TALKTRIGGER_DOONENTER_OFFSET UNITYSDK_OFFSET(0xFC47FE0)
#define RPG_GAMECORE_TALKTRIGGER_DOONEXIT_OFFSET UNITYSDK_OFFSET(0xFC48290)
#define RPG_GAMECORE_TALKTRIGGER_DOONTICK_OFFSET UNITYSDK_OFFSET(0xFC485A0)
#define RPG_GAMECORE_TALKTRIGGER_STARTDIALOGUE_OFFSET UNITYSDK_OFFSET(0xFC48790)
#define RPG_GAMECORE_TALKTRIGGER_DELAYDIALOGUE_OFFSET UNITYSDK_OFFSET(0xFC48240)
#define RPG_GAMECORE_TALKTRIGGER_ENDDIALOGUE_OFFSET UNITYSDK_OFFSET(0xFC48840)
#define RPG_GAMECORE_TALKTRIGGER_CHECKDIALOGUECONDITIONS_OFFSET UNITYSDK_OFFSET(0xFC48880)
#define RPG_GAMECORE_TALKTRIGGER_UPDATADIALOGUEFIRSTPHASE_OFFSET UNITYSDK_OFFSET(0xFC49030)
#define RPG_GAMECORE_TALKTRIGGER_UPDATADIALOGUESECONDPHASE_OFFSET UNITYSDK_OFFSET(0xFC49160)
#define RPG_GAMECORE_TALKTRIGGER_UPDATECONDITIONDATA_OFFSET UNITYSDK_OFFSET(0xFC491D0)
#define RPG_GAMECORE_TALKTRIGGER_CHECKLOCALPLAYERCANINTERACT_OFFSET UNITYSDK_OFFSET(0xFC49290)
#define RPG_GAMECORE_TALKTRIGGER_SETTARGETFAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xFC49310)
#define RPG_GAMECORE_TALKTRIGGER_CHECKIFINTRIGGERHEIGHT_OFFSET UNITYSDK_OFFSET(0xFC49360)
#define RPG_GAMECORE_TALKTRIGGER_CHECKIFINTRIGGERANGLE_OFFSET UNITYSDK_OFFSET(0xFC48B60)
#define RPG_GAMECORE_TALKTRIGGER_CHECKIFISBLOCKEDBYCUSTOMTRIGGER_OFFSET UNITYSDK_OFFSET(0xFC48EA0)
#define RPG_GAMECORE_TALKTRIGGER_CHECKROGUEDIALOGUE_OFFSET UNITYSDK_OFFSET(0xFC48DF0)
#define RPG_GAMECORE_TALKTRIGGER_GETTALKBTNPARAM_OFFSET UNITYSDK_OFFSET(0xFC495D0)
#define RPG_GAMECORE_TALKTRIGGER_CHECKDIALOGUEBYGROUPID_OFFSET UNITYSDK_OFFSET(0xFC496A0)
#define RPG_GAMECORE_TALKTRIGGER_INITDIALOGUETYPE_OFFSET UNITYSDK_OFFSET(0xFC49730)
#define RPG_GAMECORE_TALKTRIGGER_GET_DIALOGUEGRAPH_OFFSET UNITYSDK_OFFSET(0xFC4A3F0)
#define RPG_GAMECORE_TALKTRIGGER_SET_DIALOGUEGRAPH_OFFSET UNITYSDK_OFFSET(0xFC4A400)
#define RPG_GAMECORE_TALKTRIGGER_GET_ENABLEDIALOGCAMERA_OFFSET UNITYSDK_OFFSET(0xFC4A410)
#define RPG_GAMECORE_TALKTRIGGER_SET_ENABLEDIALOGCAMERA_OFFSET UNITYSDK_OFFSET(0xFC4A420)
#define RPG_GAMECORE_TALKTRIGGER_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xFC4A430)
#define RPG_GAMECORE_TALKTRIGGER_GET_DIALOGUEPARAM_OFFSET UNITYSDK_OFFSET(0xFC4A440)

namespace RPG::GameCore {
namespace offsets {
struct TalkTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59890u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MissionDialogueGroups = 0xA0u;
    static constexpr ::std::size_t kField_m_DialogueGraph_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_ConditionSet = 0xB0u;
    static constexpr ::std::size_t kField_m_ShowTalkBtnParam = 0xB8u;
    static constexpr ::std::size_t kField__dialogueCDConfig = 0xC0u;
    static constexpr ::std::size_t kField_DialogueType = 0xC4u;
    static constexpr ::std::size_t kField_DialogueTriggerAngle = 0xC8u;
    static constexpr ::std::size_t kField__dialogueCD = 0xCCu;
    static constexpr ::std::size_t kField_m_EnableDialogCamera_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_TalkSourceType = 0xD4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC47D00u;
    static constexpr ::std::uintptr_t kRva_m_InitializeDialogueGroupPool = 0xFC46790u;
    static constexpr ::std::uintptr_t kRva_m_TryUpdateDialogueGroups = 0xFC46A10u;
    static constexpr ::std::uintptr_t kRva_m_TryUpdateDailyDialogueGroups = 0xFC46AA0u;
    static constexpr ::std::uintptr_t kRva_m_TryUpdateMissionDialogueGroups = 0xFC46BD0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurChinwagDialogue = 0xFC46E10u;
    static constexpr ::std::uintptr_t kRva_m_GetShownMissionDialogueGroups = 0xFC46FB0u;
    static constexpr ::std::uintptr_t kRva_m_IsDialogueAssociateWithTrackingMission = 0xFC472A0u;
    static constexpr ::std::uintptr_t kRva_m_SortDialogue = 0xFC47C90u;
    static constexpr ::std::uintptr_t kRva_m_HasConfig = 0xFC47510u;
    static constexpr ::std::uintptr_t kRva_m_GetMissionDialogueGroups = 0xFC46810u;
    static constexpr ::std::uintptr_t kRva_m_RetargetRepeatedRandomValue = 0xFC47BA0u;
    static constexpr ::std::uintptr_t kRva_m_GetFirstDialogueID = 0xFC475E0u;
    static constexpr ::std::uintptr_t kRva_m_GetTalkChosenType = 0xFC47980u;
    static constexpr ::std::uintptr_t kRva_m_GetTalkDialogueID = 0xFC476F0u;
    static constexpr ::std::uintptr_t kRva_m_GetTalkDialogueIDList = 0xFC47A90u;
    static constexpr ::std::uintptr_t kRva_DoOnEnter = 0xFC47FE0u;
    static constexpr int kSlot_DoOnEnter = 17;
    static constexpr ::std::uintptr_t kRva_DoOnExit = 0xFC48290u;
    static constexpr int kSlot_DoOnExit = 18;
    static constexpr ::std::uintptr_t kRva_DoOnTick = 0xFC485A0u;
    static constexpr int kSlot_DoOnTick = 19;
    static constexpr ::std::uintptr_t kRva_StartDialogue = 0xFC48790u;
    static constexpr ::std::uintptr_t kRva_DelayDialogue = 0xFC48240u;
    static constexpr ::std::uintptr_t kRva_EndDialogue = 0xFC48840u;
    static constexpr ::std::uintptr_t kRva_CheckDialogueConditions = 0xFC48880u;
    static constexpr ::std::uintptr_t kRva_UpdataDialogueFirstPhase = 0xFC49030u;
    static constexpr ::std::uintptr_t kRva_UpdataDialogueSecondPhase = 0xFC49160u;
    static constexpr ::std::uintptr_t kRva_UpdateConditionData = 0xFC491D0u;
    static constexpr ::std::uintptr_t kRva_CheckLocalPlayerCanInteract = 0xFC49290u;
    static constexpr ::std::uintptr_t kRva_SetTargetFakeAvatar = 0xFC49310u;
    static constexpr ::std::uintptr_t kRva_m_CheckIfInTriggerHeight = 0xFC49360u;
    static constexpr ::std::uintptr_t kRva_m_CheckIfInTriggerAngle = 0xFC48B60u;
    static constexpr ::std::uintptr_t kRva_m_CheckIfIsBlockedByCustomTrigger = 0xFC48EA0u;
    static constexpr ::std::uintptr_t kRva_m_CheckRogueDialogue = 0xFC48DF0u;
    static constexpr ::std::uintptr_t kRva_m_GetTalkBtnParam = 0xFC495D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckDialogueByGroupID = 0xFC496A0u;
    static constexpr ::std::uintptr_t kRva_m_InitDialogueType = 0xFC49730u;
    static constexpr ::std::uintptr_t kRva_get_DialogueGraph = 0xFC4A3F0u;
    static constexpr ::std::uintptr_t kRva_set_DialogueGraph = 0xFC4A400u;
    static constexpr ::std::uintptr_t kRva_get_EnableDialogCamera = 0xFC4A410u;
    static constexpr ::std::uintptr_t kRva_set_EnableDialogCamera = 0xFC4A420u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xFC4A430u;
    static constexpr ::std::uintptr_t kRva_get_DialogueParam = 0xFC4A440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkTrigger_TypeDefinitionIndex = 59890u;
#pragma pack(push, 1)
class TalkTrigger : public ::EDLDHDMLJDH {
public:
    using DialogueGroupInfo = ::RPG::GameCore::TalkTrigger__DialogueGroupInfo;
    using ShowTalkBtnParam = ::RPG::GameCore::TalkTrigger__ShowTalkBtnParam;
    using TalkNotifyParam = ::RPG::GameCore::TalkTrigger__TalkNotifyParam;
    ::Il2CppArray<::System::UInt32>* m_MissionDialogueGroups; // 0xA0
    ::System::String* m_DialogueGraph_k_u_BackingField; // 0xA8
    ::RPG::GameCore::LevelGroupMissionConditionSet* m_ConditionSet; // 0xB0
    ::RPG::GameCore::TalkTrigger__ShowTalkBtnParam* m_ShowTalkBtnParam; // 0xB8
    ::System::Single _dialogueCDConfig; // 0xC0
    ::RPG::Client::DialogueType DialogueType; // 0xC4
    ::System::Single DialogueTriggerAngle; // 0xC8
    ::System::Single _dialogueCD; // 0xCC
    ::System::Boolean m_EnableDialogCamera_k_u_BackingField; // 0xD0
    ::std::uint8_t _pad_0xD1[0x3];
    ::RPG::GameCore::DialogueUtil__TalkSourceType m_TalkSourceType; // 0xD4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC47D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitializeDialogueGroupPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitializeDialogueGroupPool { static constexpr ::std::uintptr_t rva = 0xFC46790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitializeDialogueGroupPool"; using Fn = Fn_m_InitializeDialogueGroupPool; };
    ::System::Void m_InitializeDialogueGroupPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_INITIALIZEDIALOGUEGROUPPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_INITIALIZEDIALOGUEGROUPPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryUpdateDialogueGroups = ::RPG::Client::DialoguePhase (*)(void*, ::Il2CppArray<::RPG::GameCore::TalkTrigger__DialogueGroupInfo>**, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_TryUpdateDialogueGroups { static constexpr ::std::uintptr_t rva = 0xFC46A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUpdateDialogueGroups"; using Fn = Fn_m_TryUpdateDialogueGroups; };
    ::RPG::Client::DialoguePhase m_TryUpdateDialogueGroups(::Il2CppArray<::RPG::GameCore::TalkTrigger__DialogueGroupInfo>** a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_TRYUPDATEDIALOGUEGROUPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DialoguePhase (*)(void*, ::Il2CppArray<::RPG::GameCore::TalkTrigger__DialogueGroupInfo>**, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_TRYUPDATEDIALOGUEGROUPS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryUpdateDailyDialogueGroups = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::TalkTrigger__DialogueGroupInfo>**, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_TryUpdateDailyDialogueGroups { static constexpr ::std::uintptr_t rva = 0xFC46AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUpdateDailyDialogueGroups"; using Fn = Fn_m_TryUpdateDailyDialogueGroups; };
    ::System::Boolean m_TryUpdateDailyDialogueGroups(::Il2CppArray<::RPG::GameCore::TalkTrigger__DialogueGroupInfo>** a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_TRYUPDATEDAILYDIALOGUEGROUPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::TalkTrigger__DialogueGroupInfo>**, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_TRYUPDATEDAILYDIALOGUEGROUPS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryUpdateMissionDialogueGroups = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::TalkTrigger__DialogueGroupInfo>**, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_TryUpdateMissionDialogueGroups { static constexpr ::std::uintptr_t rva = 0xFC46BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUpdateMissionDialogueGroups"; using Fn = Fn_m_TryUpdateMissionDialogueGroups; };
    ::System::Boolean m_TryUpdateMissionDialogueGroups(::Il2CppArray<::RPG::GameCore::TalkTrigger__DialogueGroupInfo>** a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_TRYUPDATEMISSIONDIALOGUEGROUPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::TalkTrigger__DialogueGroupInfo>**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_TRYUPDATEMISSIONDIALOGUEGROUPS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetCurChinwagDialogue = ::RPG::GameCore::TalkTrigger__DialogueGroupInfo (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetCurChinwagDialogue { static constexpr ::std::uintptr_t rva = 0xFC46E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurChinwagDialogue"; using Fn = Fn_m_GetCurChinwagDialogue; };
    ::RPG::GameCore::TalkTrigger__DialogueGroupInfo m_GetCurChinwagDialogue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_GETCURCHINWAGDIALOGUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TalkTrigger__DialogueGroupInfo (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_GETCURCHINWAGDIALOGUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetShownMissionDialogueGroups = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetShownMissionDialogueGroups { static constexpr ::std::uintptr_t rva = 0xFC46FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetShownMissionDialogueGroups"; using Fn = Fn_m_GetShownMissionDialogueGroups; };
    ::Il2CppList<::Il2CppObject*>* m_GetShownMissionDialogueGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_GETSHOWNMISSIONDIALOGUEGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_GETSHOWNMISSIONDIALOGUEGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsDialogueAssociateWithTrackingMission = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsDialogueAssociateWithTrackingMission { static constexpr ::std::uintptr_t rva = 0xFC472A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsDialogueAssociateWithTrackingMission"; using Fn = Fn_m_IsDialogueAssociateWithTrackingMission; };
    ::System::Boolean m_IsDialogueAssociateWithTrackingMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_ISDIALOGUEASSOCIATEWITHTRACKINGMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_ISDIALOGUEASSOCIATEWITHTRACKINGMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SortDialogue = ::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SortDialogue { static constexpr ::std::uintptr_t rva = 0xFC47C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortDialogue"; using Fn = Fn_m_SortDialogue; };
    ::System::Int32 m_SortDialogue(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_SORTDIALOGUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_SORTDIALOGUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HasConfig = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_HasConfig { static constexpr ::std::uintptr_t rva = 0xFC47510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasConfig"; using Fn = Fn_m_HasConfig; };
    ::System::Boolean m_HasConfig(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_HASCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_HASCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMissionDialogueGroups = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMissionDialogueGroups { static constexpr ::std::uintptr_t rva = 0xFC46810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMissionDialogueGroups"; using Fn = Fn_m_GetMissionDialogueGroups; };
    ::Il2CppArray<::System::UInt32>* m_GetMissionDialogueGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_GETMISSIONDIALOGUEGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_GETMISSIONDIALOGUEGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RetargetRepeatedRandomValue = ::System::Void (*)(void*, ::System::UInt32*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_RetargetRepeatedRandomValue { static constexpr ::std::uintptr_t rva = 0xFC47BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RetargetRepeatedRandomValue"; using Fn = Fn_m_RetargetRepeatedRandomValue; };
    ::System::Void m_RetargetRepeatedRandomValue(::System::UInt32* a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_RETARGETREPEATEDRANDOMVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_RETARGETREPEATEDRANDOMVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetFirstDialogueID = ::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetFirstDialogueID { static constexpr ::std::uintptr_t rva = 0xFC475E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFirstDialogueID"; using Fn = Fn_m_GetFirstDialogueID; };
    ::System::UInt32 m_GetFirstDialogueID(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_GETFIRSTDIALOGUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_GETFIRSTDIALOGUEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTalkChosenType = ::RPG::GameCore::TalkChosenType (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetTalkChosenType { static constexpr ::std::uintptr_t rva = 0xFC47980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTalkChosenType"; using Fn = Fn_m_GetTalkChosenType; };
    ::RPG::GameCore::TalkChosenType m_GetTalkChosenType(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_GETTALKCHOSENTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TalkChosenType (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_GETTALKCHOSENTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTalkDialogueID = ::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetTalkDialogueID { static constexpr ::std::uintptr_t rva = 0xFC476F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTalkDialogueID"; using Fn = Fn_m_GetTalkDialogueID; };
    ::System::UInt32 m_GetTalkDialogueID(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_GETTALKDIALOGUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_GETTALKDIALOGUEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTalkDialogueIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetTalkDialogueIDList { static constexpr ::std::uintptr_t rva = 0xFC47A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTalkDialogueIDList"; using Fn = Fn_m_GetTalkDialogueIDList; };
    ::Il2CppArray<::System::UInt32>* m_GetTalkDialogueIDList(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_GETTALKDIALOGUEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_GETTALKDIALOGUEIDLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoOnEnter = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DoOnEnter { static constexpr ::std::uintptr_t rva = 0xFC47FE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DoOnEnter"; using Fn = Fn_DoOnEnter; };
    ::System::Void DoOnEnter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_DOONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_DOONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnEnter(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_DoOnExit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*);
    struct Hook_DoOnExit { static constexpr ::std::uintptr_t rva = 0xFC48290u; static constexpr int slot = 18; static constexpr ::std::string_view name = "DoOnExit"; using Fn = Fn_DoOnExit; };
    ::System::Void DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_DOONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_DOONEXIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_DoOnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DoOnTick { static constexpr ::std::uintptr_t rva = 0xFC485A0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "DoOnTick"; using Fn = Fn_DoOnTick; };
    ::System::Void DoOnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_DOONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_DOONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_StartDialogue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartDialogue { static constexpr ::std::uintptr_t rva = 0xFC48790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartDialogue"; using Fn = Fn_StartDialogue; };
    ::System::Void StartDialogue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_STARTDIALOGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_STARTDIALOGUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DelayDialogue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DelayDialogue { static constexpr ::std::uintptr_t rva = 0xFC48240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayDialogue"; using Fn = Fn_DelayDialogue; };
    ::System::Void DelayDialogue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_DELAYDIALOGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_DELAYDIALOGUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndDialogue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndDialogue { static constexpr ::std::uintptr_t rva = 0xFC48840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndDialogue"; using Fn = Fn_EndDialogue; };
    ::System::Void EndDialogue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_ENDDIALOGUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_ENDDIALOGUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckDialogueConditions = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CheckDialogueConditions { static constexpr ::std::uintptr_t rva = 0xFC48880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckDialogueConditions"; using Fn = Fn_CheckDialogueConditions; };
    ::System::Boolean CheckDialogueConditions(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_CHECKDIALOGUECONDITIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_CHECKDIALOGUECONDITIONS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdataDialogueFirstPhase = ::RPG::Client::DialoguePhase (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_UpdataDialogueFirstPhase { static constexpr ::std::uintptr_t rva = 0xFC49030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdataDialogueFirstPhase"; using Fn = Fn_UpdataDialogueFirstPhase; };
    ::RPG::Client::DialoguePhase UpdataDialogueFirstPhase(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_UPDATADIALOGUEFIRSTPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DialoguePhase (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_UPDATADIALOGUEFIRSTPHASE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdataDialogueSecondPhase = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UpdataDialogueSecondPhase { static constexpr ::std::uintptr_t rva = 0xFC49160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdataDialogueSecondPhase"; using Fn = Fn_UpdataDialogueSecondPhase; };
    ::System::Boolean UpdataDialogueSecondPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_UPDATADIALOGUESECONDPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_UPDATADIALOGUESECONDPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateConditionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateConditionData { static constexpr ::std::uintptr_t rva = 0xFC491D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateConditionData"; using Fn = Fn_UpdateConditionData; };
    ::System::Void UpdateConditionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_UPDATECONDITIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_UPDATECONDITIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckLocalPlayerCanInteract = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckLocalPlayerCanInteract { static constexpr ::std::uintptr_t rva = 0xFC49290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLocalPlayerCanInteract"; using Fn = Fn_CheckLocalPlayerCanInteract; };
    ::System::Boolean CheckLocalPlayerCanInteract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_CHECKLOCALPLAYERCANINTERACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_CHECKLOCALPLAYERCANINTERACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTargetFakeAvatar = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FetchAdvNPCData*>*, const ::MethodInfo*);
    struct Hook_SetTargetFakeAvatar { static constexpr ::std::uintptr_t rva = 0xFC49310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetFakeAvatar"; using Fn = Fn_SetTargetFakeAvatar; };
    ::System::Void SetTargetFakeAvatar(::Il2CppArray<::RPG::GameCore::FetchAdvNPCData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_SETTARGETFAKEAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FetchAdvNPCData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_SETTARGETFAKEAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckIfInTriggerHeight = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CheckIfInTriggerHeight { static constexpr ::std::uintptr_t rva = 0xFC49360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIfInTriggerHeight"; using Fn = Fn_m_CheckIfInTriggerHeight; };
    ::System::Boolean m_CheckIfInTriggerHeight(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_CHECKIFINTRIGGERHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_CHECKIFINTRIGGERHEIGHT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckIfInTriggerAngle = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CheckIfInTriggerAngle { static constexpr ::std::uintptr_t rva = 0xFC48B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIfInTriggerAngle"; using Fn = Fn_m_CheckIfInTriggerAngle; };
    ::System::Boolean m_CheckIfInTriggerAngle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_CHECKIFINTRIGGERANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_CHECKIFINTRIGGERANGLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckIfIsBlockedByCustomTrigger = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIfIsBlockedByCustomTrigger { static constexpr ::std::uintptr_t rva = 0xFC48EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIfIsBlockedByCustomTrigger"; using Fn = Fn_m_CheckIfIsBlockedByCustomTrigger; };
    ::System::Boolean m_CheckIfIsBlockedByCustomTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_CHECKIFISBLOCKEDBYCUSTOMTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_CHECKIFISBLOCKEDBYCUSTOMTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckRogueDialogue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckRogueDialogue { static constexpr ::std::uintptr_t rva = 0xFC48DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckRogueDialogue"; using Fn = Fn_m_CheckRogueDialogue; };
    ::System::Boolean m_CheckRogueDialogue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_CHECKROGUEDIALOGUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_CHECKROGUEDIALOGUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTalkBtnParam = ::RPG::Client::DialoguePhase (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTalkBtnParam { static constexpr ::std::uintptr_t rva = 0xFC495D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTalkBtnParam"; using Fn = Fn_m_GetTalkBtnParam; };
    ::RPG::Client::DialoguePhase m_GetTalkBtnParam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_GETTALKBTNPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DialoguePhase (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_GETTALKBTNPARAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckDialogueByGroupID = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckDialogueByGroupID { static constexpr ::std::uintptr_t rva = 0xFC496A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckDialogueByGroupID"; using Fn = Fn_m_CheckDialogueByGroupID; };
    ::Il2CppObject* m_CheckDialogueByGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_CHECKDIALOGUEBYGROUPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_CHECKDIALOGUEBYGROUPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitDialogueType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitDialogueType { static constexpr ::std::uintptr_t rva = 0xFC49730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDialogueType"; using Fn = Fn_m_InitDialogueType; };
    ::System::Void m_InitDialogueType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_INITDIALOGUETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_INITDIALOGUETYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DialogueGraph = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogueGraph { static constexpr ::std::uintptr_t rva = 0xFC4A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogueGraph"; using Fn = Fn_get_DialogueGraph; };
    ::System::String* get_DialogueGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_GET_DIALOGUEGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_GET_DIALOGUEGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DialogueGraph = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DialogueGraph { static constexpr ::std::uintptr_t rva = 0xFC4A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DialogueGraph"; using Fn = Fn_set_DialogueGraph; };
    ::System::Void set_DialogueGraph(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_SET_DIALOGUEGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_SET_DIALOGUEGRAPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableDialogCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableDialogCamera { static constexpr ::std::uintptr_t rva = 0xFC4A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableDialogCamera"; using Fn = Fn_get_EnableDialogCamera; };
    ::System::Boolean get_EnableDialogCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_GET_ENABLEDIALOGCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_GET_ENABLEDIALOGCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableDialogCamera = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableDialogCamera { static constexpr ::std::uintptr_t rva = 0xFC4A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableDialogCamera"; using Fn = Fn_set_EnableDialogCamera; };
    ::System::Void set_EnableDialogCamera(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_SET_ENABLEDIALOGCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_SET_ENABLEDIALOGCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Owner = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xFC4A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::GameCore::GameEntity* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DialogueParam = ::RPG::GameCore::TalkTrigger__ShowTalkBtnParam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogueParam { static constexpr ::std::uintptr_t rva = 0xFC4A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogueParam"; using Fn = Fn_get_DialogueParam; };
    ::RPG::GameCore::TalkTrigger__ShowTalkBtnParam* get_DialogueParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_GET_DIALOGUEPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TalkTrigger__ShowTalkBtnParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_GET_DIALOGUEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkTrigger) == 0xD8, "TalkTrigger size mismatch");
static_assert(offsetof(TalkTrigger, m_MissionDialogueGroups) == 0xA0, "TalkTrigger.m_MissionDialogueGroups offset mismatch");
static_assert(offsetof(TalkTrigger, m_DialogueGraph_k_u_BackingField) == 0xA8, "TalkTrigger.m_DialogueGraph_k_u_BackingField offset mismatch");
static_assert(offsetof(TalkTrigger, m_ConditionSet) == 0xB0, "TalkTrigger.m_ConditionSet offset mismatch");
static_assert(offsetof(TalkTrigger, m_ShowTalkBtnParam) == 0xB8, "TalkTrigger.m_ShowTalkBtnParam offset mismatch");
static_assert(offsetof(TalkTrigger, _dialogueCDConfig) == 0xC0, "TalkTrigger._dialogueCDConfig offset mismatch");
static_assert(offsetof(TalkTrigger, DialogueType) == 0xC4, "TalkTrigger.DialogueType offset mismatch");
static_assert(offsetof(TalkTrigger, DialogueTriggerAngle) == 0xC8, "TalkTrigger.DialogueTriggerAngle offset mismatch");
static_assert(offsetof(TalkTrigger, _dialogueCD) == 0xCC, "TalkTrigger._dialogueCD offset mismatch");
static_assert(offsetof(TalkTrigger, m_EnableDialogCamera_k_u_BackingField) == 0xD0, "TalkTrigger.m_EnableDialogCamera_k_u_BackingField offset mismatch");
static_assert(offsetof(TalkTrigger, m_TalkSourceType) == 0xD4, "TalkTrigger.m_TalkSourceType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
