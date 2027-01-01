#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD562790)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD561440)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD561490)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD5614D0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_ONACTIVITYREFRESHALL_OFFSET UNITYSDK_OFFSET(0xD561630)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_INITDATA_OFFSET UNITYSDK_OFFSET(0xD561800)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_ONQUESTUPDATED_OFFSET UNITYSDK_OFFSET(0xD562170)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_CONVERTACTIVITYLISTTOTYPEGROUPDICT_OFFSET UNITYSDK_OFFSET(0xD561D50)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_REFRESHPROGRESSVALUE_OFFSET UNITYSDK_OFFSET(0xD5620A0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_ONSCHEDULESTART_OFFSET UNITYSDK_OFFSET(0xD5626A0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_GET_AETHERDIVIDEACTIVITYDATALIST_OFFSET UNITYSDK_OFFSET(0xD5626F0)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_SET_AETHERDIVIDEACTIVITYDATALIST_OFFSET UNITYSDK_OFFSET(0xD562700)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_GET_AETHERDIVIDEACTIVITYTYPEGROUPDICT_OFFSET UNITYSDK_OFFSET(0xD562710)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_SET_AETHERDIVIDEACTIVITYTYPEGROUPDICT_OFFSET UNITYSDK_OFFSET(0xD562720)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_GET_COMPLETEDPROGRESS_OFFSET UNITYSDK_OFFSET(0xD562730)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_SET_COMPLETEDPROGRESS_OFFSET UNITYSDK_OFFSET(0xD562740)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_GET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD562750)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_SET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD562760)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_GET_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_OFFSET UNITYSDK_OFFSET(0xD562770)
#define RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_SET_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_OFFSET UNITYSDK_OFFSET(0xD562780)

namespace RPG::Client {
namespace offsets {
struct ActivityAetherDivideModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63948u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AetherDivideActivityTypeGroupDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ActivityAetherDivideModuleRedDotFilter_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ScheduleTask = 0x20u;
    static constexpr ::std::size_t kField_m_AetherDivideActivityDataList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CompletedProgress_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TotalProgress_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_IsAvailable = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD562790u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD561440u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD561490u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xD5614D0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnActivityRefreshAll = 0xD561630u;
    static constexpr ::std::uintptr_t kRva_m_InitData = 0xD561800u;
    static constexpr ::std::uintptr_t kRva_m_OnQuestUpdated = 0xD562170u;
    static constexpr ::std::uintptr_t kRva_m_ConvertActivityListToTypeGroupDict = 0xD561D50u;
    static constexpr ::std::uintptr_t kRva_m_RefreshProgressValue = 0xD5620A0u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleStart = 0xD5626A0u;
    static constexpr ::std::uintptr_t kRva_get_AetherDivideActivityDataList = 0xD5626F0u;
    static constexpr ::std::uintptr_t kRva_set_AetherDivideActivityDataList = 0xD562700u;
    static constexpr ::std::uintptr_t kRva_get_AetherDivideActivityTypeGroupDict = 0xD562710u;
    static constexpr ::std::uintptr_t kRva_set_AetherDivideActivityTypeGroupDict = 0xD562720u;
    static constexpr ::std::uintptr_t kRva_get_CompletedProgress = 0xD562730u;
    static constexpr ::std::uintptr_t kRva_set_CompletedProgress = 0xD562740u;
    static constexpr ::std::uintptr_t kRva_get_TotalProgress = 0xD562750u;
    static constexpr ::std::uintptr_t kRva_set_TotalProgress = 0xD562760u;
    static constexpr ::std::uintptr_t kRva_get_ActivityAetherDivideModuleRedDotFilter = 0xD562770u;
    static constexpr ::std::uintptr_t kRva_set_ActivityAetherDivideModuleRedDotFilter = 0xD562780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityAetherDivideModule_TypeDefinitionIndex = 63948u;
#pragma pack(push, 1)
class ActivityAetherDivideModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::ActivityAetherDivideModule__u_u_c_u_DisplayClass4_0;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ActivityAetherDivideData*>*>* m_AetherDivideActivityTypeGroupDict_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityAetherDivideModuleRedDotFilter* m_ActivityAetherDivideModuleRedDotFilter_k_u_BackingField; // 0x18
    ::RPG::Client::ScheduleTask* m_ScheduleTask; // 0x20
    ::Il2CppList<::RPG::Client::ActivityAetherDivideData*>* m_AetherDivideActivityDataList_k_u_BackingField; // 0x28
    ::System::UInt32 m_CompletedProgress_k_u_BackingField; // 0x30
    ::System::UInt32 m_TotalProgress_k_u_BackingField; // 0x34
    ::System::Boolean m_IsAvailable; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD562790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD561440u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD561490u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD5614D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnActivityRefreshAll = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnActivityRefreshAll { static constexpr ::std::uintptr_t rva = 0xD561630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActivityRefreshAll"; using Fn = Fn_m_OnActivityRefreshAll; };
    ::System::Void m_OnActivityRefreshAll(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_ONACTIVITYREFRESHALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_ONACTIVITYREFRESHALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitData { static constexpr ::std::uintptr_t rva = 0xD561800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitData"; using Fn = Fn_m_InitData; };
    ::System::Void m_InitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_INITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnQuestUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQuestUpdated { static constexpr ::std::uintptr_t rva = 0xD562170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuestUpdated"; using Fn = Fn_m_OnQuestUpdated; };
    ::System::Void m_OnQuestUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_ONQUESTUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_ONQUESTUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertActivityListToTypeGroupDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ConvertActivityListToTypeGroupDict { static constexpr ::std::uintptr_t rva = 0xD561D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertActivityListToTypeGroupDict"; using Fn = Fn_m_ConvertActivityListToTypeGroupDict; };
    ::System::Void m_ConvertActivityListToTypeGroupDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_CONVERTACTIVITYLISTTOTYPEGROUPDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_CONVERTACTIVITYLISTTOTYPEGROUPDICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshProgressValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshProgressValue { static constexpr ::std::uintptr_t rva = 0xD5620A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshProgressValue"; using Fn = Fn_m_RefreshProgressValue; };
    ::System::Void m_RefreshProgressValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_REFRESHPROGRESSVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_REFRESHPROGRESSVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScheduleStart = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnScheduleStart { static constexpr ::std::uintptr_t rva = 0xD5626A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleStart"; using Fn = Fn_m_OnScheduleStart; };
    ::System::Void m_OnScheduleStart(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_ONSCHEDULESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_ONSCHEDULESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AetherDivideActivityDataList = ::Il2CppList<::RPG::Client::ActivityAetherDivideData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AetherDivideActivityDataList { static constexpr ::std::uintptr_t rva = 0xD5626F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AetherDivideActivityDataList"; using Fn = Fn_get_AetherDivideActivityDataList; };
    ::Il2CppList<::RPG::Client::ActivityAetherDivideData*>* get_AetherDivideActivityDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_GET_AETHERDIVIDEACTIVITYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityAetherDivideData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_GET_AETHERDIVIDEACTIVITYDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AetherDivideActivityDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityAetherDivideData*>*, const ::MethodInfo*);
    struct Hook_set_AetherDivideActivityDataList { static constexpr ::std::uintptr_t rva = 0xD562700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AetherDivideActivityDataList"; using Fn = Fn_set_AetherDivideActivityDataList; };
    ::System::Void set_AetherDivideActivityDataList(::Il2CppList<::RPG::Client::ActivityAetherDivideData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_SET_AETHERDIVIDEACTIVITYDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityAetherDivideData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_SET_AETHERDIVIDEACTIVITYDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AetherDivideActivityTypeGroupDict = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ActivityAetherDivideData*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AetherDivideActivityTypeGroupDict { static constexpr ::std::uintptr_t rva = 0xD562710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AetherDivideActivityTypeGroupDict"; using Fn = Fn_get_AetherDivideActivityTypeGroupDict; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ActivityAetherDivideData*>*>* get_AetherDivideActivityTypeGroupDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_GET_AETHERDIVIDEACTIVITYTYPEGROUPDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ActivityAetherDivideData*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_GET_AETHERDIVIDEACTIVITYTYPEGROUPDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AetherDivideActivityTypeGroupDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ActivityAetherDivideData*>*>*, const ::MethodInfo*);
    struct Hook_set_AetherDivideActivityTypeGroupDict { static constexpr ::std::uintptr_t rva = 0xD562720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AetherDivideActivityTypeGroupDict"; using Fn = Fn_set_AetherDivideActivityTypeGroupDict; };
    ::System::Void set_AetherDivideActivityTypeGroupDict(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ActivityAetherDivideData*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_SET_AETHERDIVIDEACTIVITYTYPEGROUPDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ActivityAetherDivideData*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_SET_AETHERDIVIDEACTIVITYTYPEGROUPDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CompletedProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedProgress { static constexpr ::std::uintptr_t rva = 0xD562730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompletedProgress"; using Fn = Fn_get_CompletedProgress; };
    ::System::UInt32 get_CompletedProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_GET_COMPLETEDPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_GET_COMPLETEDPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CompletedProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CompletedProgress { static constexpr ::std::uintptr_t rva = 0xD562740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CompletedProgress"; using Fn = Fn_set_CompletedProgress; };
    ::System::Void set_CompletedProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_SET_COMPLETEDPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_SET_COMPLETEDPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProgress { static constexpr ::std::uintptr_t rva = 0xD562750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalProgress"; using Fn = Fn_get_TotalProgress; };
    ::System::UInt32 get_TotalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_GET_TOTALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_GET_TOTALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalProgress { static constexpr ::std::uintptr_t rva = 0xD562760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalProgress"; using Fn = Fn_set_TotalProgress; };
    ::System::Void set_TotalProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_SET_TOTALPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_SET_TOTALPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityAetherDivideModuleRedDotFilter = ::RPG::Client::ActivityAetherDivideModuleRedDotFilter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityAetherDivideModuleRedDotFilter { static constexpr ::std::uintptr_t rva = 0xD562770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityAetherDivideModuleRedDotFilter"; using Fn = Fn_get_ActivityAetherDivideModuleRedDotFilter; };
    ::RPG::Client::ActivityAetherDivideModuleRedDotFilter* get_ActivityAetherDivideModuleRedDotFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_GET_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityAetherDivideModuleRedDotFilter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_GET_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityAetherDivideModuleRedDotFilter = ::System::Void (*)(void*, ::RPG::Client::ActivityAetherDivideModuleRedDotFilter*, const ::MethodInfo*);
    struct Hook_set_ActivityAetherDivideModuleRedDotFilter { static constexpr ::std::uintptr_t rva = 0xD562780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityAetherDivideModuleRedDotFilter"; using Fn = Fn_set_ActivityAetherDivideModuleRedDotFilter; };
    ::System::Void set_ActivityAetherDivideModuleRedDotFilter(::RPG::Client::ActivityAetherDivideModuleRedDotFilter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_SET_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityAetherDivideModuleRedDotFilter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYAETHERDIVIDEMODULE_SET_ACTIVITYAETHERDIVIDEMODULEREDDOTFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityAetherDivideModule) == 0x40, "ActivityAetherDivideModule size mismatch");
static_assert(offsetof(ActivityAetherDivideModule, m_AetherDivideActivityTypeGroupDict_k_u_BackingField) == 0x10, "ActivityAetherDivideModule.m_AetherDivideActivityTypeGroupDict_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityAetherDivideModule, m_ActivityAetherDivideModuleRedDotFilter_k_u_BackingField) == 0x18, "ActivityAetherDivideModule.m_ActivityAetherDivideModuleRedDotFilter_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityAetherDivideModule, m_ScheduleTask) == 0x20, "ActivityAetherDivideModule.m_ScheduleTask offset mismatch");
static_assert(offsetof(ActivityAetherDivideModule, m_AetherDivideActivityDataList_k_u_BackingField) == 0x28, "ActivityAetherDivideModule.m_AetherDivideActivityDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityAetherDivideModule, m_CompletedProgress_k_u_BackingField) == 0x30, "ActivityAetherDivideModule.m_CompletedProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityAetherDivideModule, m_TotalProgress_k_u_BackingField) == 0x34, "ActivityAetherDivideModule.m_TotalProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityAetherDivideModule, m_IsAvailable) == 0x38, "ActivityAetherDivideModule.m_IsAvailable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
