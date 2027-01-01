#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define RPG_CLIENT_DIALOGUEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDECC420)
#define RPG_CLIENT_DIALOGUEMODULE_PERFORMANCEDATAPROMISED_OFFSET UNITYSDK_OFFSET(0xDEC78B0)
#define RPG_CLIENT_DIALOGUEMODULE_FINISHFIRSTPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDEC7E80)
#define RPG_CLIENT_DIALOGUEMODULE_IFHASPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDEC8090)
#define RPG_CLIENT_DIALOGUEMODULE_ISPERFORMANCETRIGGERED_OFFSET UNITYSDK_OFFSET(0xDEC7C70)
#define RPG_CLIENT_DIALOGUEMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xDEC8120)
#define RPG_CLIENT_DIALOGUEMODULE_ONFINISHFIRSTTALKBYPERFORMANCENPCSCRSP_OFFSET UNITYSDK_OFFSET(0xDEC8170)
#define RPG_CLIENT_DIALOGUEMODULE_ONGETFIRSTTALKBYPERFORMANCENPCSCRSP_OFFSET UNITYSDK_OFFSET(0xDEC8330)
#define RPG_CLIENT_DIALOGUEMODULE_TRYGETPERFORMANCEDATAPROMISE_OFFSET UNITYSDK_OFFSET(0xDEC7DE0)
#define RPG_CLIENT_DIALOGUEMODULE_PROCESSTALKEVENTREISSUE_OFFSET UNITYSDK_OFFSET(0xDEC8880)
#define RPG_CLIENT_DIALOGUEMODULE_PROCESSTALKEVENTREISSUE_RESENDTALKREWARD_OFFSET UNITYSDK_OFFSET(0xDEC8950)
#define RPG_CLIENT_DIALOGUEMODULE_ISFORMULAUNLOCK_OFFSET UNITYSDK_OFFSET(0xDEC9B30)
#define RPG_CLIENT_DIALOGUEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDEC9CC0)
#define RPG_CLIENT_DIALOGUEMODULE_UNINIT_OFFSET UNITYSDK_OFFSET(0xDEC9D10)
#define RPG_CLIENT_DIALOGUEMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xDEC9EE0)
#define RPG_CLIENT_DIALOGUEMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDEC9F50)
#define RPG_CLIENT_DIALOGUEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDEC9FA0)
#define RPG_CLIENT_DIALOGUEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDECA180)
#define RPG_CLIENT_DIALOGUEMODULE_ADDMENUITEM_OFFSET UNITYSDK_OFFSET(0xDECA310)
#define RPG_CLIENT_DIALOGUEMODULE_ADDMISSIONMENUITEM_OFFSET UNITYSDK_OFFSET(0xDECA530)
#define RPG_CLIENT_DIALOGUEMODULE_REMOVEMISSIONMENUITEM_OFFSET UNITYSDK_OFFSET(0xDECA790)
#define RPG_CLIENT_DIALOGUEMODULE_SHOWMENU_OFFSET UNITYSDK_OFFSET(0xDECA8F0)
#define RPG_CLIENT_DIALOGUEMODULE_RECORDSEQUENCEDIALOGUE_OFFSET UNITYSDK_OFFSET(0xDECBB90)
#define RPG_CLIENT_DIALOGUEMODULE_SETENTITYTALKENABLE_OFFSET UNITYSDK_OFFSET(0xDECBF50)
#define RPG_CLIENT_DIALOGUEMODULE_ISENTITYTALKENABLE_OFFSET UNITYSDK_OFFSET(0xDEC3FA0)
#define RPG_CLIENT_DIALOGUEMODULE_CONVERTMENUITEMTOOPTIONINFO_OFFSET UNITYSDK_OFFSET(0xDECB9E0)
#define RPG_CLIENT_DIALOGUEMODULE_PROCESSMENUITEMEXTRAINFO_OFFSET UNITYSDK_OFFSET(0xDECC060)
#define RPG_CLIENT_DIALOGUEMODULE_IFMENUITEMEXTRAINFOCONDITIONPASS_OFFSET UNITYSDK_OFFSET(0xDECC0F0)
#define RPG_CLIENT_DIALOGUEMODULE_ISMISSIONASSOCIATEWITHTRACKMISSION_OFFSET UNITYSDK_OFFSET(0xDECB7B0)
#define RPG_CLIENT_DIALOGUEMODULE_ONCHOOSETALKOPTION_OFFSET UNITYSDK_OFFSET(0xDECC2D0)
#define RPG_CLIENT_DIALOGUEMODULE_ONADVENTUREPHASEEND_OFFSET UNITYSDK_OFFSET(0xDECC380)
#define RPG_CLIENT_DIALOGUEMODULE_CLEARMENUITEMS_OFFSET UNITYSDK_OFFSET(0xDEC6280)

namespace RPG::Client {
namespace offsets {
struct DialogueModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66176u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PerformanceTempPromiseList = 0x10u;
    static constexpr ::std::size_t kField_m_TalkDisable = 0x18u;
    static constexpr ::std::size_t kField_m_ReissuePerformanceID = 0x20u;
    static constexpr ::std::size_t kField_m_MenuItems = 0x28u;
    static constexpr ::std::size_t kField_m_SequenceDialogue = 0x30u;
    static constexpr ::std::size_t kField_m_PerformanceTempList = 0x38u;
    static constexpr ::std::size_t kField_m_MissionMenuItems = 0x40u;
    static constexpr ::std::size_t kField_m_PerformanceClientTriggered = 0x48u;
    static constexpr ::std::size_t kField_m_PerformancePromises = 0x50u;
    static constexpr ::std::size_t kField_m_InterMenuItems = 0x58u;
    static constexpr ::std::size_t kField_m_FirstPerformance = 0x60u;
    static constexpr ::std::size_t kField_m_OptionInfos = 0x68u;
    static constexpr ::std::size_t kField_MenuItemPackSuccess = 0x70u;
    static constexpr ::std::size_t kField_MenuItemPackIndex = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDECC420u;
    static constexpr ::std::uintptr_t kRva_PerformanceDataPromised = 0xDEC78B0u;
    static constexpr ::std::uintptr_t kRva_FinishFirstPerformance = 0xDEC7E80u;
    static constexpr ::std::uintptr_t kRva_IfHasPerformance = 0xDEC8090u;
    static constexpr ::std::uintptr_t kRva_IsPerformanceTriggered = 0xDEC7C70u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xDEC8120u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishFirstTalkByPerformanceNpcScRsp = 0xDEC8170u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFirstTalkByPerformanceNpcScRsp = 0xDEC8330u;
    static constexpr ::std::uintptr_t kRva_m_TryGetPerformanceDataPromise = 0xDEC7DE0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessTalkEventReissue = 0xDEC8880u;
    static constexpr ::std::uintptr_t kRva_m_ProcessTalkEventReissue_ResendTalkReward = 0xDEC8950u;
    static constexpr ::std::uintptr_t kRva_m_IsFormulaUnlock = 0xDEC9B30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDEC9CC0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xDEC9D10u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xDEC9EE0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDEC9F50u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xDEC9FA0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDECA180u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_AddMenuItem = 0xDECA310u;
    static constexpr ::std::uintptr_t kRva_AddMissionMenuItem = 0xDECA530u;
    static constexpr ::std::uintptr_t kRva_RemoveMissionMenuItem = 0xDECA790u;
    static constexpr ::std::uintptr_t kRva_ShowMenu = 0xDECA8F0u;
    static constexpr ::std::uintptr_t kRva_RecordSequenceDialogue = 0xDECBB90u;
    static constexpr ::std::uintptr_t kRva_SetEntityTalkEnable = 0xDECBF50u;
    static constexpr ::std::uintptr_t kRva_IsEntityTalkEnable = 0xDEC3FA0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertMenuItemToOptionInfo = 0xDECB9E0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessMenuItemExtraInfo = 0xDECC060u;
    static constexpr ::std::uintptr_t kRva_m_IfMenuItemExtraInfoConditionPass = 0xDECC0F0u;
    static constexpr ::std::uintptr_t kRva_m_IsMissionAssociateWithTrackMission = 0xDECB7B0u;
    static constexpr ::std::uintptr_t kRva_m_OnChooseTalkOption = 0xDECC2D0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEnd = 0xDECC380u;
    static constexpr ::std::uintptr_t kRva_ClearMenuItems = 0xDEC6280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogueModule_TypeDefinitionIndex = 66176u;
#pragma pack(push, 1)
class DialogueModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppList<::RPG::Client::Promises::IPromise*>* m_PerformanceTempPromiseList; // 0x10
    ::Il2CppObject* m_TalkDisable; // 0x18
    ::Il2CppList<::System::UInt32>* m_ReissuePerformanceID; // 0x20
    ::Il2CppList<::RPG::GameCore::AddMenuItem*>* m_MenuItems; // 0x28
    ::Il2CppDictionary<::System::String*, ::System::Int32>* m_SequenceDialogue; // 0x30
    ::Il2CppList<::System::UInt32>* m_PerformanceTempList; // 0x38
    ::Il2CppObject* m_MissionMenuItems; // 0x40
    ::Il2CppList<::System::UInt32>* m_PerformanceClientTriggered; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::Promises::Promise*>* m_PerformancePromises; // 0x50
    ::Il2CppList<::Il2CppList<::RPG::GameCore::AddMenuItem*>*>* m_InterMenuItems; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* m_FirstPerformance; // 0x60
    ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* m_OptionInfos; // 0x68
    ::RPG::GameCore::StringHash MenuItemPackSuccess; // 0x70
    ::RPG::GameCore::StringHash MenuItemPackIndex; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDECC420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PerformanceDataPromised = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_PerformanceDataPromised { static constexpr ::std::uintptr_t rva = 0xDEC78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformanceDataPromised"; using Fn = Fn_PerformanceDataPromised; };
    ::RPG::Client::Promises::IPromise* PerformanceDataPromised(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_PERFORMANCEDATAPROMISED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_PERFORMANCEDATAPROMISED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FinishFirstPerformance = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FinishFirstPerformance { static constexpr ::std::uintptr_t rva = 0xDEC7E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishFirstPerformance"; using Fn = Fn_FinishFirstPerformance; };
    ::System::Void FinishFirstPerformance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_FINISHFIRSTPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_FINISHFIRSTPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IfHasPerformance = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IfHasPerformance { static constexpr ::std::uintptr_t rva = 0xDEC8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IfHasPerformance"; using Fn = Fn_IfHasPerformance; };
    ::System::Boolean IfHasPerformance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_IFHASPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_IFHASPERFORMANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPerformanceTriggered = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPerformanceTriggered { static constexpr ::std::uintptr_t rva = 0xDEC7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPerformanceTriggered"; using Fn = Fn_IsPerformanceTriggered; };
    ::System::Boolean IsPerformanceTriggered(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_ISPERFORMANCETRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_ISPERFORMANCETRIGGERED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xDEC8120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinishFirstTalkByPerformanceNpcScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishFirstTalkByPerformanceNpcScRsp { static constexpr ::std::uintptr_t rva = 0xDEC8170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishFirstTalkByPerformanceNpcScRsp"; using Fn = Fn_m_OnFinishFirstTalkByPerformanceNpcScRsp; };
    ::System::Void m_OnFinishFirstTalkByPerformanceNpcScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_ONFINISHFIRSTTALKBYPERFORMANCENPCSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_ONFINISHFIRSTTALKBYPERFORMANCENPCSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetFirstTalkByPerformanceNpcScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFirstTalkByPerformanceNpcScRsp { static constexpr ::std::uintptr_t rva = 0xDEC8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFirstTalkByPerformanceNpcScRsp"; using Fn = Fn_m_OnGetFirstTalkByPerformanceNpcScRsp; };
    ::System::Void m_OnGetFirstTalkByPerformanceNpcScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_ONGETFIRSTTALKBYPERFORMANCENPCSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_ONGETFIRSTTALKBYPERFORMANCENPCSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetPerformanceDataPromise = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::Promises::IPromise**, const ::MethodInfo*);
    struct Hook_m_TryGetPerformanceDataPromise { static constexpr ::std::uintptr_t rva = 0xDEC7DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetPerformanceDataPromise"; using Fn = Fn_m_TryGetPerformanceDataPromise; };
    ::System::Boolean m_TryGetPerformanceDataPromise(::System::UInt32 a1, ::RPG::Client::Promises::IPromise** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_TRYGETPERFORMANCEDATAPROMISE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::Promises::IPromise**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_TRYGETPERFORMANCEDATAPROMISE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ProcessTalkEventReissue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessTalkEventReissue { static constexpr ::std::uintptr_t rva = 0xDEC8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessTalkEventReissue"; using Fn = Fn_m_ProcessTalkEventReissue; };
    ::System::Void m_ProcessTalkEventReissue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_PROCESSTALKEVENTREISSUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_PROCESSTALKEVENTREISSUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessTalkEventReissue_ResendTalkReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ProcessTalkEventReissue_ResendTalkReward { static constexpr ::std::uintptr_t rva = 0xDEC8950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessTalkEventReissue_ResendTalkReward"; using Fn = Fn_m_ProcessTalkEventReissue_ResendTalkReward; };
    ::System::Void m_ProcessTalkEventReissue_ResendTalkReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_PROCESSTALKEVENTREISSUE_RESENDTALKREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_PROCESSTALKEVENTREISSUE_RESENDTALKREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFormulaUnlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsFormulaUnlock { static constexpr ::std::uintptr_t rva = 0xDEC9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFormulaUnlock"; using Fn = Fn_m_IsFormulaUnlock; };
    ::System::Boolean m_IsFormulaUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_ISFORMULAUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_ISFORMULAUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDEC9CC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xDEC9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xDEC9EE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDEC9F50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDEC9FA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDECA180u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AddMenuItem = ::System::Void (*)(void*, ::RPG::GameCore::AddMenuItem*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddMenuItem { static constexpr ::std::uintptr_t rva = 0xDECA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMenuItem"; using Fn = Fn_AddMenuItem; };
    ::System::Void AddMenuItem(::RPG::GameCore::AddMenuItem* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_ADDMENUITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AddMenuItem*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_ADDMENUITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddMissionMenuItem = ::System::Void (*)(void*, ::RPG::GameCore::AddMenuItem*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddMissionMenuItem { static constexpr ::std::uintptr_t rva = 0xDECA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMissionMenuItem"; using Fn = Fn_AddMissionMenuItem; };
    ::System::Void AddMissionMenuItem(::RPG::GameCore::AddMenuItem* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_ADDMISSIONMENUITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AddMenuItem*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_ADDMISSIONMENUITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveMissionMenuItem = ::System::Void (*)(void*, ::RPG::GameCore::AddMenuItem*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveMissionMenuItem { static constexpr ::std::uintptr_t rva = 0xDECA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveMissionMenuItem"; using Fn = Fn_RemoveMissionMenuItem; };
    ::System::Void RemoveMissionMenuItem(::RPG::GameCore::AddMenuItem* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_REMOVEMISSIONMENUITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AddMenuItem*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_REMOVEMISSIONMENUITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowMenu = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowMenu { static constexpr ::std::uintptr_t rva = 0xDECA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowMenu"; using Fn = Fn_ShowMenu; };
    ::System::Void ShowMenu(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_SHOWMENU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_SHOWMENU_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RecordSequenceDialogue = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RecordSequenceDialogue { static constexpr ::std::uintptr_t rva = 0xDECBB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordSequenceDialogue"; using Fn = Fn_RecordSequenceDialogue; };
    ::System::Int32 RecordSequenceDialogue(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_RECORDSEQUENCEDIALOGUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_RECORDSEQUENCEDIALOGUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetEntityTalkEnable = ::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetEntityTalkEnable { static constexpr ::std::uintptr_t rva = 0xDECBF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEntityTalkEnable"; using Fn = Fn_SetEntityTalkEnable; };
    ::System::Void SetEntityTalkEnable(::System::Boolean a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_SETENTITYTALKENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_SETENTITYTALKENABLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsEntityTalkEnable = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEntityTalkEnable { static constexpr ::std::uintptr_t rva = 0xDEC3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntityTalkEnable"; using Fn = Fn_IsEntityTalkEnable; };
    ::System::Boolean IsEntityTalkEnable(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_ISENTITYTALKENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_ISENTITYTALKENABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ConvertMenuItemToOptionInfo = ::RPG::GameCore::OptionTalkInfo* (*)(void*, ::RPG::GameCore::AddMenuItem*, const ::MethodInfo*);
    struct Hook_m_ConvertMenuItemToOptionInfo { static constexpr ::std::uintptr_t rva = 0xDECB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertMenuItemToOptionInfo"; using Fn = Fn_m_ConvertMenuItemToOptionInfo; };
    ::RPG::GameCore::OptionTalkInfo* m_ConvertMenuItemToOptionInfo(::RPG::GameCore::AddMenuItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_CONVERTMENUITEMTOOPTIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::OptionTalkInfo* (*)(void*, ::RPG::GameCore::AddMenuItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_CONVERTMENUITEMTOOPTIONINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessMenuItemExtraInfo = ::System::UInt32 (*)(void*, ::RPG::GameCore::AddMenuItem*, const ::MethodInfo*);
    struct Hook_m_ProcessMenuItemExtraInfo { static constexpr ::std::uintptr_t rva = 0xDECC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessMenuItemExtraInfo"; using Fn = Fn_m_ProcessMenuItemExtraInfo; };
    ::System::UInt32 m_ProcessMenuItemExtraInfo(::RPG::GameCore::AddMenuItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_PROCESSMENUITEMEXTRAINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::AddMenuItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_PROCESSMENUITEMEXTRAINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IfMenuItemExtraInfoConditionPass = ::System::Boolean (*)(void*, ::RPG::GameCore::AddMenuItem*, const ::MethodInfo*);
    struct Hook_m_IfMenuItemExtraInfoConditionPass { static constexpr ::std::uintptr_t rva = 0xDECC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IfMenuItemExtraInfoConditionPass"; using Fn = Fn_m_IfMenuItemExtraInfoConditionPass; };
    ::System::Boolean m_IfMenuItemExtraInfoConditionPass(::RPG::GameCore::AddMenuItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_IFMENUITEMEXTRAINFOCONDITIONPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AddMenuItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_IFMENUITEMEXTRAINFOCONDITIONPASS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsMissionAssociateWithTrackMission = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsMissionAssociateWithTrackMission { static constexpr ::std::uintptr_t rva = 0xDECB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMissionAssociateWithTrackMission"; using Fn = Fn_m_IsMissionAssociateWithTrackMission; };
    ::System::Boolean m_IsMissionAssociateWithTrackMission(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_ISMISSIONASSOCIATEWITHTRACKMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_ISMISSIONASSOCIATEWITHTRACKMISSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChooseTalkOption = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChooseTalkOption { static constexpr ::std::uintptr_t rva = 0xDECC2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChooseTalkOption"; using Fn = Fn_m_OnChooseTalkOption; };
    ::System::Void m_OnChooseTalkOption(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_ONCHOOSETALKOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_ONCHOOSETALKOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEnd { static constexpr ::std::uintptr_t rva = 0xDECC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEnd"; using Fn = Fn_m_OnAdventurePhaseEnd; };
    ::System::Void m_OnAdventurePhaseEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_ONADVENTUREPHASEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_ONADVENTUREPHASEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearMenuItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMenuItems { static constexpr ::std::uintptr_t rva = 0xDEC6280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMenuItems"; using Fn = Fn_ClearMenuItems; };
    ::System::Void ClearMenuItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGUEMODULE_CLEARMENUITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGUEMODULE_CLEARMENUITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogueModule) == 0x78, "DialogueModule size mismatch");
static_assert(offsetof(DialogueModule, m_PerformanceTempPromiseList) == 0x10, "DialogueModule.m_PerformanceTempPromiseList offset mismatch");
static_assert(offsetof(DialogueModule, m_TalkDisable) == 0x18, "DialogueModule.m_TalkDisable offset mismatch");
static_assert(offsetof(DialogueModule, m_ReissuePerformanceID) == 0x20, "DialogueModule.m_ReissuePerformanceID offset mismatch");
static_assert(offsetof(DialogueModule, m_MenuItems) == 0x28, "DialogueModule.m_MenuItems offset mismatch");
static_assert(offsetof(DialogueModule, m_SequenceDialogue) == 0x30, "DialogueModule.m_SequenceDialogue offset mismatch");
static_assert(offsetof(DialogueModule, m_PerformanceTempList) == 0x38, "DialogueModule.m_PerformanceTempList offset mismatch");
static_assert(offsetof(DialogueModule, m_MissionMenuItems) == 0x40, "DialogueModule.m_MissionMenuItems offset mismatch");
static_assert(offsetof(DialogueModule, m_PerformanceClientTriggered) == 0x48, "DialogueModule.m_PerformanceClientTriggered offset mismatch");
static_assert(offsetof(DialogueModule, m_PerformancePromises) == 0x50, "DialogueModule.m_PerformancePromises offset mismatch");
static_assert(offsetof(DialogueModule, m_InterMenuItems) == 0x58, "DialogueModule.m_InterMenuItems offset mismatch");
static_assert(offsetof(DialogueModule, m_FirstPerformance) == 0x60, "DialogueModule.m_FirstPerformance offset mismatch");
static_assert(offsetof(DialogueModule, m_OptionInfos) == 0x68, "DialogueModule.m_OptionInfos offset mismatch");
static_assert(offsetof(DialogueModule, MenuItemPackSuccess) == 0x70, "DialogueModule.MenuItemPackSuccess offset mismatch");
static_assert(offsetof(DialogueModule, MenuItemPackIndex) == 0x74, "DialogueModule.MenuItemPackIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
