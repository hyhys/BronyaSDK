#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_MULTIPLEDROPMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xECF4A20)
#define RPG_CLIENT_MULTIPLEDROPMODULE_GETMULTIPLEDROPDATABYID_OFFSET UNITYSDK_OFFSET(0xECF0DA0)
#define RPG_CLIENT_MULTIPLEDROPMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xECF1A10)
#define RPG_CLIENT_MULTIPLEDROPMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xECF1F50)
#define RPG_CLIENT_MULTIPLEDROPMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xECF2210)
#define RPG_CLIENT_MULTIPLEDROPMODULE_GET_MULTIPLEDROPDICBYTYPE_OFFSET UNITYSDK_OFFSET(0xECF23F0)
#define RPG_CLIENT_MULTIPLEDROPMODULE_GET_MULTIPLEDROPDICBYID_OFFSET UNITYSDK_OFFSET(0xECF19D0)
#define RPG_CLIENT_MULTIPLEDROPMODULE_ONGETMULTIPLEDROPINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xECF2430)
#define RPG_CLIENT_MULTIPLEDROPMODULE_ONMULTIPLEDROPINFONOTIFY_OFFSET UNITYSDK_OFFSET(0xECF3510)
#define RPG_CLIENT_MULTIPLEDROPMODULE_ONMULTIPLEDROPINFOSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xECF3DA0)
#define RPG_CLIENT_MULTIPLEDROPMODULE_ONGETPLAYERRETURNMULTIDROPINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xECF4440)
#define RPG_CLIENT_MULTIPLEDROPMODULE_SYNCGAMEPLAYMULTIDROPINFO_OFFSET UNITYSDK_OFFSET(0xECF2A10)
#define RPG_CLIENT_MULTIPLEDROPMODULE_ONSCHEDULECONFIGREFRESH_OFFSET UNITYSDK_OFFSET(0xECF44E0)
#define RPG_CLIENT_MULTIPLEDROPMODULE_ONACTIVITYREFRESH_OFFSET UNITYSDK_OFFSET(0xECF46F0)
#define RPG_CLIENT_MULTIPLEDROPMODULE_ONPLAYERDAILYREFRESHING_OFFSET UNITYSDK_OFFSET(0xECF4740)
#define RPG_CLIENT_MULTIPLEDROPMODULE_TRYREFRESHACTIVITYPANELREDDOT_OFFSET UNITYSDK_OFFSET(0xECF2F90)
#define RPG_CLIENT_MULTIPLEDROPMODULE_REGISTERSCHEDULECALLBACK_OFFSET UNITYSDK_OFFSET(0xECF1CF0)
#define RPG_CLIENT_MULTIPLEDROPMODULE_ONSCHEDULESTART_OFFSET UNITYSDK_OFFSET(0xECF4850)
#define RPG_CLIENT_MULTIPLEDROPMODULE_SYNCMULTIPLEDROPDATA_OFFSET UNITYSDK_OFFSET(0xECF2920)
#define RPG_CLIENT_MULTIPLEDROPMODULE_SYNCSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xECF4530)
#define RPG_CLIENT_MULTIPLEDROPMODULE_CLEARDICS_OFFSET UNITYSDK_OFFSET(0xECF2830)
#define RPG_CLIENT_MULTIPLEDROPMODULE_ADDMULTIPLEDROPDATA_OFFSET UNITYSDK_OFFSET(0xECF3910)

namespace RPG::Client {
namespace offsets {
struct MultipleDropModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69449u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LastBattleMultipleDropUsedDataList = 0x10u;
    static constexpr ::std::size_t kField_m_MultipleDropDicByType = 0x18u;
    static constexpr ::std::size_t kField_m_MultipleDropDicByID = 0x20u;
    static constexpr ::std::size_t kField_m_ActivityFirstStart = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECF4A20u;
    static constexpr ::std::uintptr_t kRva_GetMultipleDropDataByID = 0xECF0DA0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xECF1A10u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xECF1F50u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xECF2210u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_get_MultipleDropDicByType = 0xECF23F0u;
    static constexpr ::std::uintptr_t kRva_get_MultipleDropDicByID = 0xECF19D0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetMultipleDropInfoScRsp = 0xECF2430u;
    static constexpr ::std::uintptr_t kRva_m_OnMultipleDropInfoNotify = 0xECF3510u;
    static constexpr ::std::uintptr_t kRva_m_OnMultipleDropInfoScNotify = 0xECF3DA0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPlayerReturnMultiDropInfoScRsp = 0xECF4440u;
    static constexpr ::std::uintptr_t kRva_m_SyncGamePlayMultiDropInfo = 0xECF2A10u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleConfigRefresh = 0xECF44E0u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityRefresh = 0xECF46F0u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerDailyRefreshing = 0xECF4740u;
    static constexpr ::std::uintptr_t kRva_m_TryRefreshActivityPanelReddot = 0xECF2F90u;
    static constexpr ::std::uintptr_t kRva_m_RegisterScheduleCallback = 0xECF1CF0u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleStart = 0xECF4850u;
    static constexpr ::std::uintptr_t kRva_m_SyncMultipleDropData = 0xECF2920u;
    static constexpr ::std::uintptr_t kRva_m_SyncScheduleData = 0xECF4530u;
    static constexpr ::std::uintptr_t kRva_m_ClearDics = 0xECF2830u;
    static constexpr ::std::uintptr_t kRva_m_AddMultipleDropData = 0xECF3910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultipleDropModule_TypeDefinitionIndex = 69449u;
#pragma pack(push, 1)
class MultipleDropModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppList<::RPG::Client::MultipleDropUsedData*>* LastBattleMultipleDropUsedDataList; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::MultipleDropTypeConfig, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::MultipleDropData*>*>*>* m_MultipleDropDicByType; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MultipleDropData*>* m_MultipleDropDicByID; // 0x20
    ::System::Boolean m_ActivityFirstStart; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECF4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMultipleDropDataByID = ::RPG::Client::MultipleDropData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMultipleDropDataByID { static constexpr ::std::uintptr_t rva = 0xECF0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMultipleDropDataByID"; using Fn = Fn_GetMultipleDropDataByID; };
    ::RPG::Client::MultipleDropData* GetMultipleDropDataByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_GETMULTIPLEDROPDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MultipleDropData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_GETMULTIPLEDROPDATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xECF1A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xECF1F50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xECF2210u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_MultipleDropDicByType = ::Il2CppDictionary<::RPG::GameCore::MultipleDropTypeConfig, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::MultipleDropData*>*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MultipleDropDicByType { static constexpr ::std::uintptr_t rva = 0xECF23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MultipleDropDicByType"; using Fn = Fn_get_MultipleDropDicByType; };
    ::Il2CppDictionary<::RPG::GameCore::MultipleDropTypeConfig, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::MultipleDropData*>*>*>* get_MultipleDropDicByType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_GET_MULTIPLEDROPDICBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::MultipleDropTypeConfig, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::MultipleDropData*>*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_GET_MULTIPLEDROPDICBYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MultipleDropDicByID = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MultipleDropData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MultipleDropDicByID { static constexpr ::std::uintptr_t rva = 0xECF19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MultipleDropDicByID"; using Fn = Fn_get_MultipleDropDicByID; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MultipleDropData*>* get_MultipleDropDicByID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_GET_MULTIPLEDROPDICBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MultipleDropData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_GET_MULTIPLEDROPDICBYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetMultipleDropInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetMultipleDropInfoScRsp { static constexpr ::std::uintptr_t rva = 0xECF2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetMultipleDropInfoScRsp"; using Fn = Fn_m_OnGetMultipleDropInfoScRsp; };
    ::System::Void m_OnGetMultipleDropInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_ONGETMULTIPLEDROPINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_ONGETMULTIPLEDROPINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMultipleDropInfoNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMultipleDropInfoNotify { static constexpr ::std::uintptr_t rva = 0xECF3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMultipleDropInfoNotify"; using Fn = Fn_m_OnMultipleDropInfoNotify; };
    ::System::Void m_OnMultipleDropInfoNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_ONMULTIPLEDROPINFONOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_ONMULTIPLEDROPINFONOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMultipleDropInfoScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMultipleDropInfoScNotify { static constexpr ::std::uintptr_t rva = 0xECF3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMultipleDropInfoScNotify"; using Fn = Fn_m_OnMultipleDropInfoScNotify; };
    ::System::Void m_OnMultipleDropInfoScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_ONMULTIPLEDROPINFOSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_ONMULTIPLEDROPINFOSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetPlayerReturnMultiDropInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetPlayerReturnMultiDropInfoScRsp { static constexpr ::std::uintptr_t rva = 0xECF4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPlayerReturnMultiDropInfoScRsp"; using Fn = Fn_m_OnGetPlayerReturnMultiDropInfoScRsp; };
    ::System::Void m_OnGetPlayerReturnMultiDropInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_ONGETPLAYERRETURNMULTIDROPINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_ONGETPLAYERRETURNMULTIDROPINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncGamePlayMultiDropInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncGamePlayMultiDropInfo { static constexpr ::std::uintptr_t rva = 0xECF2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncGamePlayMultiDropInfo"; using Fn = Fn_m_SyncGamePlayMultiDropInfo; };
    ::System::Void m_SyncGamePlayMultiDropInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_SYNCGAMEPLAYMULTIDROPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_SYNCGAMEPLAYMULTIDROPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnScheduleConfigRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnScheduleConfigRefresh { static constexpr ::std::uintptr_t rva = 0xECF44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleConfigRefresh"; using Fn = Fn_m_OnScheduleConfigRefresh; };
    ::System::Void m_OnScheduleConfigRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_ONSCHEDULECONFIGREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_ONSCHEDULECONFIGREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnActivityRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnActivityRefresh { static constexpr ::std::uintptr_t rva = 0xECF46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActivityRefresh"; using Fn = Fn_m_OnActivityRefresh; };
    ::System::Void m_OnActivityRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_ONACTIVITYREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_ONACTIVITYREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerDailyRefreshing = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerDailyRefreshing { static constexpr ::std::uintptr_t rva = 0xECF4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerDailyRefreshing"; using Fn = Fn_m_OnPlayerDailyRefreshing; };
    ::System::Void m_OnPlayerDailyRefreshing(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_ONPLAYERDAILYREFRESHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_ONPLAYERDAILYREFRESHING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryRefreshActivityPanelReddot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRefreshActivityPanelReddot { static constexpr ::std::uintptr_t rva = 0xECF2F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRefreshActivityPanelReddot"; using Fn = Fn_m_TryRefreshActivityPanelReddot; };
    ::System::Void m_TryRefreshActivityPanelReddot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_TRYREFRESHACTIVITYPANELREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_TRYREFRESHACTIVITYPANELREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterScheduleCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterScheduleCallback { static constexpr ::std::uintptr_t rva = 0xECF1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterScheduleCallback"; using Fn = Fn_m_RegisterScheduleCallback; };
    ::System::Void m_RegisterScheduleCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_REGISTERSCHEDULECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_REGISTERSCHEDULECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScheduleStart = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnScheduleStart { static constexpr ::std::uintptr_t rva = 0xECF4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleStart"; using Fn = Fn_m_OnScheduleStart; };
    ::System::Void m_OnScheduleStart(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_ONSCHEDULESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_ONSCHEDULESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncMultipleDropData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SyncMultipleDropData { static constexpr ::std::uintptr_t rva = 0xECF2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncMultipleDropData"; using Fn = Fn_m_SyncMultipleDropData; };
    ::System::Void m_SyncMultipleDropData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_SYNCMULTIPLEDROPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_SYNCMULTIPLEDROPDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncScheduleData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncScheduleData { static constexpr ::std::uintptr_t rva = 0xECF4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncScheduleData"; using Fn = Fn_m_SyncScheduleData; };
    ::System::Void m_SyncScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_SYNCSCHEDULEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_SYNCSCHEDULEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearDics = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearDics { static constexpr ::std::uintptr_t rva = 0xECF2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearDics"; using Fn = Fn_m_ClearDics; };
    ::System::Void m_ClearDics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_CLEARDICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_CLEARDICS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddMultipleDropData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddMultipleDropData { static constexpr ::std::uintptr_t rva = 0xECF3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddMultipleDropData"; using Fn = Fn_m_AddMultipleDropData; };
    ::System::Void m_AddMultipleDropData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTIPLEDROPMODULE_ADDMULTIPLEDROPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTIPLEDROPMODULE_ADDMULTIPLEDROPDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultipleDropModule) == 0x30, "MultipleDropModule size mismatch");
static_assert(offsetof(MultipleDropModule, LastBattleMultipleDropUsedDataList) == 0x10, "MultipleDropModule.LastBattleMultipleDropUsedDataList offset mismatch");
static_assert(offsetof(MultipleDropModule, m_MultipleDropDicByType) == 0x18, "MultipleDropModule.m_MultipleDropDicByType offset mismatch");
static_assert(offsetof(MultipleDropModule, m_MultipleDropDicByID) == 0x20, "MultipleDropModule.m_MultipleDropDicByID offset mismatch");
static_assert(offsetof(MultipleDropModule, m_ActivityFirstStart) == 0x28, "MultipleDropModule.m_ActivityFirstStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
