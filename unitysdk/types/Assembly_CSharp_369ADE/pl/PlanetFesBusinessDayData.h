#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF98560)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCEVENTINFO_OFFSET UNITYSDK_OFFSET(0xEF95080)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCEVENTHISTORY_OFFSET UNITYSDK_OFFSET(0xEF951E0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GETEVENTBYTYPE_OFFSET UNITYSDK_OFFSET(0xEF956E0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYAPPEAREVENT_OFFSET UNITYSDK_OFFSET(0xEF957C0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYDISAPPEAREVENT_OFFSET UNITYSDK_OFFSET(0xEF958C0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_INITEVENTS_OFFSET UNITYSDK_OFFSET(0xEF959C0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CLEAREVENTDATA_OFFSET UNITYSDK_OFFSET(0xEF95D10)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCALLEVENTINFO_OFFSET UNITYSDK_OFFSET(0xEF95E50)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_FINDEVENTINFO_OFFSET UNITYSDK_OFFSET(0xEF964E0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCSINGLEEVENTINFO_OFFSET UNITYSDK_OFFSET(0xEF950E0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_DISPOSEEVENTS_OFFSET UNITYSDK_OFFSET(0xEF96D60)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_CUREVENTCOUNT_OFFSET UNITYSDK_OFFSET(0xEF96E00)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_TOTALEVENTCOUNT_OFFSET UNITYSDK_OFFSET(0xEF96F80)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_EVENTPROGRESS_OFFSET UNITYSDK_OFFSET(0xEF97100)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ISFINISHEDALLEVENT_OFFSET UNITYSDK_OFFSET(0xEF97170)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_EVENTDATADICT_OFFSET UNITYSDK_OFFSET(0xEF971D0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_EVENTDATADICT_OFFSET UNITYSDK_OFFSET(0xEF971E0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYADDTIMERBYTYPE_OFFSET UNITYSDK_OFFSET(0xEF96AC0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CLEARTIMERBYTYPE_OFFSET UNITYSDK_OFFSET(0xEF96A30)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CLEAREVENTREFRESHTIMERS_OFFSET UNITYSDK_OFFSET(0xEF972F0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TICKGAMEPLAYEVENTREFRESH_OFFSET UNITYSDK_OFFSET(0xEF97380)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYAUTOADDEVENTREFRESHTIMERS_OFFSET UNITYSDK_OFFSET(0xEF97410)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CREATETIMER_OFFSET UNITYSDK_OFFSET(0xEF971F0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TICKEVENTREFRESHTIMERS_OFFSET UNITYSDK_OFFSET(0xEF974A0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CHECKANDDISPATCHREFRESH_OFFSET UNITYSDK_OFFSET(0xEF97610)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYREFRESHEVENT_OFFSET UNITYSDK_OFFSET(0xEF97AC0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCHISTORYSTATISTICS_OFFSET UNITYSDK_OFFSET(0xEF97C30)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_DISPOSEHISTORYINFO_OFFSET UNITYSDK_OFFSET(0xEF982F0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_BUSINESSDAYHISTORYDATADICT_OFFSET UNITYSDK_OFFSET(0xEF98390)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_BUSINESSDAYHISTORYDATADICT_OFFSET UNITYSDK_OFFSET(0xEF983A0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CREATEEMPTY_OFFSET UNITYSDK_OFFSET(0xEF983B0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEF986C0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SETONSTARTGUARD_OFFSET UNITYSDK_OFFSET(0xEF98790)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_ONSTART_OFFSET UNITYSDK_OFFSET(0xEF987E0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_ONFINISH_OFFSET UNITYSDK_OFFSET(0xEF98850)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYENTERNEXTDAY_OFFSET UNITYSDK_OFFSET(0xEF988C0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xEF98C50)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCOUTERINFO_OFFSET UNITYSDK_OFFSET(0xEF98D80)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCTOTALCOINCHANGE_OFFSET UNITYSDK_OFFSET(0xEF98DF0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_BUSINESSDAY_OFFSET UNITYSDK_OFFSET(0xEF98EC0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_BUSINESSDAY_OFFSET UNITYSDK_OFFSET(0xEF98ED0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ISFILLEDDATA_OFFSET UNITYSDK_OFFSET(0xEF98EE0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_ISFILLEDDATA_OFFSET UNITYSDK_OFFSET(0xEF98EF0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xEF98F00)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xEF98F10)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ISINFINITE_OFFSET UNITYSDK_OFFSET(0xEF98F20)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_ISINFINITE_OFFSET UNITYSDK_OFFSET(0xEF98F30)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_TOTALCOIN_OFFSET UNITYSDK_OFFSET(0xEF98F40)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_TOTALCOIN_OFFSET UNITYSDK_OFFSET(0xEF98F50)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_STARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xEF98F60)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_STARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xEF98F70)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ISTUTORIALBUSINESSDAY_OFFSET UNITYSDK_OFFSET(0xEF98F80)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ONSTARTGUARD_OFFSET UNITYSDK_OFFSET(0xEF98FE0)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_ONSTARTGUARD_OFFSET UNITYSDK_OFFSET(0xEF98FF0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesBusinessDayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69690u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TotalCoin_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EventRefreshTimer = 0x20u;
    static constexpr ::std::size_t kField_m_BusinessDayHistoryDataDict_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EventDataDict_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_StartTimeStamp_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_BusinessDay_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsFilledData_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x45u;
    static constexpr ::std::size_t kField_m_OnStartGuard_k_u_BackingField = 0x46u;
    static constexpr ::std::size_t kField_m_IsInfinite_k_u_BackingField = 0x47u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF98560u;
    static constexpr ::std::uintptr_t kRva_SyncEventInfo = 0xEF95080u;
    static constexpr ::std::uintptr_t kRva_SyncEventHistory = 0xEF951E0u;
    static constexpr ::std::uintptr_t kRva_GetEventByType = 0xEF956E0u;
    static constexpr ::std::uintptr_t kRva_TryAppearEvent = 0xEF957C0u;
    static constexpr ::std::uintptr_t kRva_TryDisappearEvent = 0xEF958C0u;
    static constexpr ::std::uintptr_t kRva_m_InitEvents = 0xEF959C0u;
    static constexpr ::std::uintptr_t kRva_m_ClearEventData = 0xEF95D10u;
    static constexpr ::std::uintptr_t kRva_m_SyncAllEventInfo = 0xEF95E50u;
    static constexpr ::std::uintptr_t kRva_m_FindEventInfo = 0xEF964E0u;
    static constexpr ::std::uintptr_t kRva_m_SyncSingleEventInfo = 0xEF950E0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeEvents = 0xEF96D60u;
    static constexpr ::std::uintptr_t kRva_get_CurEventCount = 0xEF96E00u;
    static constexpr ::std::uintptr_t kRva_get_TotalEventCount = 0xEF96F80u;
    static constexpr ::std::uintptr_t kRva_get_EventProgress = 0xEF97100u;
    static constexpr ::std::uintptr_t kRva_get_IsFinishedAllEvent = 0xEF97170u;
    static constexpr ::std::uintptr_t kRva_get_EventDataDict = 0xEF971D0u;
    static constexpr ::std::uintptr_t kRva_set_EventDataDict = 0xEF971E0u;
    static constexpr ::std::uintptr_t kRva_TryAddTimerByType = 0xEF96AC0u;
    static constexpr ::std::uintptr_t kRva_ClearTimerByType = 0xEF96A30u;
    static constexpr ::std::uintptr_t kRva_ClearEventRefreshTimers = 0xEF972F0u;
    static constexpr ::std::uintptr_t kRva_TickGamePlayEventRefresh = 0xEF97380u;
    static constexpr ::std::uintptr_t kRva_m_TryAutoAddEventRefreshTimers = 0xEF97410u;
    static constexpr ::std::uintptr_t kRva_m_CreateTimer = 0xEF971F0u;
    static constexpr ::std::uintptr_t kRva_m_TickEventRefreshTimers = 0xEF974A0u;
    static constexpr ::std::uintptr_t kRva_m_CheckAndDispatchRefresh = 0xEF97610u;
    static constexpr ::std::uintptr_t kRva_m_TryRefreshEvent = 0xEF97AC0u;
    static constexpr ::std::uintptr_t kRva_SyncHistoryStatistics = 0xEF97C30u;
    static constexpr ::std::uintptr_t kRva_m_DisposeHistoryInfo = 0xEF982F0u;
    static constexpr ::std::uintptr_t kRva_get_BusinessDayHistoryDataDict = 0xEF98390u;
    static constexpr ::std::uintptr_t kRva_set_BusinessDayHistoryDataDict = 0xEF983A0u;
    static constexpr ::std::uintptr_t kRva_CreateEmpty = 0xEF983B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEF986C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SetOnStartGuard = 0xEF98790u;
    static constexpr ::std::uintptr_t kRva_OnStart = 0xEF987E0u;
    static constexpr ::std::uintptr_t kRva_OnFinish = 0xEF98850u;
    static constexpr ::std::uintptr_t kRva_TryEnterNextDay = 0xEF988C0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEF98C50u;
    static constexpr ::std::uintptr_t kRva_SyncOuterInfo = 0xEF98D80u;
    static constexpr ::std::uintptr_t kRva_SyncTotalCoinChange = 0xEF98DF0u;
    static constexpr ::std::uintptr_t kRva_get_BusinessDay = 0xEF98EC0u;
    static constexpr ::std::uintptr_t kRva_set_BusinessDay = 0xEF98ED0u;
    static constexpr ::std::uintptr_t kRva_get_IsFilledData = 0xEF98EE0u;
    static constexpr ::std::uintptr_t kRva_set_IsFilledData = 0xEF98EF0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xEF98F00u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xEF98F10u;
    static constexpr ::std::uintptr_t kRva_get_IsInfinite = 0xEF98F20u;
    static constexpr ::std::uintptr_t kRva_set_IsInfinite = 0xEF98F30u;
    static constexpr ::std::uintptr_t kRva_get_TotalCoin = 0xEF98F40u;
    static constexpr ::std::uintptr_t kRva_set_TotalCoin = 0xEF98F50u;
    static constexpr ::std::uintptr_t kRva_get_StartTimeStamp = 0xEF98F60u;
    static constexpr ::std::uintptr_t kRva_set_StartTimeStamp = 0xEF98F70u;
    static constexpr ::std::uintptr_t kRva_get_IsTutorialBusinessDay = 0xEF98F80u;
    static constexpr ::std::uintptr_t kRva_get_OnStartGuard = 0xEF98FE0u;
    static constexpr ::std::uintptr_t kRva_set_OnStartGuard = 0xEF98FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesBusinessDayData_TypeDefinitionIndex = 69690u;
#pragma pack(push, 1)
class PlanetFesBusinessDayData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PlanetFesBusinessDayData__u_u_c;
    ::System::Numerics::BigInteger m_TotalCoin_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::PlanetFesEventType, ::KNKPLOGICFO*>* m_EventRefreshTimer; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesBusinessDayHistoryData*>* m_BusinessDayHistoryDataDict_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::RPG::GameCore::PlanetFesEventType, ::RPG::Client::PlanetFesEventDataBase*>* m_EventDataDict_k_u_BackingField; // 0x30
    ::System::Int64 m_StartTimeStamp_k_u_BackingField; // 0x38
    ::System::UInt32 m_BusinessDay_k_u_BackingField; // 0x40
    ::System::Boolean m_IsFilledData_k_u_BackingField; // 0x44
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x45
    ::System::Boolean m_OnStartGuard_k_u_BackingField; // 0x46
    ::System::Boolean m_IsInfinite_k_u_BackingField; // 0x47
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF98560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncEventInfo = ::System::Void (*)(void*, ::OJHHACMHFKA*, const ::MethodInfo*);
    struct Hook_SyncEventInfo { static constexpr ::std::uintptr_t rva = 0xEF95080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncEventInfo"; using Fn = Fn_SyncEventInfo; };
    ::System::Void SyncEventInfo(::OJHHACMHFKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCEVENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJHHACMHFKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCEVENTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncEventHistory = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncEventHistory { static constexpr ::std::uintptr_t rva = 0xEF951E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncEventHistory"; using Fn = Fn_SyncEventHistory; };
    ::System::Void SyncEventHistory(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCEVENTHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCEVENTHISTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEventByType = ::RPG::Client::PlanetFesEventDataBase* (*)(void*, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*);
    struct Hook_GetEventByType { static constexpr ::std::uintptr_t rva = 0xEF956E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventByType"; using Fn = Fn_GetEventByType; };
    ::RPG::Client::PlanetFesEventDataBase* GetEventByType(::RPG::GameCore::PlanetFesEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GETEVENTBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesEventDataBase* (*)(void*, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GETEVENTBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAppearEvent = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*);
    struct Hook_TryAppearEvent { static constexpr ::std::uintptr_t rva = 0xEF957C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAppearEvent"; using Fn = Fn_TryAppearEvent; };
    ::System::Void TryAppearEvent(::RPG::GameCore::PlanetFesEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYAPPEAREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYAPPEAREVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryDisappearEvent = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*);
    struct Hook_TryDisappearEvent { static constexpr ::std::uintptr_t rva = 0xEF958C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDisappearEvent"; using Fn = Fn_TryDisappearEvent; };
    ::System::Void TryDisappearEvent(::RPG::GameCore::PlanetFesEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYDISAPPEAREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYDISAPPEAREVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEvents { static constexpr ::std::uintptr_t rva = 0xEF959C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEvents"; using Fn = Fn_m_InitEvents; };
    ::System::Void m_InitEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_INITEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_INITEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearEventData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearEventData { static constexpr ::std::uintptr_t rva = 0xEF95D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearEventData"; using Fn = Fn_m_ClearEventData; };
    ::System::Void m_ClearEventData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CLEAREVENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CLEAREVENTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncAllEventInfo = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncAllEventInfo { static constexpr ::std::uintptr_t rva = 0xEF95E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncAllEventInfo"; using Fn = Fn_m_SyncAllEventInfo; };
    ::System::Void m_SyncAllEventInfo(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCALLEVENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCALLEVENTINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FindEventInfo = ::OJHHACMHFKA* (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_FindEventInfo { static constexpr ::std::uintptr_t rva = 0xEF964E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindEventInfo"; using Fn = Fn_m_FindEventInfo; };
    ::OJHHACMHFKA* m_FindEventInfo(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_FINDEVENTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJHHACMHFKA* (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_FINDEVENTINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncSingleEventInfo = ::System::Void (*)(void*, ::OJHHACMHFKA*, const ::MethodInfo*);
    struct Hook_m_SyncSingleEventInfo { static constexpr ::std::uintptr_t rva = 0xEF950E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSingleEventInfo"; using Fn = Fn_m_SyncSingleEventInfo; };
    ::System::Void m_SyncSingleEventInfo(::OJHHACMHFKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCSINGLEEVENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJHHACMHFKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCSINGLEEVENTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeEvents { static constexpr ::std::uintptr_t rva = 0xEF96D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeEvents"; using Fn = Fn_m_DisposeEvents; };
    ::System::Void m_DisposeEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_DISPOSEEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_DISPOSEEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurEventCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurEventCount { static constexpr ::std::uintptr_t rva = 0xEF96E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurEventCount"; using Fn = Fn_get_CurEventCount; };
    ::System::UInt32 get_CurEventCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_CUREVENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_CUREVENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalEventCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalEventCount { static constexpr ::std::uintptr_t rva = 0xEF96F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalEventCount"; using Fn = Fn_get_TotalEventCount; };
    ::System::UInt32 get_TotalEventCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_TOTALEVENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_TOTALEVENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventProgress { static constexpr ::std::uintptr_t rva = 0xEF97100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventProgress"; using Fn = Fn_get_EventProgress; };
    ::System::Single get_EventProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_EVENTPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_EVENTPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinishedAllEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinishedAllEvent { static constexpr ::std::uintptr_t rva = 0xEF97170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinishedAllEvent"; using Fn = Fn_get_IsFinishedAllEvent; };
    ::System::Boolean get_IsFinishedAllEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ISFINISHEDALLEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ISFINISHEDALLEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventDataDict = ::Il2CppDictionary<::RPG::GameCore::PlanetFesEventType, ::RPG::Client::PlanetFesEventDataBase*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventDataDict { static constexpr ::std::uintptr_t rva = 0xEF971D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventDataDict"; using Fn = Fn_get_EventDataDict; };
    ::Il2CppDictionary<::RPG::GameCore::PlanetFesEventType, ::RPG::Client::PlanetFesEventDataBase*>* get_EventDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_EVENTDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::PlanetFesEventType, ::RPG::Client::PlanetFesEventDataBase*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_EVENTDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::PlanetFesEventType, ::RPG::Client::PlanetFesEventDataBase*>*, const ::MethodInfo*);
    struct Hook_set_EventDataDict { static constexpr ::std::uintptr_t rva = 0xEF971E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventDataDict"; using Fn = Fn_set_EventDataDict; };
    ::System::Void set_EventDataDict(::Il2CppDictionary<::RPG::GameCore::PlanetFesEventType, ::RPG::Client::PlanetFesEventDataBase*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_EVENTDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::PlanetFesEventType, ::RPG::Client::PlanetFesEventDataBase*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_EVENTDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAddTimerByType = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*);
    struct Hook_TryAddTimerByType { static constexpr ::std::uintptr_t rva = 0xEF96AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddTimerByType"; using Fn = Fn_TryAddTimerByType; };
    ::System::Void TryAddTimerByType(::RPG::GameCore::PlanetFesEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYADDTIMERBYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYADDTIMERBYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearTimerByType = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*);
    struct Hook_ClearTimerByType { static constexpr ::std::uintptr_t rva = 0xEF96A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTimerByType"; using Fn = Fn_ClearTimerByType; };
    ::System::Void ClearTimerByType(::RPG::GameCore::PlanetFesEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CLEARTIMERBYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CLEARTIMERBYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearEventRefreshTimers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearEventRefreshTimers { static constexpr ::std::uintptr_t rva = 0xEF972F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEventRefreshTimers"; using Fn = Fn_ClearEventRefreshTimers; };
    ::System::Void ClearEventRefreshTimers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CLEAREVENTREFRESHTIMERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CLEAREVENTREFRESHTIMERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickGamePlayEventRefresh = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickGamePlayEventRefresh { static constexpr ::std::uintptr_t rva = 0xEF97380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickGamePlayEventRefresh"; using Fn = Fn_TickGamePlayEventRefresh; };
    ::System::Void TickGamePlayEventRefresh(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TICKGAMEPLAYEVENTREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TICKGAMEPLAYEVENTREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryAutoAddEventRefreshTimers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAutoAddEventRefreshTimers { static constexpr ::std::uintptr_t rva = 0xEF97410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAutoAddEventRefreshTimers"; using Fn = Fn_m_TryAutoAddEventRefreshTimers; };
    ::System::Void m_TryAutoAddEventRefreshTimers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYAUTOADDEVENTREFRESHTIMERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYAUTOADDEVENTREFRESHTIMERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateTimer = ::KNKPLOGICFO* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CreateTimer { static constexpr ::std::uintptr_t rva = 0xEF971F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateTimer"; using Fn = Fn_m_CreateTimer; };
    ::KNKPLOGICFO* m_CreateTimer(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CREATETIMER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNKPLOGICFO* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CREATETIMER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickEventRefreshTimers = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickEventRefreshTimers { static constexpr ::std::uintptr_t rva = 0xEF974A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickEventRefreshTimers"; using Fn = Fn_m_TickEventRefreshTimers; };
    ::System::Void m_TickEventRefreshTimers(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TICKEVENTREFRESHTIMERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TICKEVENTREFRESHTIMERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckAndDispatchRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckAndDispatchRefresh { static constexpr ::std::uintptr_t rva = 0xEF97610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckAndDispatchRefresh"; using Fn = Fn_m_CheckAndDispatchRefresh; };
    ::System::Void m_CheckAndDispatchRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CHECKANDDISPATCHREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CHECKANDDISPATCHREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRefreshEvent = ::System::Boolean (*)(void*, ::RPG::Client::PlanetFesEventDataBase*, const ::MethodInfo*);
    struct Hook_m_TryRefreshEvent { static constexpr ::std::uintptr_t rva = 0xEF97AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRefreshEvent"; using Fn = Fn_m_TryRefreshEvent; };
    ::System::Boolean m_TryRefreshEvent(::RPG::Client::PlanetFesEventDataBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYREFRESHEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlanetFesEventDataBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYREFRESHEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncHistoryStatistics = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncHistoryStatistics { static constexpr ::std::uintptr_t rva = 0xEF97C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncHistoryStatistics"; using Fn = Fn_SyncHistoryStatistics; };
    ::System::Void SyncHistoryStatistics(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCHISTORYSTATISTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCHISTORYSTATISTICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeHistoryInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeHistoryInfo { static constexpr ::std::uintptr_t rva = 0xEF982F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeHistoryInfo"; using Fn = Fn_m_DisposeHistoryInfo; };
    ::System::Void m_DisposeHistoryInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_DISPOSEHISTORYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_DISPOSEHISTORYINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BusinessDayHistoryDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesBusinessDayHistoryData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BusinessDayHistoryDataDict { static constexpr ::std::uintptr_t rva = 0xEF98390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BusinessDayHistoryDataDict"; using Fn = Fn_get_BusinessDayHistoryDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesBusinessDayHistoryData*>* get_BusinessDayHistoryDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_BUSINESSDAYHISTORYDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesBusinessDayHistoryData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_BUSINESSDAYHISTORYDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BusinessDayHistoryDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesBusinessDayHistoryData*>*, const ::MethodInfo*);
    struct Hook_set_BusinessDayHistoryDataDict { static constexpr ::std::uintptr_t rva = 0xEF983A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BusinessDayHistoryDataDict"; using Fn = Fn_set_BusinessDayHistoryDataDict; };
    ::System::Void set_BusinessDayHistoryDataDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesBusinessDayHistoryData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_BUSINESSDAYHISTORYDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::PlanetFesBusinessDayHistoryData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_BUSINESSDAYHISTORYDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateEmpty = ::RPG::Client::PlanetFesBusinessDayData* (*)(const ::MethodInfo*);
    struct Hook_CreateEmpty { static constexpr ::std::uintptr_t rva = 0xEF983B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEmpty"; using Fn = Fn_CreateEmpty; };
    static ::RPG::Client::PlanetFesBusinessDayData* CreateEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CREATEEMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesBusinessDayData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_CREATEEMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEF986C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetOnStartGuard = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetOnStartGuard { static constexpr ::std::uintptr_t rva = 0xEF98790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnStartGuard"; using Fn = Fn_SetOnStartGuard; };
    ::System::Void SetOnStartGuard(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SETONSTARTGUARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SETONSTARTGUARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStart { static constexpr ::std::uintptr_t rva = 0xEF987E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStart"; using Fn = Fn_OnStart; };
    ::System::Void OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFinish { static constexpr ::std::uintptr_t rva = 0xEF98850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFinish"; using Fn = Fn_OnFinish; };
    ::System::Void OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryEnterNextDay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryEnterNextDay { static constexpr ::std::uintptr_t rva = 0xEF988C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnterNextDay"; using Fn = Fn_TryEnterNextDay; };
    ::System::Void TryEnterNextDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYENTERNEXTDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_TRYENTERNEXTDAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::MOFKNBAKKDI*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEF98C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::MOFKNBAKKDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOFKNBAKKDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncOuterInfo = ::System::Void (*)(void*, ::KCMJJLJCHHP*, const ::MethodInfo*);
    struct Hook_SyncOuterInfo { static constexpr ::std::uintptr_t rva = 0xEF98D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncOuterInfo"; using Fn = Fn_SyncOuterInfo; };
    ::System::Void SyncOuterInfo(::KCMJJLJCHHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCOUTERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMJJLJCHHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCOUTERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncTotalCoinChange = ::System::Void (*)(void*, ::NCFKHDIKCNI*, const ::MethodInfo*);
    struct Hook_SyncTotalCoinChange { static constexpr ::std::uintptr_t rva = 0xEF98DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncTotalCoinChange"; using Fn = Fn_SyncTotalCoinChange; };
    ::System::Void SyncTotalCoinChange(::NCFKHDIKCNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCTOTALCOINCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCFKHDIKCNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SYNCTOTALCOINCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BusinessDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BusinessDay { static constexpr ::std::uintptr_t rva = 0xEF98EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BusinessDay"; using Fn = Fn_get_BusinessDay; };
    ::System::UInt32 get_BusinessDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_BUSINESSDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_BUSINESSDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BusinessDay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BusinessDay { static constexpr ::std::uintptr_t rva = 0xEF98ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BusinessDay"; using Fn = Fn_set_BusinessDay; };
    ::System::Void set_BusinessDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_BUSINESSDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_BUSINESSDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFilledData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFilledData { static constexpr ::std::uintptr_t rva = 0xEF98EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFilledData"; using Fn = Fn_get_IsFilledData; };
    ::System::Boolean get_IsFilledData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ISFILLEDDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ISFILLEDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFilledData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFilledData { static constexpr ::std::uintptr_t rva = 0xEF98EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFilledData"; using Fn = Fn_set_IsFilledData; };
    ::System::Void set_IsFilledData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_ISFILLEDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_ISFILLEDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xEF98F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xEF98F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInfinite = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInfinite { static constexpr ::std::uintptr_t rva = 0xEF98F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInfinite"; using Fn = Fn_get_IsInfinite; };
    ::System::Boolean get_IsInfinite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ISINFINITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ISINFINITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInfinite = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInfinite { static constexpr ::std::uintptr_t rva = 0xEF98F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInfinite"; using Fn = Fn_set_IsInfinite; };
    ::System::Void set_IsInfinite(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_ISINFINITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_ISINFINITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalCoin = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCoin { static constexpr ::std::uintptr_t rva = 0xEF98F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCoin"; using Fn = Fn_get_TotalCoin; };
    ::System::Numerics::BigInteger get_TotalCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_TOTALCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_TOTALCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalCoin = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_TotalCoin { static constexpr ::std::uintptr_t rva = 0xEF98F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCoin"; using Fn = Fn_set_TotalCoin; };
    ::System::Void set_TotalCoin(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_TOTALCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_TOTALCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartTimeStamp { static constexpr ::std::uintptr_t rva = 0xEF98F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartTimeStamp"; using Fn = Fn_get_StartTimeStamp; };
    ::System::Int64 get_StartTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_STARTTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_STARTTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartTimeStamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_StartTimeStamp { static constexpr ::std::uintptr_t rva = 0xEF98F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartTimeStamp"; using Fn = Fn_set_StartTimeStamp; };
    ::System::Void set_StartTimeStamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_STARTTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_STARTTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTutorialBusinessDay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTutorialBusinessDay { static constexpr ::std::uintptr_t rva = 0xEF98F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTutorialBusinessDay"; using Fn = Fn_get_IsTutorialBusinessDay; };
    ::System::Boolean get_IsTutorialBusinessDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ISTUTORIALBUSINESSDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ISTUTORIALBUSINESSDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnStartGuard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnStartGuard { static constexpr ::std::uintptr_t rva = 0xEF98FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnStartGuard"; using Fn = Fn_get_OnStartGuard; };
    ::System::Boolean get_OnStartGuard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ONSTARTGUARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_GET_ONSTARTGUARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnStartGuard = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_OnStartGuard { static constexpr ::std::uintptr_t rva = 0xEF98FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnStartGuard"; using Fn = Fn_set_OnStartGuard; };
    ::System::Void set_OnStartGuard(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_ONSTARTGUARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_SET_ONSTARTGUARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesBusinessDayData) == 0x48, "PlanetFesBusinessDayData size mismatch");
static_assert(offsetof(PlanetFesBusinessDayData, m_TotalCoin_k_u_BackingField) == 0x10, "PlanetFesBusinessDayData.m_TotalCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayData, m_EventRefreshTimer) == 0x20, "PlanetFesBusinessDayData.m_EventRefreshTimer offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayData, m_BusinessDayHistoryDataDict_k_u_BackingField) == 0x28, "PlanetFesBusinessDayData.m_BusinessDayHistoryDataDict_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayData, m_EventDataDict_k_u_BackingField) == 0x30, "PlanetFesBusinessDayData.m_EventDataDict_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayData, m_StartTimeStamp_k_u_BackingField) == 0x38, "PlanetFesBusinessDayData.m_StartTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayData, m_BusinessDay_k_u_BackingField) == 0x40, "PlanetFesBusinessDayData.m_BusinessDay_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayData, m_IsFilledData_k_u_BackingField) == 0x44, "PlanetFesBusinessDayData.m_IsFilledData_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayData, m_IsFinished_k_u_BackingField) == 0x45, "PlanetFesBusinessDayData.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayData, m_OnStartGuard_k_u_BackingField) == 0x46, "PlanetFesBusinessDayData.m_OnStartGuard_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesBusinessDayData, m_IsInfinite_k_u_BackingField) == 0x47, "PlanetFesBusinessDayData.m_IsInfinite_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
