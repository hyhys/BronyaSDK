#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_CHENLINGFESMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDD260C0)
#define RPG_CLIENT_CHENLINGFESMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xDD26150)
#define RPG_CLIENT_CHENLINGFESMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDD22400)
#define RPG_CLIENT_CHENLINGFESMODULE_ONGETCHENLINGFESDATASCRSP_OFFSET UNITYSDK_OFFSET(0xDD22880)
#define RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESLEVELSTARTSCRSP_OFFSET UNITYSDK_OFFSET(0xDD23280)
#define RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESLEVELLEAVESCRSP_OFFSET UNITYSDK_OFFSET(0xDD235D0)
#define RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESLEVELRESUMESCRSP_OFFSET UNITYSDK_OFFSET(0xDD23730)
#define RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESLEVELENDSCRSP_OFFSET UNITYSDK_OFFSET(0xDD239A0)
#define RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESBUSINESSDAYENDSCRSP_OFFSET UNITYSDK_OFFSET(0xDD23D10)
#define RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESRAIDKICKEDNOTIFY_OFFSET UNITYSDK_OFFSET(0xDD23F50)
#define RPG_CLIENT_CHENLINGFESMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDD24140)
#define RPG_CLIENT_CHENLINGFESMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD24780)
#define RPG_CLIENT_CHENLINGFESMODULE_GETSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xDD230C0)
#define RPG_CLIENT_CHENLINGFESMODULE_RECORDSTAGESEENUNLOCK_OFFSET UNITYSDK_OFFSET(0xDD24850)
#define RPG_CLIENT_CHENLINGFESMODULE_RECORDSTAGESEENUNLOCK_OFFSET_2 UNITYSDK_OFFSET(0xDD24CB0)
#define RPG_CLIENT_CHENLINGFESMODULE_HASNEWSTAGEUNLOCK_OFFSET UNITYSDK_OFFSET(0xDD24D80)
#define RPG_CLIENT_CHENLINGFESMODULE_ENTERSTAGE_OFFSET UNITYSDK_OFFSET(0xDD24ED0)
#define RPG_CLIENT_CHENLINGFESMODULE_QUITSTAGE_OFFSET UNITYSDK_OFFSET(0xDD25170)
#define RPG_CLIENT_CHENLINGFESMODULE_LEAVESTAGE_OFFSET UNITYSDK_OFFSET(0xDD252F0)
#define RPG_CLIENT_CHENLINGFESMODULE_RESUMESTAGE_OFFSET UNITYSDK_OFFSET(0xDD25470)
#define RPG_CLIENT_CHENLINGFESMODULE_SENDINITPACKET_OFFSET UNITYSDK_OFFSET(0xDD256C0)
#define RPG_CLIENT_CHENLINGFESMODULE_DOSENDINITPACKET_OFFSET UNITYSDK_OFFSET(0xDD25A30)
#define RPG_CLIENT_CHENLINGFESMODULE_COLLECTUNLOCKSUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xDD25BA0)
#define RPG_CLIENT_CHENLINGFESMODULE_INITSTAGEDATA_OFFSET UNITYSDK_OFFSET(0xDD24270)
#define RPG_CLIENT_CHENLINGFESMODULE_ENSURESTAGEINSTANCE_OFFSET UNITYSDK_OFFSET(0xDD22E60)
#define RPG_CLIENT_CHENLINGFESMODULE_CLEARSTAGEINSTANCE_OFFSET UNITYSDK_OFFSET(0xDD23070)
#define RPG_CLIENT_CHENLINGFESMODULE_GETTIMELIMITREWARDID_OFFSET UNITYSDK_OFFSET(0xDD25ED0)
#define RPG_CLIENT_CHENLINGFESMODULE_GETRELATEDACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xDD25F30)
#define RPG_CLIENT_CHENLINGFESMODULE_GET_STAGEDATADICT_OFFSET UNITYSDK_OFFSET(0xDD25FF0)
#define RPG_CLIENT_CHENLINGFESMODULE_SET_STAGEDATADICT_OFFSET UNITYSDK_OFFSET(0xDD26000)
#define RPG_CLIENT_CHENLINGFESMODULE_GET_STAGEINSTANCE_OFFSET UNITYSDK_OFFSET(0xDD26010)
#define RPG_CLIENT_CHENLINGFESMODULE_SET_STAGEINSTANCE_OFFSET UNITYSDK_OFFSET(0xDD26020)
#define RPG_CLIENT_CHENLINGFESMODULE_GET_LASTSTAGESETTLERESULT_OFFSET UNITYSDK_OFFSET(0xDD26030)
#define RPG_CLIENT_CHENLINGFESMODULE_SET_LASTSTAGESETTLERESULT_OFFSET UNITYSDK_OFFSET(0xDD26040)
#define RPG_CLIENT_CHENLINGFESMODULE_GET_DEFAULTDISPLAYSTAGETYPE_OFFSET UNITYSDK_OFFSET(0xDD26050)
#define RPG_CLIENT_CHENLINGFESMODULE_SET_DEFAULTDISPLAYSTAGETYPE_OFFSET UNITYSDK_OFFSET(0xDD26060)
#define RPG_CLIENT_CHENLINGFESMODULE_RECORDDEFAULTDISPLAYSTAGETYPE_OFFSET UNITYSDK_OFFSET(0xDD23CB0)
#define RPG_CLIENT_CHENLINGFESMODULE_CONSUMEDEFAULTDISPLAYSTAGETYPE_OFFSET UNITYSDK_OFFSET(0xDD26070)
#define RPG_CLIENT_CHENLINGFESMODULE_SENDINITPACKET_B_19_0_OFFSET UNITYSDK_OFFSET(0xDD26170)

namespace RPG::Client {
namespace offsets {
struct ChenLingFesModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64023u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResumePromise = 0x10u;
    static constexpr ::std::size_t kField_m_StageDataDict_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StageInstance_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LastStageSettleResult_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DefaultDisplayStageType_k_u_BackingField = 0x30u;
    static constexpr ::std::uint32_t kStatic_ACTIVITY_ID = 0x5720u;
    static constexpr ::std::uint32_t kStatic_ACTIVITY_REWARD_ID = 0x5724u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD260C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDD26150u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDD22400u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetChenLingFesDataScRsp = 0xDD22880u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingFesLevelStartScRsp = 0xDD23280u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingFesLevelLeaveScRsp = 0xDD235D0u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingFesLevelResumeScRsp = 0xDD23730u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingFesLevelEndScRsp = 0xDD239A0u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingFesBusinessDayEndScRsp = 0xDD23D10u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingFesRaidKickedNotify = 0xDD23F50u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDD24140u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD24780u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_GetStageData = 0xDD230C0u;
    static constexpr ::std::uintptr_t kRva_RecordStageSeenUnlock = 0xDD24850u;
    static constexpr ::std::uintptr_t kRva_RecordStageSeenUnlock_2 = 0xDD24CB0u;
    static constexpr ::std::uintptr_t kRva_HasNewStageUnlock = 0xDD24D80u;
    static constexpr ::std::uintptr_t kRva_EnterStage = 0xDD24ED0u;
    static constexpr ::std::uintptr_t kRva_QuitStage = 0xDD25170u;
    static constexpr ::std::uintptr_t kRva_LeaveStage = 0xDD252F0u;
    static constexpr ::std::uintptr_t kRva_ResumeStage = 0xDD25470u;
    static constexpr ::std::uintptr_t kRva_m_SendInitPacket = 0xDD256C0u;
    static constexpr ::std::uintptr_t kRva_m_DoSendInitPacket = 0xDD25A30u;
    static constexpr ::std::uintptr_t kRva_m_CollectUnlockSubMissionIDs = 0xDD25BA0u;
    static constexpr ::std::uintptr_t kRva_m_InitStageData = 0xDD24270u;
    static constexpr ::std::uintptr_t kRva_m_EnsureStageInstance = 0xDD22E60u;
    static constexpr ::std::uintptr_t kRva_m_ClearStageInstance = 0xDD23070u;
    static constexpr ::std::uintptr_t kRva_GetTimeLimitRewardID = 0xDD25ED0u;
    static constexpr ::std::uintptr_t kRva_GetRelatedActivityData = 0xDD25F30u;
    static constexpr ::std::uintptr_t kRva_get_StageDataDict = 0xDD25FF0u;
    static constexpr ::std::uintptr_t kRva_set_StageDataDict = 0xDD26000u;
    static constexpr ::std::uintptr_t kRva_get_StageInstance = 0xDD26010u;
    static constexpr ::std::uintptr_t kRva_set_StageInstance = 0xDD26020u;
    static constexpr ::std::uintptr_t kRva_get_LastStageSettleResult = 0xDD26030u;
    static constexpr ::std::uintptr_t kRva_set_LastStageSettleResult = 0xDD26040u;
    static constexpr ::std::uintptr_t kRva_get_DefaultDisplayStageType = 0xDD26050u;
    static constexpr ::std::uintptr_t kRva_set_DefaultDisplayStageType = 0xDD26060u;
    static constexpr ::std::uintptr_t kRva_RecordDefaultDisplayStageType = 0xDD23CB0u;
    static constexpr ::std::uintptr_t kRva_ConsumeDefaultDisplayStageType = 0xDD26070u;
    static constexpr ::std::uintptr_t kRva_u_u_SendInitPacket_b_u_19_0 = 0xDD26170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesModule_TypeDefinitionIndex = 64023u;
#pragma pack(push, 1)
class ChenLingFesModule : public ::RPG::Client::BaseModule {
public:
    ::RPG::Client::Promises::Promise* m_ResumePromise; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingFesStageData*>* m_StageDataDict_k_u_BackingField; // 0x18
    ::RPG::Client::ChenLingFesStageInstance* m_StageInstance_k_u_BackingField; // 0x20
    ::DJDNEHAIMCA* m_LastStageSettleResult_k_u_BackingField; // 0x28
    ::std::uint8_t m_DefaultDisplayStageType_k_u_BackingField[0x8]; // 0x30 (opaque: System.Nullable<RPG.GameCore.LevelType>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_ACTIVITY_ID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesModule_TypeDefinitionIndex, 0x5720u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ACTIVITY_REWARD_ID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingFesModule_TypeDefinitionIndex, 0x5724u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD260C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDD26150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDD22400u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetChenLingFesDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetChenLingFesDataScRsp { static constexpr ::std::uintptr_t rva = 0xDD22880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetChenLingFesDataScRsp"; using Fn = Fn_m_OnGetChenLingFesDataScRsp; };
    ::System::Void m_OnGetChenLingFesDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_ONGETCHENLINGFESDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_ONGETCHENLINGFESDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChenLingFesLevelStartScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChenLingFesLevelStartScRsp { static constexpr ::std::uintptr_t rva = 0xDD23280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingFesLevelStartScRsp"; using Fn = Fn_m_OnChenLingFesLevelStartScRsp; };
    ::System::Void m_OnChenLingFesLevelStartScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESLEVELSTARTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESLEVELSTARTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChenLingFesLevelLeaveScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChenLingFesLevelLeaveScRsp { static constexpr ::std::uintptr_t rva = 0xDD235D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingFesLevelLeaveScRsp"; using Fn = Fn_m_OnChenLingFesLevelLeaveScRsp; };
    ::System::Void m_OnChenLingFesLevelLeaveScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESLEVELLEAVESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESLEVELLEAVESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChenLingFesLevelResumeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChenLingFesLevelResumeScRsp { static constexpr ::std::uintptr_t rva = 0xDD23730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingFesLevelResumeScRsp"; using Fn = Fn_m_OnChenLingFesLevelResumeScRsp; };
    ::System::Void m_OnChenLingFesLevelResumeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESLEVELRESUMESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESLEVELRESUMESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChenLingFesLevelEndScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChenLingFesLevelEndScRsp { static constexpr ::std::uintptr_t rva = 0xDD239A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingFesLevelEndScRsp"; using Fn = Fn_m_OnChenLingFesLevelEndScRsp; };
    ::System::Void m_OnChenLingFesLevelEndScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESLEVELENDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESLEVELENDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChenLingFesBusinessDayEndScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChenLingFesBusinessDayEndScRsp { static constexpr ::std::uintptr_t rva = 0xDD23D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingFesBusinessDayEndScRsp"; using Fn = Fn_m_OnChenLingFesBusinessDayEndScRsp; };
    ::System::Void m_OnChenLingFesBusinessDayEndScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESBUSINESSDAYENDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESBUSINESSDAYENDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChenLingFesRaidKickedNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChenLingFesRaidKickedNotify { static constexpr ::std::uintptr_t rva = 0xDD23F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingFesRaidKickedNotify"; using Fn = Fn_m_OnChenLingFesRaidKickedNotify; };
    ::System::Void m_OnChenLingFesRaidKickedNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESRAIDKICKEDNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_ONCHENLINGFESRAIDKICKEDNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDD24140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD24780u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetStageData = ::RPG::Client::ChenLingFesStageData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStageData { static constexpr ::std::uintptr_t rva = 0xDD230C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageData"; using Fn = Fn_GetStageData; };
    ::RPG::Client::ChenLingFesStageData* GetStageData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_GETSTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFesStageData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_GETSTAGEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordStageSeenUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordStageSeenUnlock { static constexpr ::std::uintptr_t rva = 0xDD24850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordStageSeenUnlock"; using Fn = Fn_RecordStageSeenUnlock; };
    ::System::Void RecordStageSeenUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_RECORDSTAGESEENUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_RECORDSTAGESEENUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordStageSeenUnlock_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordStageSeenUnlock_2 { static constexpr ::std::uintptr_t rva = 0xDD24CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordStageSeenUnlock"; using Fn = Fn_RecordStageSeenUnlock_2; };
    ::System::Void RecordStageSeenUnlock_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_RECORDSTAGESEENUNLOCK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_RECORDSTAGESEENUNLOCK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasNewStageUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasNewStageUnlock { static constexpr ::std::uintptr_t rva = 0xDD24D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNewStageUnlock"; using Fn = Fn_HasNewStageUnlock; };
    ::System::Boolean HasNewStageUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_HASNEWSTAGEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_HASNEWSTAGEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterStage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EnterStage { static constexpr ::std::uintptr_t rva = 0xDD24ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterStage"; using Fn = Fn_EnterStage; };
    ::System::Void EnterStage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_ENTERSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_ENTERSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_QuitStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QuitStage { static constexpr ::std::uintptr_t rva = 0xDD25170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuitStage"; using Fn = Fn_QuitStage; };
    ::System::Void QuitStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_QUITSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_QUITSTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LeaveStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LeaveStage { static constexpr ::std::uintptr_t rva = 0xDD252F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveStage"; using Fn = Fn_LeaveStage; };
    ::System::Void LeaveStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_LEAVESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_LEAVESTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeStage = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeStage { static constexpr ::std::uintptr_t rva = 0xDD25470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeStage"; using Fn = Fn_ResumeStage; };
    ::RPG::Client::Promises::IPromise* ResumeStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_RESUMESTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_RESUMESTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendInitPacket = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendInitPacket { static constexpr ::std::uintptr_t rva = 0xDD256C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendInitPacket"; using Fn = Fn_m_SendInitPacket; };
    ::System::Void m_SendInitPacket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_SENDINITPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_SENDINITPACKET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoSendInitPacket = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoSendInitPacket { static constexpr ::std::uintptr_t rva = 0xDD25A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoSendInitPacket"; using Fn = Fn_m_DoSendInitPacket; };
    ::System::Void m_DoSendInitPacket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_DOSENDINITPACKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_DOSENDINITPACKET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectUnlockSubMissionIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectUnlockSubMissionIDs { static constexpr ::std::uintptr_t rva = 0xDD25BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectUnlockSubMissionIDs"; using Fn = Fn_m_CollectUnlockSubMissionIDs; };
    ::Il2CppList<::System::UInt32>* m_CollectUnlockSubMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_COLLECTUNLOCKSUBMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_COLLECTUNLOCKSUBMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStageData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStageData { static constexpr ::std::uintptr_t rva = 0xDD24270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStageData"; using Fn = Fn_m_InitStageData; };
    ::System::Void m_InitStageData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_INITSTAGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_INITSTAGEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureStageInstance = ::RPG::Client::ChenLingFesStageInstance* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_EnsureStageInstance { static constexpr ::std::uintptr_t rva = 0xDD22E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureStageInstance"; using Fn = Fn_m_EnsureStageInstance; };
    ::RPG::Client::ChenLingFesStageInstance* m_EnsureStageInstance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_ENSURESTAGEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFesStageInstance* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_ENSURESTAGEINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearStageInstance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearStageInstance { static constexpr ::std::uintptr_t rva = 0xDD23070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearStageInstance"; using Fn = Fn_m_ClearStageInstance; };
    ::System::Void m_ClearStageInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_CLEARSTAGEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_CLEARSTAGEINSTANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeLimitRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeLimitRewardID { static constexpr ::std::uintptr_t rva = 0xDD25ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeLimitRewardID"; using Fn = Fn_GetTimeLimitRewardID; };
    ::System::UInt32 GetTimeLimitRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_GETTIMELIMITREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_GETTIMELIMITREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRelatedActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRelatedActivityData { static constexpr ::std::uintptr_t rva = 0xDD25F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelatedActivityData"; using Fn = Fn_GetRelatedActivityData; };
    ::RPG::Client::ActivityData* GetRelatedActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_GETRELATEDACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_GETRELATEDACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingFesStageData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageDataDict { static constexpr ::std::uintptr_t rva = 0xDD25FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageDataDict"; using Fn = Fn_get_StageDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingFesStageData*>* get_StageDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_GET_STAGEDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingFesStageData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_GET_STAGEDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingFesStageData*>*, const ::MethodInfo*);
    struct Hook_set_StageDataDict { static constexpr ::std::uintptr_t rva = 0xDD26000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageDataDict"; using Fn = Fn_set_StageDataDict; };
    ::System::Void set_StageDataDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingFesStageData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_SET_STAGEDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChenLingFesStageData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_SET_STAGEDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageInstance = ::RPG::Client::ChenLingFesStageInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageInstance { static constexpr ::std::uintptr_t rva = 0xDD26010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageInstance"; using Fn = Fn_get_StageInstance; };
    ::RPG::Client::ChenLingFesStageInstance* get_StageInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_GET_STAGEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFesStageInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_GET_STAGEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageInstance = ::System::Void (*)(void*, ::RPG::Client::ChenLingFesStageInstance*, const ::MethodInfo*);
    struct Hook_set_StageInstance { static constexpr ::std::uintptr_t rva = 0xDD26020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageInstance"; using Fn = Fn_set_StageInstance; };
    ::System::Void set_StageInstance(::RPG::Client::ChenLingFesStageInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_SET_STAGEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFesStageInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_SET_STAGEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastStageSettleResult = ::DJDNEHAIMCA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastStageSettleResult { static constexpr ::std::uintptr_t rva = 0xDD26030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastStageSettleResult"; using Fn = Fn_get_LastStageSettleResult; };
    ::DJDNEHAIMCA* get_LastStageSettleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_GET_LASTSTAGESETTLERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJDNEHAIMCA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_GET_LASTSTAGESETTLERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastStageSettleResult = ::System::Void (*)(void*, ::DJDNEHAIMCA*, const ::MethodInfo*);
    struct Hook_set_LastStageSettleResult { static constexpr ::std::uintptr_t rva = 0xDD26040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastStageSettleResult"; using Fn = Fn_set_LastStageSettleResult; };
    ::System::Void set_LastStageSettleResult(::DJDNEHAIMCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_SET_LASTSTAGESETTLERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJDNEHAIMCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_SET_LASTSTAGESETTLERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DefaultDisplayStageType = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultDisplayStageType { static constexpr ::std::uintptr_t rva = 0xDD26050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultDisplayStageType"; using Fn = Fn_get_DefaultDisplayStageType; };
    ::Il2CppObject* get_DefaultDisplayStageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_GET_DEFAULTDISPLAYSTAGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_GET_DEFAULTDISPLAYSTAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DefaultDisplayStageType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_DefaultDisplayStageType { static constexpr ::std::uintptr_t rva = 0xDD26060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultDisplayStageType"; using Fn = Fn_set_DefaultDisplayStageType; };
    ::System::Void set_DefaultDisplayStageType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_SET_DEFAULTDISPLAYSTAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_SET_DEFAULTDISPLAYSTAGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordDefaultDisplayStageType = ::System::Void (*)(void*, ::RPG::GameCore::LevelType, const ::MethodInfo*);
    struct Hook_RecordDefaultDisplayStageType { static constexpr ::std::uintptr_t rva = 0xDD23CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordDefaultDisplayStageType"; using Fn = Fn_RecordDefaultDisplayStageType; };
    ::System::Void RecordDefaultDisplayStageType(::RPG::GameCore::LevelType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_RECORDDEFAULTDISPLAYSTAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_RECORDDEFAULTDISPLAYSTAGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConsumeDefaultDisplayStageType = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ConsumeDefaultDisplayStageType { static constexpr ::std::uintptr_t rva = 0xDD26070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsumeDefaultDisplayStageType"; using Fn = Fn_ConsumeDefaultDisplayStageType; };
    ::Il2CppObject* ConsumeDefaultDisplayStageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_CONSUMEDEFAULTDISPLAYSTAGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_CONSUMEDEFAULTDISPLAYSTAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SendInitPacket_b_u_19_0 = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_u_u_SendInitPacket_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xDD26170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SendInitPacket>b__19_0"; using Fn = Fn_u_u_SendInitPacket_b_u_19_0; };
    ::System::Void u_u_SendInitPacket_b_u_19_0(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFESMODULE_SENDINITPACKET_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFESMODULE_SENDINITPACKET_B_19_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesModule) == 0x38, "ChenLingFesModule size mismatch");
static_assert(offsetof(ChenLingFesModule, m_ResumePromise) == 0x10, "ChenLingFesModule.m_ResumePromise offset mismatch");
static_assert(offsetof(ChenLingFesModule, m_StageDataDict_k_u_BackingField) == 0x18, "ChenLingFesModule.m_StageDataDict_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesModule, m_StageInstance_k_u_BackingField) == 0x20, "ChenLingFesModule.m_StageInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesModule, m_LastStageSettleResult_k_u_BackingField) == 0x28, "ChenLingFesModule.m_LastStageSettleResult_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesModule, m_DefaultDisplayStageType_k_u_BackingField) == 0x30, "ChenLingFesModule.m_DefaultDisplayStageType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
