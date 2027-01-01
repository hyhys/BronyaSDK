#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_PUNKLORDINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF219A70)
#define RPG_CLIENT_PUNKLORDINSTANCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF219C20)
#define RPG_CLIENT_PUNKLORDINSTANCE_REFRESHBATTLERECORD_OFFSET UNITYSDK_OFFSET(0xF219D80)
#define RPG_CLIENT_PUNKLORDINSTANCE_SETTLE_OFFSET UNITYSDK_OFFSET(0xF219E70)
#define RPG_CLIENT_PUNKLORDINSTANCE_SETENDDATETIME_OFFSET UNITYSDK_OFFSET(0xF21A0C0)
#define RPG_CLIENT_PUNKLORDINSTANCE_TIMEOUT_OFFSET UNITYSDK_OFFSET(0xF21A110)
#define RPG_CLIENT_PUNKLORDINSTANCE_KILLEDBYOTHERS_OFFSET UNITYSDK_OFFSET(0xF21A2D0)
#define RPG_CLIENT_PUNKLORDINSTANCE_DOSETTLE_OFFSET UNITYSDK_OFFSET(0xF219FE0)
#define RPG_CLIENT_PUNKLORDINSTANCE_DELAYSETTLE_OFFSET UNITYSDK_OFFSET(0xF21A080)
#define RPG_CLIENT_PUNKLORDINSTANCE_ONBATTLEPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xF21A510)
#define RPG_CLIENT_PUNKLORDINSTANCE_ONHIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xF21A560)
#define RPG_CLIENT_PUNKLORDINSTANCE_REFRESHBATTLERECORD_OFFSET_2 UNITYSDK_OFFSET(0xF219DD0)
#define RPG_CLIENT_PUNKLORDINSTANCE_NOTIFYPUNKLORDSCORERESULT_OFFSET UNITYSDK_OFFSET(0xF21A4C0)
#define RPG_CLIENT_PUNKLORDINSTANCE_ADDPUNKLORDINSTANCEHANDLER_OFFSET UNITYSDK_OFFSET(0xF219B10)
#define RPG_CLIENT_PUNKLORDINSTANCE_REMOVEPUNKLORDINSTANCEHANDLER_OFFSET UNITYSDK_OFFSET(0xF219C70)
#define RPG_CLIENT_PUNKLORDINSTANCE_SHOWPOWERATTACKTOAST_OFFSET UNITYSDK_OFFSET(0xF21A750)
#define RPG_CLIENT_PUNKLORDINSTANCE_GET_PUNKLORDDATAREF_OFFSET UNITYSDK_OFFSET(0xF21A8A0)
#define RPG_CLIENT_PUNKLORDINSTANCE_SET_PUNKLORDDATAREF_OFFSET UNITYSDK_OFFSET(0xF21A8B0)
#define RPG_CLIENT_PUNKLORDINSTANCE_GET_ISPOWERATTACK_OFFSET UNITYSDK_OFFSET(0xF21A8C0)
#define RPG_CLIENT_PUNKLORDINSTANCE_SET_ISPOWERATTACK_OFFSET UNITYSDK_OFFSET(0xF21A8D0)
#define RPG_CLIENT_PUNKLORDINSTANCE_GET_CURSETTLEDDAMAGE_OFFSET UNITYSDK_OFFSET(0xF21A8E0)
#define RPG_CLIENT_PUNKLORDINSTANCE_SET_CURSETTLEDDAMAGE_OFFSET UNITYSDK_OFFSET(0xF21A8F0)
#define RPG_CLIENT_PUNKLORDINSTANCE_GET_ENDDATETIME_OFFSET UNITYSDK_OFFSET(0xF21A900)
#define RPG_CLIENT_PUNKLORDINSTANCE_SET_ENDDATETIME_OFFSET UNITYSDK_OFFSET(0xF21A910)
#define RPG_CLIENT_PUNKLORDINSTANCE_GET_ISENTEREDBATTLE_OFFSET UNITYSDK_OFFSET(0xF21A920)

namespace RPG::Client {
namespace offsets {
struct PunkLordInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69888u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PunkLordDataRef_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsWaitDelaySettle = 0x18u;
    static constexpr ::std::size_t kField_m_IsEnteredBattle = 0x19u;
    static constexpr ::std::size_t kField_m_TextID_Time_Out = 0x20u;
    static constexpr ::std::size_t kField_m_EndDateTime_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CurSettledDamage_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsFirstEnterPunkLordMaze = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsSettled = 0x3Du;
    static constexpr ::std::size_t kField_m_IsPowerAttack_k_u_BackingField = 0x3Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF219A70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF219C20u;
    static constexpr ::std::uintptr_t kRva_RefreshBattleRecord = 0xF219D80u;
    static constexpr ::std::uintptr_t kRva_Settle = 0xF219E70u;
    static constexpr ::std::uintptr_t kRva_SetEndDateTime = 0xF21A0C0u;
    static constexpr ::std::uintptr_t kRva_TimeOut = 0xF21A110u;
    static constexpr ::std::uintptr_t kRva_KilledByOthers = 0xF21A2D0u;
    static constexpr ::std::uintptr_t kRva_m_DoSettle = 0xF219FE0u;
    static constexpr ::std::uintptr_t kRva_m_DelaySettle = 0xF21A080u;
    static constexpr ::std::uintptr_t kRva_m_OnBattlePhaseEntered = 0xF21A510u;
    static constexpr ::std::uintptr_t kRva_m_OnHideLoadingPage = 0xF21A560u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBattleRecord = 0xF219DD0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyPunkLordScoreResult = 0xF21A4C0u;
    static constexpr ::std::uintptr_t kRva_m_AddPunkLordInstanceHandler = 0xF219B10u;
    static constexpr ::std::uintptr_t kRva_m_RemovePunkLordInstanceHandler = 0xF219C70u;
    static constexpr ::std::uintptr_t kRva_m_ShowPowerAttackToast = 0xF21A750u;
    static constexpr ::std::uintptr_t kRva_get_PunkLordDataRef = 0xF21A8A0u;
    static constexpr ::std::uintptr_t kRva_set_PunkLordDataRef = 0xF21A8B0u;
    static constexpr ::std::uintptr_t kRva_get_IsPowerAttack = 0xF21A8C0u;
    static constexpr ::std::uintptr_t kRva_set_IsPowerAttack = 0xF21A8D0u;
    static constexpr ::std::uintptr_t kRva_get_CurSettledDamage = 0xF21A8E0u;
    static constexpr ::std::uintptr_t kRva_set_CurSettledDamage = 0xF21A8F0u;
    static constexpr ::std::uintptr_t kRva_get_EndDateTime = 0xF21A900u;
    static constexpr ::std::uintptr_t kRva_set_EndDateTime = 0xF21A910u;
    static constexpr ::std::uintptr_t kRva_get_IsEnteredBattle = 0xF21A920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PunkLordInstance_TypeDefinitionIndex = 69888u;
#pragma pack(push, 1)
class PunkLordInstance : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PunkLordInstance__u_u_c;
    ::RPG::Client::PunkLordData* m_PunkLordDataRef_k_u_BackingField; // 0x10
    ::System::Boolean m_IsWaitDelaySettle; // 0x18
    ::System::Boolean m_IsEnteredBattle; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::RPG::Client::TextID m_TextID_Time_Out; // 0x20
    ::RPG::Client::DateTimePro m_EndDateTime_k_u_BackingField; // 0x30
    ::System::UInt32 m_CurSettledDamage_k_u_BackingField; // 0x38
    ::System::Boolean m_IsFirstEnterPunkLordMaze; // 0x3C
    ::System::Boolean m_IsSettled; // 0x3D
    ::System::Boolean m_IsPowerAttack_k_u_BackingField; // 0x3E
    ::std::uint8_t _tail_pad_0x3F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PunkLordData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF219A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PunkLordData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PunkLordData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF219C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshBattleRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBattleRecord { static constexpr ::std::uintptr_t rva = 0xF219D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBattleRecord"; using Fn = Fn_RefreshBattleRecord; };
    ::System::Void RefreshBattleRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_REFRESHBATTLERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_REFRESHBATTLERECORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Settle = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Settle { static constexpr ::std::uintptr_t rva = 0xF219E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Settle"; using Fn = Fn_Settle; };
    ::System::Void Settle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_SETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_SETTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEndDateTime = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_SetEndDateTime { static constexpr ::std::uintptr_t rva = 0xF21A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEndDateTime"; using Fn = Fn_SetEndDateTime; };
    ::System::Void SetEndDateTime(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_SETENDDATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_SETENDDATETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TimeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TimeOut { static constexpr ::std::uintptr_t rva = 0xF21A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimeOut"; using Fn = Fn_TimeOut; };
    ::System::Void TimeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_TIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_TIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KilledByOthers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KilledByOthers { static constexpr ::std::uintptr_t rva = 0xF21A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KilledByOthers"; using Fn = Fn_KilledByOthers; };
    ::System::Void KilledByOthers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_KILLEDBYOTHERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_KILLEDBYOTHERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoSettle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoSettle { static constexpr ::std::uintptr_t rva = 0xF219FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoSettle"; using Fn = Fn_m_DoSettle; };
    ::System::Void m_DoSettle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_DOSETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_DOSETTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DelaySettle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DelaySettle { static constexpr ::std::uintptr_t rva = 0xF21A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DelaySettle"; using Fn = Fn_m_DelaySettle; };
    ::System::Void m_DelaySettle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_DELAYSETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_DELAYSETTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBattlePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattlePhaseEntered { static constexpr ::std::uintptr_t rva = 0xF21A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattlePhaseEntered"; using Fn = Fn_m_OnBattlePhaseEntered; };
    ::System::Void m_OnBattlePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_ONBATTLEPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_ONBATTLEPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHideLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideLoadingPage { static constexpr ::std::uintptr_t rva = 0xF21A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideLoadingPage"; using Fn = Fn_m_OnHideLoadingPage; };
    ::System::Void m_OnHideLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_ONHIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_ONHIDELOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshBattleRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBattleRecord { static constexpr ::std::uintptr_t rva = 0xF219DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBattleRecord"; using Fn = Fn_m_RefreshBattleRecord; };
    ::System::Void m_RefreshBattleRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_REFRESHBATTLERECORD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_REFRESHBATTLERECORD_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyPunkLordScoreResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifyPunkLordScoreResult { static constexpr ::std::uintptr_t rva = 0xF21A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyPunkLordScoreResult"; using Fn = Fn_m_NotifyPunkLordScoreResult; };
    ::System::Void m_NotifyPunkLordScoreResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_NOTIFYPUNKLORDSCORERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_NOTIFYPUNKLORDSCORERESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPunkLordInstanceHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPunkLordInstanceHandler { static constexpr ::std::uintptr_t rva = 0xF219B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddPunkLordInstanceHandler"; using Fn = Fn_m_AddPunkLordInstanceHandler; };
    ::System::Void m_AddPunkLordInstanceHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_ADDPUNKLORDINSTANCEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_ADDPUNKLORDINSTANCEHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemovePunkLordInstanceHandler = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemovePunkLordInstanceHandler { static constexpr ::std::uintptr_t rva = 0xF219C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemovePunkLordInstanceHandler"; using Fn = Fn_m_RemovePunkLordInstanceHandler; };
    ::System::Void m_RemovePunkLordInstanceHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_REMOVEPUNKLORDINSTANCEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_REMOVEPUNKLORDINSTANCEHANDLER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPowerAttackToast = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowPowerAttackToast { static constexpr ::std::uintptr_t rva = 0xF21A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowPowerAttackToast"; using Fn = Fn_m_ShowPowerAttackToast; };
    ::System::Void m_ShowPowerAttackToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_SHOWPOWERATTACKTOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_SHOWPOWERATTACKTOAST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PunkLordDataRef = ::RPG::Client::PunkLordData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PunkLordDataRef { static constexpr ::std::uintptr_t rva = 0xF21A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PunkLordDataRef"; using Fn = Fn_get_PunkLordDataRef; };
    ::RPG::Client::PunkLordData* get_PunkLordDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_GET_PUNKLORDDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PunkLordData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_GET_PUNKLORDDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PunkLordDataRef = ::System::Void (*)(void*, ::RPG::Client::PunkLordData*, const ::MethodInfo*);
    struct Hook_set_PunkLordDataRef { static constexpr ::std::uintptr_t rva = 0xF21A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PunkLordDataRef"; using Fn = Fn_set_PunkLordDataRef; };
    ::System::Void set_PunkLordDataRef(::RPG::Client::PunkLordData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_SET_PUNKLORDDATAREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PunkLordData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_SET_PUNKLORDDATAREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPowerAttack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPowerAttack { static constexpr ::std::uintptr_t rva = 0xF21A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPowerAttack"; using Fn = Fn_get_IsPowerAttack; };
    ::System::Boolean get_IsPowerAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_GET_ISPOWERATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_GET_ISPOWERATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPowerAttack = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPowerAttack { static constexpr ::std::uintptr_t rva = 0xF21A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPowerAttack"; using Fn = Fn_set_IsPowerAttack; };
    ::System::Void set_IsPowerAttack(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_SET_ISPOWERATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_SET_ISPOWERATTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurSettledDamage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSettledDamage { static constexpr ::std::uintptr_t rva = 0xF21A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSettledDamage"; using Fn = Fn_get_CurSettledDamage; };
    ::System::UInt32 get_CurSettledDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_GET_CURSETTLEDDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_GET_CURSETTLEDDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurSettledDamage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurSettledDamage { static constexpr ::std::uintptr_t rva = 0xF21A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurSettledDamage"; using Fn = Fn_set_CurSettledDamage; };
    ::System::Void set_CurSettledDamage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_SET_CURSETTLEDDAMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_SET_CURSETTLEDDAMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndDateTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndDateTime { static constexpr ::std::uintptr_t rva = 0xF21A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndDateTime"; using Fn = Fn_get_EndDateTime; };
    ::RPG::Client::DateTimePro get_EndDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_GET_ENDDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_GET_ENDDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndDateTime = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_set_EndDateTime { static constexpr ::std::uintptr_t rva = 0xF21A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndDateTime"; using Fn = Fn_set_EndDateTime; };
    ::System::Void set_EndDateTime(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_SET_ENDDATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_SET_ENDDATETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnteredBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnteredBattle { static constexpr ::std::uintptr_t rva = 0xF21A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnteredBattle"; using Fn = Fn_get_IsEnteredBattle; };
    ::System::Boolean get_IsEnteredBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDINSTANCE_GET_ISENTEREDBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDINSTANCE_GET_ISENTEREDBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PunkLordInstance) == 0x40, "PunkLordInstance size mismatch");
static_assert(offsetof(PunkLordInstance, m_PunkLordDataRef_k_u_BackingField) == 0x10, "PunkLordInstance.m_PunkLordDataRef_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordInstance, m_IsWaitDelaySettle) == 0x18, "PunkLordInstance.m_IsWaitDelaySettle offset mismatch");
static_assert(offsetof(PunkLordInstance, m_IsEnteredBattle) == 0x19, "PunkLordInstance.m_IsEnteredBattle offset mismatch");
static_assert(offsetof(PunkLordInstance, m_TextID_Time_Out) == 0x20, "PunkLordInstance.m_TextID_Time_Out offset mismatch");
static_assert(offsetof(PunkLordInstance, m_EndDateTime_k_u_BackingField) == 0x30, "PunkLordInstance.m_EndDateTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordInstance, m_CurSettledDamage_k_u_BackingField) == 0x38, "PunkLordInstance.m_CurSettledDamage_k_u_BackingField offset mismatch");
static_assert(offsetof(PunkLordInstance, m_IsFirstEnterPunkLordMaze) == 0x3C, "PunkLordInstance.m_IsFirstEnterPunkLordMaze offset mismatch");
static_assert(offsetof(PunkLordInstance, m_IsSettled) == 0x3D, "PunkLordInstance.m_IsSettled offset mismatch");
static_assert(offsetof(PunkLordInstance, m_IsPowerAttack_k_u_BackingField) == 0x3E, "PunkLordInstance.m_IsPowerAttack_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
