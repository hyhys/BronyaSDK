#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ij/IJGOMNMKCDJ.h"

#define RPG_CLIENT_BATTLEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDA48A50)
#define RPG_CLIENT_BATTLEMODULE_REQUESTCHECKCURBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xDA467A0)
#define RPG_CLIENT_BATTLEMODULE_CLEARRESULTINFO_OFFSET UNITYSDK_OFFSET(0xDA46880)
#define RPG_CLIENT_BATTLEMODULE_SETLOCALBATTLERESULTSTATUS_OFFSET UNITYSDK_OFFSET(0xDA469A0)
#define RPG_CLIENT_BATTLEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDA46AF0)
#define RPG_CLIENT_BATTLEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA46C80)
#define RPG_CLIENT_BATTLEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xDA46EB0)
#define RPG_CLIENT_BATTLEMODULE_ONQUITBATTLESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xDA47210)
#define RPG_CLIENT_BATTLEMODULE_ONPVEBATTLERESULTSCRSP_OFFSET UNITYSDK_OFFSET(0xDA47270)
#define RPG_CLIENT_BATTLEMODULE_ONBATTLEREPLAYSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xDA476C0)
#define RPG_CLIENT_BATTLEMODULE_ONBATTLERESULTAFTERPHASE_OFFSET UNITYSDK_OFFSET(0xDA47800)
#define RPG_CLIENT_BATTLEMODULE_ONHIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xDA47880)
#define RPG_CLIENT_BATTLEMODULE_ONFINISHREWARDTOAST_OFFSET UNITYSDK_OFFSET(0xDA47A00)
#define RPG_CLIENT_BATTLEMODULE_ONBATTLEPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xDA47A50)
#define RPG_CLIENT_BATTLEMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xDA47B30)
#define RPG_CLIENT_BATTLEMODULE_ONBATTLEGAMEMODESTATECHANGED_OFFSET UNITYSDK_OFFSET(0xDA47BA0)
#define RPG_CLIENT_BATTLEMODULE_ONGETCURBATTLEINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xDA47DC0)
#define RPG_CLIENT_BATTLEMODULE_SETBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xDA2E3B0)
#define RPG_CLIENT_BATTLEMODULE_GETBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xDA47FD0)
#define RPG_CLIENT_BATTLEMODULE_SETAETHERDIVIDEBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xDA2E410)
#define RPG_CLIENT_BATTLEMODULE_GETAETHERDIVIDEBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xDA48010)
#define RPG_CLIENT_BATTLEMODULE_GETCURRENTBATTLEID_OFFSET UNITYSDK_OFFSET(0xDA34D10)
#define RPG_CLIENT_BATTLEMODULE_HASBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xDA48050)
#define RPG_CLIENT_BATTLEMODULE_SETBATTLETARGETRECORD_OFFSET UNITYSDK_OFFSET(0xDA48100)
#define RPG_CLIENT_BATTLEMODULE_SETBATTLETARGETTITLE_OFFSET UNITYSDK_OFFSET(0xDA48170)
#define RPG_CLIENT_BATTLEMODULE_SETBATTLETARGETTITLE_OFFSET_2 UNITYSDK_OFFSET(0xDA481E0)
#define RPG_CLIENT_BATTLEMODULE_CLEARBATTLETARGETINFO_OFFSET UNITYSDK_OFFSET(0xDA47CF0)
#define RPG_CLIENT_BATTLEMODULE_RESTARTCURRENTBATTLE_OFFSET UNITYSDK_OFFSET(0xDA2CBA0)
#define RPG_CLIENT_BATTLEMODULE_SETBATTLEENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDA47C20)
#define RPG_CLIENT_BATTLEMODULE_GET_RESULTINFO_OFFSET UNITYSDK_OFFSET(0xDA48290)
#define RPG_CLIENT_BATTLEMODULE_GET_LOCALBATTLEENDSTATUS_OFFSET UNITYSDK_OFFSET(0xDA482D0)
#define RPG_CLIENT_BATTLEMODULE_SET_LOCALBATTLEENDSTATUS_OFFSET UNITYSDK_OFFSET(0xDA482E0)
#define RPG_CLIENT_BATTLEMODULE_GET_LASTBATTLESTART_OFFSET UNITYSDK_OFFSET(0xDA482F0)
#define RPG_CLIENT_BATTLEMODULE_SET_LASTBATTLESTART_OFFSET UNITYSDK_OFFSET(0xDA48300)
#define RPG_CLIENT_BATTLEMODULE_GET_LASTBATTLEEND_OFFSET UNITYSDK_OFFSET(0xDA48310)
#define RPG_CLIENT_BATTLEMODULE_SET_LASTBATTLEEND_OFFSET UNITYSDK_OFFSET(0xDA48320)
#define RPG_CLIENT_BATTLEMODULE_GET_LASTBATTLETIME_OFFSET UNITYSDK_OFFSET(0xDA48330)
#define RPG_CLIENT_BATTLEMODULE_GET_ISINBATTLE_OFFSET UNITYSDK_OFFSET(0xDA2AEB0)
#define RPG_CLIENT_BATTLEMODULE_GET_SHOULDTOASTCANCELBATTLE_OFFSET UNITYSDK_OFFSET(0xDA48380)
#define RPG_CLIENT_BATTLEMODULE_SET_SHOULDTOASTCANCELBATTLE_OFFSET UNITYSDK_OFFSET(0xDA48390)
#define RPG_CLIENT_BATTLEMODULE_GET_BATTLETARGETRECORD_OFFSET UNITYSDK_OFFSET(0xDA483A0)
#define RPG_CLIENT_BATTLEMODULE_GET_CHALLENGETARGETTITLE_OFFSET UNITYSDK_OFFSET(0xDA483E0)
#define RPG_CLIENT_BATTLEMODULE_GET_PASSTARGETTITLE_OFFSET UNITYSDK_OFFSET(0xDA48440)
#define RPG_CLIENT_BATTLEMODULE_GET_TRIGGERBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xDA484A0)
#define RPG_CLIENT_BATTLEMODULE_SET_TRIGGERBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xDA484B0)
#define RPG_CLIENT_BATTLEMODULE_GET_CANRESTARTBYTRIGGERBATTLE_OFFSET UNITYSDK_OFFSET(0xDA48790)
#define RPG_CLIENT_BATTLEMODULE_GET_DIABLEBATTLEGLOBALCONFIG_OFFSET UNITYSDK_OFFSET(0xDA48820)
#define RPG_CLIENT_BATTLEMODULE_GET_RESTARTOPTION_OFFSET UNITYSDK_OFFSET(0xDA48940)
#define RPG_CLIENT_BATTLEMODULE_GET_TRIGGETBATTLEEVENTID_OFFSET UNITYSDK_OFFSET(0xDA48A00)

namespace RPG::Client {
namespace offsets {
struct BattleModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65505u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurrentPunkLordReplay = 0x10u;
    static constexpr ::std::size_t kField_m_TriggerBattleInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BattleStartInfo = 0x20u;
    static constexpr ::std::size_t kField_m_BattleResultInfo = 0x28u;
    static constexpr ::std::size_t kField_LastBattleStatistic = 0x30u;
    static constexpr ::std::size_t kField_m_GameStartPreAction = 0x38u;
    static constexpr ::std::size_t kField_BattleInfo = 0x40u;
    static constexpr ::std::size_t kField_AetherDivideBattleInfo = 0x48u;
    static constexpr ::std::size_t kField_m_BattleTargetRecord = 0x50u;
    static constexpr ::std::size_t kField_CurrentPunkLordData = 0x58u;
    static constexpr ::std::size_t kField_m_LocalBattleEndStatus_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_LastBattleStart_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_ChallengeTargetTitle = 0x68u;
    static constexpr ::std::size_t kField_m_LastBattleEnd_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_InBattle = 0x7Cu;
    static constexpr ::std::size_t kField_m_ShouldToastCancelBattle_k_u_BackingField = 0x7Du;
    static constexpr ::std::size_t kField_m_PassTargetTitle = 0x80u;
    static constexpr ::std::uint32_t kStatic_ADVMapUseHLOD = 0x4620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA48A50u;
    static constexpr ::std::uintptr_t kRva_RequestCheckCurBattleInfo = 0xDA467A0u;
    static constexpr ::std::uintptr_t kRva_ClearResultInfo = 0xDA46880u;
    static constexpr ::std::uintptr_t kRva_SetLocalBattleResultStatus = 0xDA469A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDA46AF0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDA46C80u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xDA46EB0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnQuitBattleScNotify = 0xDA47210u;
    static constexpr ::std::uintptr_t kRva_m_OnPvebattleResultScRsp = 0xDA47270u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleReplayScNotify = 0xDA476C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleResultAfterPhase = 0xDA47800u;
    static constexpr ::std::uintptr_t kRva_m_OnHideLoadingPage = 0xDA47880u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishRewardToast = 0xDA47A00u;
    static constexpr ::std::uintptr_t kRva_m_OnBattlePhaseEntered = 0xDA47A50u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xDA47B30u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleGameModeStateChanged = 0xDA47BA0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetCurBattleInfoScRsp = 0xDA47DC0u;
    static constexpr ::std::uintptr_t kRva_SetBattleInfo = 0xDA2E3B0u;
    static constexpr ::std::uintptr_t kRva_GetBattleInfo = 0xDA47FD0u;
    static constexpr ::std::uintptr_t kRva_SetAetherDivideBattleInfo = 0xDA2E410u;
    static constexpr ::std::uintptr_t kRva_GetAetherDivideBattleInfo = 0xDA48010u;
    static constexpr ::std::uintptr_t kRva_GetCurrentBattleID = 0xDA34D10u;
    static constexpr ::std::uintptr_t kRva_HasBattleInfo = 0xDA48050u;
    static constexpr ::std::uintptr_t kRva_SetBattleTargetRecord = 0xDA48100u;
    static constexpr ::std::uintptr_t kRva_SetBattleTargetTitle = 0xDA48170u;
    static constexpr ::std::uintptr_t kRva_SetBattleTargetTitle_2 = 0xDA481E0u;
    static constexpr ::std::uintptr_t kRva_ClearBattleTargetInfo = 0xDA47CF0u;
    static constexpr ::std::uintptr_t kRva_RestartCurrentBattle = 0xDA2CBA0u;
    static constexpr ::std::uintptr_t kRva_SetBattleEndTimeStamp = 0xDA47C20u;
    static constexpr ::std::uintptr_t kRva_get_ResultInfo = 0xDA48290u;
    static constexpr ::std::uintptr_t kRva_get_LocalBattleEndStatus = 0xDA482D0u;
    static constexpr ::std::uintptr_t kRva_set_LocalBattleEndStatus = 0xDA482E0u;
    static constexpr ::std::uintptr_t kRva_get_LastBattleStart = 0xDA482F0u;
    static constexpr ::std::uintptr_t kRva_set_LastBattleStart = 0xDA48300u;
    static constexpr ::std::uintptr_t kRva_get_LastBattleEnd = 0xDA48310u;
    static constexpr ::std::uintptr_t kRva_set_LastBattleEnd = 0xDA48320u;
    static constexpr ::std::uintptr_t kRva_get_LastBattleTime = 0xDA48330u;
    static constexpr ::std::uintptr_t kRva_get_IsInBattle = 0xDA2AEB0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldToastCancelBattle = 0xDA48380u;
    static constexpr ::std::uintptr_t kRva_set_ShouldToastCancelBattle = 0xDA48390u;
    static constexpr ::std::uintptr_t kRva_get_BattleTargetRecord = 0xDA483A0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeTargetTitle = 0xDA483E0u;
    static constexpr ::std::uintptr_t kRva_get_PassTargetTitle = 0xDA48440u;
    static constexpr ::std::uintptr_t kRva_get_TriggerBattleInfo = 0xDA484A0u;
    static constexpr ::std::uintptr_t kRva_set_TriggerBattleInfo = 0xDA484B0u;
    static constexpr ::std::uintptr_t kRva_get_CanRestartByTriggerBattle = 0xDA48790u;
    static constexpr ::std::uintptr_t kRva_get_DiableBattleGlobalConfig = 0xDA48820u;
    static constexpr ::std::uintptr_t kRva_get_RestartOption = 0xDA48940u;
    static constexpr ::std::uintptr_t kRva_get_TriggetBattleEventID = 0xDA48A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleModule_TypeDefinitionIndex = 65505u;
#pragma pack(push, 1)
class BattleModule : public ::RPG::Client::BaseModule {
public:
    ::HNFFJNEKJHA* CurrentPunkLordReplay; // 0x10
    ::KJDMIECBFCJ* m_TriggerBattleInfo_k_u_BackingField; // 0x18
    ::IDGAPMOEHHJ* m_BattleStartInfo; // 0x20
    ::RPG::Client::BattleResultInfo* m_BattleResultInfo; // 0x28
    ::RPG::GameCore::PVEGameStatistics* LastBattleStatistic; // 0x30
    ::System::Action* m_GameStartPreAction; // 0x38
    ::NNPGLCGNICI* BattleInfo; // 0x40
    ::APHKOFKECCK* AetherDivideBattleInfo; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_BattleTargetRecord; // 0x50
    ::RPG::Client::PunkLordData* CurrentPunkLordData; // 0x58
    ::IJGOMNMKCDJ m_LocalBattleEndStatus_k_u_BackingField; // 0x60
    ::System::UInt32 m_LastBattleStart_k_u_BackingField; // 0x64
    ::RPG::Client::TextID m_ChallengeTargetTitle; // 0x68
    ::System::UInt32 m_LastBattleEnd_k_u_BackingField; // 0x78
    ::System::Boolean m_InBattle; // 0x7C
    ::System::Boolean m_ShouldToastCancelBattle_k_u_BackingField; // 0x7D
    ::std::uint8_t _pad_0x7E[0x2];
    ::RPG::Client::TextID m_PassTargetTitle; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_ADVMapUseHLOD() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BattleModule_TypeDefinitionIndex, 0x4620u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA48A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestCheckCurBattleInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestCheckCurBattleInfo { static constexpr ::std::uintptr_t rva = 0xDA467A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestCheckCurBattleInfo"; using Fn = Fn_RequestCheckCurBattleInfo; };
    ::System::Void RequestCheckCurBattleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_REQUESTCHECKCURBATTLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_REQUESTCHECKCURBATTLEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearResultInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearResultInfo { static constexpr ::std::uintptr_t rva = 0xDA46880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearResultInfo"; using Fn = Fn_ClearResultInfo; };
    ::System::Void ClearResultInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_CLEARRESULTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_CLEARRESULTINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLocalBattleResultStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLocalBattleResultStatus { static constexpr ::std::uintptr_t rva = 0xDA469A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalBattleResultStatus"; using Fn = Fn_SetLocalBattleResultStatus; };
    ::System::Void SetLocalBattleResultStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_SETLOCALBATTLERESULTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_SETLOCALBATTLERESULTSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDA46AF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDA46C80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xDA46EB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnQuitBattleScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQuitBattleScNotify { static constexpr ::std::uintptr_t rva = 0xDA47210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuitBattleScNotify"; using Fn = Fn_m_OnQuitBattleScNotify; };
    ::System::Void m_OnQuitBattleScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_ONQUITBATTLESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_ONQUITBATTLESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPvebattleResultScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPvebattleResultScRsp { static constexpr ::std::uintptr_t rva = 0xDA47270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPvebattleResultScRsp"; using Fn = Fn_m_OnPvebattleResultScRsp; };
    ::System::Void m_OnPvebattleResultScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_ONPVEBATTLERESULTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_ONPVEBATTLERESULTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnBattleReplayScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleReplayScNotify { static constexpr ::std::uintptr_t rva = 0xDA476C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleReplayScNotify"; using Fn = Fn_m_OnBattleReplayScNotify; };
    ::System::Void m_OnBattleReplayScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_ONBATTLEREPLAYSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_ONBATTLEREPLAYSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnBattleResultAfterPhase = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleResultAfterPhase { static constexpr ::std::uintptr_t rva = 0xDA47800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleResultAfterPhase"; using Fn = Fn_m_OnBattleResultAfterPhase; };
    ::System::Void m_OnBattleResultAfterPhase(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_ONBATTLERESULTAFTERPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_ONBATTLERESULTAFTERPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHideLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideLoadingPage { static constexpr ::std::uintptr_t rva = 0xDA47880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideLoadingPage"; using Fn = Fn_m_OnHideLoadingPage; };
    ::System::Void m_OnHideLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_ONHIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_ONHIDELOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinishRewardToast = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishRewardToast { static constexpr ::std::uintptr_t rva = 0xDA47A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishRewardToast"; using Fn = Fn_m_OnFinishRewardToast; };
    ::System::Void m_OnFinishRewardToast(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_ONFINISHREWARDTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_ONFINISHREWARDTOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattlePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattlePhaseEntered { static constexpr ::std::uintptr_t rva = 0xDA47A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattlePhaseEntered"; using Fn = Fn_m_OnBattlePhaseEntered; };
    ::System::Void m_OnBattlePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_ONBATTLEPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_ONBATTLEPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xDA47B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleGameModeStateChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleGameModeStateChanged { static constexpr ::std::uintptr_t rva = 0xDA47BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleGameModeStateChanged"; using Fn = Fn_m_OnBattleGameModeStateChanged; };
    ::System::Void m_OnBattleGameModeStateChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_ONBATTLEGAMEMODESTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_ONBATTLEGAMEMODESTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetCurBattleInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetCurBattleInfoScRsp { static constexpr ::std::uintptr_t rva = 0xDA47DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetCurBattleInfoScRsp"; using Fn = Fn_m_OnGetCurBattleInfoScRsp; };
    ::System::Void m_OnGetCurBattleInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_ONGETCURBATTLEINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_ONGETCURBATTLEINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBattleInfo = ::System::Void (*)(void*, ::NNPGLCGNICI*, const ::MethodInfo*);
    struct Hook_SetBattleInfo { static constexpr ::std::uintptr_t rva = 0xDA2E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleInfo"; using Fn = Fn_SetBattleInfo; };
    ::System::Void SetBattleInfo(::NNPGLCGNICI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_SETBATTLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNPGLCGNICI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_SETBATTLEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBattleInfo = ::NNPGLCGNICI* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleInfo { static constexpr ::std::uintptr_t rva = 0xDA47FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleInfo"; using Fn = Fn_GetBattleInfo; };
    ::NNPGLCGNICI* GetBattleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GETBATTLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNPGLCGNICI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GETBATTLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAetherDivideBattleInfo = ::System::Void (*)(void*, ::APHKOFKECCK*, const ::MethodInfo*);
    struct Hook_SetAetherDivideBattleInfo { static constexpr ::std::uintptr_t rva = 0xDA2E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAetherDivideBattleInfo"; using Fn = Fn_SetAetherDivideBattleInfo; };
    ::System::Void SetAetherDivideBattleInfo(::APHKOFKECCK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_SETAETHERDIVIDEBATTLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APHKOFKECCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_SETAETHERDIVIDEBATTLEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAetherDivideBattleInfo = ::APHKOFKECCK* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAetherDivideBattleInfo { static constexpr ::std::uintptr_t rva = 0xDA48010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAetherDivideBattleInfo"; using Fn = Fn_GetAetherDivideBattleInfo; };
    ::APHKOFKECCK* GetAetherDivideBattleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GETAETHERDIVIDEBATTLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APHKOFKECCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GETAETHERDIVIDEBATTLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentBattleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentBattleID { static constexpr ::std::uintptr_t rva = 0xDA34D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentBattleID"; using Fn = Fn_GetCurrentBattleID; };
    ::System::UInt32 GetCurrentBattleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GETCURRENTBATTLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GETCURRENTBATTLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasBattleInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasBattleInfo { static constexpr ::std::uintptr_t rva = 0xDA48050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasBattleInfo"; using Fn = Fn_HasBattleInfo; };
    ::System::Boolean HasBattleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_HASBATTLEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_HASBATTLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBattleTargetRecord = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBattleTargetRecord { static constexpr ::std::uintptr_t rva = 0xDA48100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleTargetRecord"; using Fn = Fn_SetBattleTargetRecord; };
    ::System::Void SetBattleTargetRecord(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_SETBATTLETARGETRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_SETBATTLETARGETRECORD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBattleTargetTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetBattleTargetTitle { static constexpr ::std::uintptr_t rva = 0xDA48170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleTargetTitle"; using Fn = Fn_SetBattleTargetTitle; };
    ::System::Void SetBattleTargetTitle(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_SETBATTLETARGETTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_SETBATTLETARGETTITLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBattleTargetTitle_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetBattleTargetTitle_2 { static constexpr ::std::uintptr_t rva = 0xDA481E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleTargetTitle"; using Fn = Fn_SetBattleTargetTitle_2; };
    ::System::Void SetBattleTargetTitle_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_SETBATTLETARGETTITLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_SETBATTLETARGETTITLE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearBattleTargetInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBattleTargetInfo { static constexpr ::std::uintptr_t rva = 0xDA47CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBattleTargetInfo"; using Fn = Fn_ClearBattleTargetInfo; };
    ::System::Void ClearBattleTargetInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_CLEARBATTLETARGETINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_CLEARBATTLETARGETINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RestartCurrentBattle = ::System::Boolean (*)(void*, ::CJLFDFFBOHM, const ::MethodInfo*);
    struct Hook_RestartCurrentBattle { static constexpr ::std::uintptr_t rva = 0xDA2CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartCurrentBattle"; using Fn = Fn_RestartCurrentBattle; };
    ::System::Boolean RestartCurrentBattle(::CJLFDFFBOHM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_RESTARTCURRENTBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CJLFDFFBOHM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_RESTARTCURRENTBATTLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBattleEndTimeStamp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetBattleEndTimeStamp { static constexpr ::std::uintptr_t rva = 0xDA47C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattleEndTimeStamp"; using Fn = Fn_SetBattleEndTimeStamp; };
    ::System::Void SetBattleEndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_SETBATTLEENDTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_SETBATTLEENDTIMESTAMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResultInfo = ::RPG::Client::BattleResultInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultInfo { static constexpr ::std::uintptr_t rva = 0xDA48290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultInfo"; using Fn = Fn_get_ResultInfo; };
    ::RPG::Client::BattleResultInfo* get_ResultInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GET_RESULTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleResultInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GET_RESULTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LocalBattleEndStatus = ::IJGOMNMKCDJ (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalBattleEndStatus { static constexpr ::std::uintptr_t rva = 0xDA482D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalBattleEndStatus"; using Fn = Fn_get_LocalBattleEndStatus; };
    ::IJGOMNMKCDJ get_LocalBattleEndStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GET_LOCALBATTLEENDSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IJGOMNMKCDJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GET_LOCALBATTLEENDSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalBattleEndStatus = ::System::Void (*)(void*, ::IJGOMNMKCDJ, const ::MethodInfo*);
    struct Hook_set_LocalBattleEndStatus { static constexpr ::std::uintptr_t rva = 0xDA482E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalBattleEndStatus"; using Fn = Fn_set_LocalBattleEndStatus; };
    ::System::Void set_LocalBattleEndStatus(::IJGOMNMKCDJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_SET_LOCALBATTLEENDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJGOMNMKCDJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_SET_LOCALBATTLEENDSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastBattleStart = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastBattleStart { static constexpr ::std::uintptr_t rva = 0xDA482F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastBattleStart"; using Fn = Fn_get_LastBattleStart; };
    ::System::UInt32 get_LastBattleStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GET_LASTBATTLESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GET_LASTBATTLESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastBattleStart = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastBattleStart { static constexpr ::std::uintptr_t rva = 0xDA48300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastBattleStart"; using Fn = Fn_set_LastBattleStart; };
    ::System::Void set_LastBattleStart(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_SET_LASTBATTLESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_SET_LASTBATTLESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastBattleEnd = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastBattleEnd { static constexpr ::std::uintptr_t rva = 0xDA48310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastBattleEnd"; using Fn = Fn_get_LastBattleEnd; };
    ::System::UInt32 get_LastBattleEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GET_LASTBATTLEEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GET_LASTBATTLEEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastBattleEnd = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastBattleEnd { static constexpr ::std::uintptr_t rva = 0xDA48320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastBattleEnd"; using Fn = Fn_set_LastBattleEnd; };
    ::System::Void set_LastBattleEnd(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_SET_LASTBATTLEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_SET_LASTBATTLEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastBattleTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastBattleTime { static constexpr ::std::uintptr_t rva = 0xDA48330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastBattleTime"; using Fn = Fn_get_LastBattleTime; };
    ::System::UInt32 get_LastBattleTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GET_LASTBATTLETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GET_LASTBATTLETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInBattle { static constexpr ::std::uintptr_t rva = 0xDA2AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInBattle"; using Fn = Fn_get_IsInBattle; };
    ::System::Boolean get_IsInBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GET_ISINBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GET_ISINBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldToastCancelBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldToastCancelBattle { static constexpr ::std::uintptr_t rva = 0xDA48380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldToastCancelBattle"; using Fn = Fn_get_ShouldToastCancelBattle; };
    ::System::Boolean get_ShouldToastCancelBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GET_SHOULDTOASTCANCELBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GET_SHOULDTOASTCANCELBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldToastCancelBattle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldToastCancelBattle { static constexpr ::std::uintptr_t rva = 0xDA48390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldToastCancelBattle"; using Fn = Fn_set_ShouldToastCancelBattle; };
    ::System::Void set_ShouldToastCancelBattle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_SET_SHOULDTOASTCANCELBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_SET_SHOULDTOASTCANCELBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleTargetRecord = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleTargetRecord { static constexpr ::std::uintptr_t rva = 0xDA483A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleTargetRecord"; using Fn = Fn_get_BattleTargetRecord; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_BattleTargetRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GET_BATTLETARGETRECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GET_BATTLETARGETRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeTargetTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeTargetTitle { static constexpr ::std::uintptr_t rva = 0xDA483E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeTargetTitle"; using Fn = Fn_get_ChallengeTargetTitle; };
    ::RPG::Client::TextID get_ChallengeTargetTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GET_CHALLENGETARGETTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GET_CHALLENGETARGETTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassTargetTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassTargetTitle { static constexpr ::std::uintptr_t rva = 0xDA48440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassTargetTitle"; using Fn = Fn_get_PassTargetTitle; };
    ::RPG::Client::TextID get_PassTargetTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GET_PASSTARGETTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GET_PASSTARGETTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriggerBattleInfo = ::KJDMIECBFCJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerBattleInfo { static constexpr ::std::uintptr_t rva = 0xDA484A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerBattleInfo"; using Fn = Fn_get_TriggerBattleInfo; };
    ::KJDMIECBFCJ* get_TriggerBattleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GET_TRIGGERBATTLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJDMIECBFCJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GET_TRIGGERBATTLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerBattleInfo = ::System::Void (*)(void*, ::KJDMIECBFCJ*, const ::MethodInfo*);
    struct Hook_set_TriggerBattleInfo { static constexpr ::std::uintptr_t rva = 0xDA484B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerBattleInfo"; using Fn = Fn_set_TriggerBattleInfo; };
    ::System::Void set_TriggerBattleInfo(::KJDMIECBFCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_SET_TRIGGERBATTLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDMIECBFCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_SET_TRIGGERBATTLEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanRestartByTriggerBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRestartByTriggerBattle { static constexpr ::std::uintptr_t rva = 0xDA48790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRestartByTriggerBattle"; using Fn = Fn_get_CanRestartByTriggerBattle; };
    ::System::Boolean get_CanRestartByTriggerBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GET_CANRESTARTBYTRIGGERBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GET_CANRESTARTBYTRIGGERBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiableBattleGlobalConfig = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiableBattleGlobalConfig { static constexpr ::std::uintptr_t rva = 0xDA48820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiableBattleGlobalConfig"; using Fn = Fn_get_DiableBattleGlobalConfig; };
    ::System::Boolean get_DiableBattleGlobalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GET_DIABLEBATTLEGLOBALCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GET_DIABLEBATTLEGLOBALCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RestartOption = ::RPG::Client::BattleResultProcess__RestartOption (*)(void*, const ::MethodInfo*);
    struct Hook_get_RestartOption { static constexpr ::std::uintptr_t rva = 0xDA48940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RestartOption"; using Fn = Fn_get_RestartOption; };
    ::RPG::Client::BattleResultProcess__RestartOption get_RestartOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GET_RESTARTOPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleResultProcess__RestartOption (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GET_RESTARTOPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriggetBattleEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggetBattleEventID { static constexpr ::std::uintptr_t rva = 0xDA48A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggetBattleEventID"; using Fn = Fn_get_TriggetBattleEventID; };
    ::System::UInt32 get_TriggetBattleEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMODULE_GET_TRIGGETBATTLEEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMODULE_GET_TRIGGETBATTLEEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleModule) == 0x90, "BattleModule size mismatch");
static_assert(offsetof(BattleModule, CurrentPunkLordReplay) == 0x10, "BattleModule.CurrentPunkLordReplay offset mismatch");
static_assert(offsetof(BattleModule, m_TriggerBattleInfo_k_u_BackingField) == 0x18, "BattleModule.m_TriggerBattleInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleModule, m_BattleStartInfo) == 0x20, "BattleModule.m_BattleStartInfo offset mismatch");
static_assert(offsetof(BattleModule, m_BattleResultInfo) == 0x28, "BattleModule.m_BattleResultInfo offset mismatch");
static_assert(offsetof(BattleModule, LastBattleStatistic) == 0x30, "BattleModule.LastBattleStatistic offset mismatch");
static_assert(offsetof(BattleModule, m_GameStartPreAction) == 0x38, "BattleModule.m_GameStartPreAction offset mismatch");
static_assert(offsetof(BattleModule, BattleInfo) == 0x40, "BattleModule.BattleInfo offset mismatch");
static_assert(offsetof(BattleModule, AetherDivideBattleInfo) == 0x48, "BattleModule.AetherDivideBattleInfo offset mismatch");
static_assert(offsetof(BattleModule, m_BattleTargetRecord) == 0x50, "BattleModule.m_BattleTargetRecord offset mismatch");
static_assert(offsetof(BattleModule, CurrentPunkLordData) == 0x58, "BattleModule.CurrentPunkLordData offset mismatch");
static_assert(offsetof(BattleModule, m_LocalBattleEndStatus_k_u_BackingField) == 0x60, "BattleModule.m_LocalBattleEndStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleModule, m_LastBattleStart_k_u_BackingField) == 0x64, "BattleModule.m_LastBattleStart_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleModule, m_ChallengeTargetTitle) == 0x68, "BattleModule.m_ChallengeTargetTitle offset mismatch");
static_assert(offsetof(BattleModule, m_LastBattleEnd_k_u_BackingField) == 0x78, "BattleModule.m_LastBattleEnd_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleModule, m_InBattle) == 0x7C, "BattleModule.m_InBattle offset mismatch");
static_assert(offsetof(BattleModule, m_ShouldToastCancelBattle_k_u_BackingField) == 0x7D, "BattleModule.m_ShouldToastCancelBattle_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleModule, m_PassTargetTitle) == 0x80, "BattleModule.m_PassTargetTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
